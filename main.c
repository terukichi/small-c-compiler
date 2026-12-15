#include <stdio.h>
#include <stdlib.h>
#include "token.h"
#include "lexicalAnalysis.h"

#define MAXSIZE 1024

int main(int argc, char *argv[])
{
  if (argc <= 1) exit(EXIT_SUCCESS);

  FILE *fp;
  char *filenam = argv[1];
  char buf[MAXSIZE];
  char c;
  int i;

  fp = fopen(filenam, "r");
  if (fp == NULL)
    {
      perror("File open error.");
      exit(EXIT_FAILURE);
    }

  i = 0;
  while ((c = fgetc(fp)) != EOF)
    {
      buf[i] = c;
      i++;
    }
  buf[i] = '\0';

  fclose(fp);

  /* printf("%s\n", buf); */


  int* tokenlist = lexical_analysis(MAXSIZE, buf);


  free(tokenlist);

  return 0;
}
