#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include "src/token.h"
#include "src/getSource.h"
#include "src/lexicalAnalysis.h"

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

  IntegerQueue* integerLiteral = NULL;
  VariableQueue* variableLiteral = NULL;

  int* tokenId = lexicalAnalysis(buf, &variableLiteral, &integerLiteral);
  free(buf);

  /* int i = 0; */
  /* while (tokenId[i] != -1) */
  /*   { */
  /*     printf("%d ", tokenId[i]); */
  /*     i++; */
  /*   } */
  /* printf("\n"); */

  /* printVariableQueue(variableLiteral); */
  /* printIntegerQueue(integerLiteral); */

  free(tokenId);
  deleteVariableQueue(&variableLiteral);
  deleteIntegerQueue(&integerLiteral);

  return 0;
}
