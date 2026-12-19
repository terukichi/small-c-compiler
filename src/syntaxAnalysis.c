#include <stdio.h>

#include <stdlib.h>
#include "token.h"
#include "syntaxAnalysis.h"

Token id;
Token nextId;

void syntaxAnalysis(void)
{
  if (tokenId == NULL) return;
  nextId = dequeueTokenQueue();

  if (dev) printf("----------------\n");
  expression();
  printf("\n");
}

void syntaxError(void)
{
  deleteTokenQueue();
  deleteVariableQueue(&variableLiteral);
  deleteCharQueue(&charLiteral);
  deleteStringQueue(&stringLiteral);
  deleteIntegerQueue(&integerLiteral);

  perror("Syntax error.");
  exit(EXIT_FAILURE);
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
      printf("e'%d ", id);
      term();
      expression_prime();
    }
}

void term(void)                 /* T->FT' */
{
  factor();
  term_prime();
}

void term_prime(void)           /* *FT'|/FT|none */
{
  id = nextId;
  if (id == ASTERISK || id == SLASH)
    {
      nextId = dequeueTokenQueue();
      printf("t'%d ", id);
      factor();
      term_prime();
    }
}

void factor(void)               /* (E)|i */
{
  id = nextId;
  if (id == INTEGER_LITERAL)
    {
      if (integerLiteral == NULL) return;
      int data = integerLiteral->data;
      printf("f%d(%d) ", id, data);
      if (tokenId == NULL) return;
      nextId = dequeueTokenQueue();
      dequeueIntegerQueue();
    } else if (id == PARENTHESES_BEGIN)
    {
      printf("f%d ",id);
      nextId = dequeueTokenQueue();
      expression();
      if (id == PARENTHESES_END) printf("f%d ",id);
    } else
    {
      syntaxError();
    }
}
