#include <stdio.h>
#include <stdlib.h>
#include "src/token.h"
#include "src/getSource.h"
#include "src/lexicalAnalysis.h"

#define MAXSIZE 131072

int main(int argc, char *argv[])
{
  if (argc <= 1)
    {
      perror("No input files.");
      exit(EXIT_SUCCESS);
    }

  char *filename = argv[1];

  char* buf = getSource(MAXSIZE, filename);
  /* printf("%s\n", buf); */

  int* tokenlist = lexicalAnalysis(MAXSIZE, buf);
  free(buf);

  int i = 0;
  while (tokenlist[i] != -1)
    {
      printf("%d ", tokenlist[i]);
      i++;
    }
  printf("\n");


  free(tokenlist);

  return 0;
}
