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

  fprintf(fp, "    .section .rodata\n");
  fprintf(fp, ".LC0:\n");
  //fprintf(fp, "    .string \"%%d\\n\"\n");
  fprintf(fp, "    .text\n");
  fprintf(fp, "    .global main\n");
  fprintf(fp, "    .type main, @function\n");
  fprintf(fp, "main:\n");
  fprintf(fp, "    pushq %%rbp\n");
  fprintf(fp, "    movq %%rsp, %%rbp\n");

  fprintf(fp, "    movl $0, %%eax\n");
  fprintf(fp, "    popq %%rbp\n");
  fprintf(fp, "    ret\n");
  fprintf(fp, "\n");
  fprintf(fp, "    .section .note.GNU-stack,\"\",@progbits\n");

  fclose(fp);
}
