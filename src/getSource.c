#include <stdio.h>
#include <stdlib.h>
#include "getSource.h"

char* getSource(int size, char* filename)
{
  FILE *fp;
  char c;
  int i;
  char* ans = (char*)calloc(size, sizeof(char));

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
  ans[i] = '\0';

  fclose(fp);

  return ans;
}
