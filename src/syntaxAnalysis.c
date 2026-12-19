#include <stdio.h>

#include <stdlib.h>

#include "main.h"
#include "token.h"
#include "syntaxAnalysis.h"

Token id;
Token nextId;

void syntaxAnalysis(void)
{
  if (tokenId == NULL) return;
  nextId = dequeueTokenQueue();

  printf("----------------\n");
  expression();
  printf("\n");
}

void expression(void)           /* E->TE' */
{
  term();
  expression_prime();
}

void expression_prime(void)     /* E'->+TE'|-TE'|none */
{
  id = nextId;
  if (id == PLUS || id == MINUS)
    {
      nextId = dequeueTokenQueue();
      printf("e%d ", id);
      term();
      expression_prime();
    }
}

void term(void)                 /* T->E|i */
{
  id = nextId;
  if (id == INTEGER_LITERAL)
    {
      if (integerLiteral == NULL)
        {
          exit(EXIT_SUCCESS);
        }
      int data = integerLiteral->data;
      printf("t%d(%d) ", id, data);
      if (tokenId == NULL) return;
      nextId = dequeueTokenQueue();
      dequeueIntegerQueue();
    } else
    {
      //expression();
      exit(EXIT_SUCCESS);
    }
}

Token dequeueTokenQueue()
{
  if (tokenId == NULL)
    {
      exit(EXIT_SUCCESS);
    }
  TokenQueue* tmp = tokenId;
  Token id = tmp->id;
  tokenId = tokenId->next;
  free(tmp);

  return id;
}

int dequeueIntegerQueue()
{
  if (integerLiteral == NULL)
    {
      exit(EXIT_SUCCESS);
    }
  IntegerQueue* tmp = integerLiteral;
  int data = tmp->data;
  integerLiteral = integerLiteral->next;
  free(tmp);

  return data;
}
