#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "global/token.h"
#include "global/queue.h"
#include "getSource/getSource.h"
#include "lexicalAnalysis/lexicalAnalysis.h"
#include "syntaxAnalysis/syntaxAnalysis.h"
#include "intermediateLanguage/intermediateLanguage.h"
#include "assembly/assembly.h"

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


  printFormula();
  deleteFormula();


  assembly(filename);

  return 0;
}
