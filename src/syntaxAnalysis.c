#include <stdio.h>

#include <stdlib.h>

#include "main.h"
#include "token.h"
#include "syntaxAnalysis.h"

Token nextId;

void syntaxAnalysis(void)
{
  if (tokenId == NULL) return;
  nextId = dequeueTokenQueue();

  printf("----------------\n");
  expression();
}

void expression(void)
{
  Token id;
  id = nextId;
  if (id == PLUS || id == MINUS)
    {
      nextId = dequeueTokenQueue();
      printf("%d\n", id);
    } else
    {
      nextId = dequeueTokenQueue();
      printf("%d\n", id);
      expression();
    }
}

Token dequeueTokenQueue()
{
  TokenQueue* tmp = tokenId;
  Token id = tmp->id;
  tokenId = tokenId->next;
  free(tmp);

  return id;
}
