#include <stdio.h>
#include <stdlib.h>
#include "getSource.h"
#include "../global/queue.h"

char* getSource(char* filename)
{
  FILE *fp;
  char c;
  int i;
  char* ans = (char*)calloc(MAXSIZE, sizeof(char));

  for (int j=0;j<MAXSIZE;j++)
    {
      ans[j] = ' ';
    }

  fp = fopen(filename, "r");
  if (fp == NULL)
    {
      perror("File open error.");
      exit(EXIT_FAILURE);
    }

  i = 0;
  while ((c = fgetc(fp)) != EOF)
    {
      ans[i] = c;
      i++;
    }

  fclose(fp);

  return ans;
}
