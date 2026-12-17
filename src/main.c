#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include "token.h"
#include "getSource.h"
#include "lexicalAnalysis.h"
#include "syntaxAnalysis.h"

int main(int argc, char *argv[])
{
  if (argc <= 1)
    {
      perror("No input files.");
      exit(EXIT_SUCCESS);
    }

  char *filename = argv[1];

  char* buf = getSource(filename);
  /* printf("%s\n", buf); */

  VariableQueue* variableLiteral = NULL;
  StringQueue* stringLiteral = NULL;
  IntegerQueue* integerLiteral = NULL;

  lexicalAnalysis(buf, &variableLiteral, &stringLiteral, &integerLiteral);
  free(buf);

  printTokenQueue(tokenId);

  printVariableQueue(variableLiteral);
  printStringQueue(stringLiteral);
  printIntegerQueue(integerLiteral);


  syntaxAnalysis();


  deleteTokenQueue(&tokenId);
  deleteVariableQueue(&variableLiteral);
  deleteStringQueue(&stringLiteral);
  deleteIntegerQueue(&integerLiteral);

  return 0;
}
