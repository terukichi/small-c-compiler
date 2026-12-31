#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "assembly.h"

void assembly(char *filename)
{
  FILE *fp;
  char new_filename[strlen(filename)+3];

  char *dot = strrchr(filename, '.');
  if (dot != NULL)
    {
      int len = dot - filename;
      strncpy(new_filename, filename, len);
      new_filename[len] = '\0';
    }
  else
    {
      strcpy(new_filename, filename);
    }

  strcat(new_filename, ".s");

  fp = fopen(new_filename, "w");
  if (fp == NULL)
    {
      perror("File open error.");
      exit(EXIT_FAILURE);
    }

  fprintf(fp, "test\n");

  fclose(fp);
}
