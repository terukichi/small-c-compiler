#include <stdio.h>
#include <stdlib.h>
#include "../global/token.h"
#include "../global/queue.h"
#include "arithmetic.h"
#include "error.h"

void syntaxError(void)
{
  deleteTokenQueue();
  deleteVariableQueue(&variableLiteral);
  deleteCharQueue(&charLiteral);
  deleteStringQueue(&stringLiteral);
  deleteIntegerQueue(&integerLiteral);
  deleteIntFormulaTree(intTree);
  perror("Syntax error.");
  exit(EXIT_FAILURE);
}
