#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "token.h"
#include "queue.h"
#include "getSource.h"
#include "lexicalAnalysis.h"
#include "syntaxAnalysis.h"
#include "intermediateLanguage.h"

int main(int argc, char *argv[])
{
  if (argc <= 1)
    {
      perror("No input files.");
      exit(EXIT_SUCCESS);
    }

  char *filename = argv[1];
  if (argc > 2)
    if (strcmp(argv[2], "--dev") == 0) dev = true;

  char* buf = getSource(filename);

  lexicalAnalysis(buf);
  free(buf);

  printTokenQueue();

  printVariableQueue(variableLiteral);
  printCharQueue(charLiteral);
  printStringQueue(stringLiteral);
  printIntegerQueue(integerLiteral);


  syntaxAnalysis();
  printTokenQueue();

  deleteTokenQueue();
  deleteVariableQueue(&variableLiteral);
  deleteCharQueue(&charLiteral);
  deleteStringQueue(&stringLiteral);
  deleteIntegerQueue(&integerLiteral);


  intermediateLanguage();

  deleteIntFormulaTree(intTree);

  return 0;
}
