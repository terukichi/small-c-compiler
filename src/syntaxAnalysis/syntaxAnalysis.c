#include <stdio.h>
#include <stdlib.h>
#include "error.h"
#include "arithmetic.h"
#include "syntaxAnalysis.h"

Token nextId;

IntFormulaTree* intTree = NULL;

void syntaxAnalysis(void)
{
  if (tokenId == NULL) return;
  nextId = dequeueTokenQueue();

  if (dev) printf("----------------\n");
  intTree = expression();
  if (dev) printf("\n");
  if (dev)
    {
      printf("--- tree -------\n");
      printIntFormulaTree(intTree);
    }
}
