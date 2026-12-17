#ifndef MAIN_H
#define MAIN_H

#define MAXSIZE 131072

typedef struct integerQueue
{
  int data;
  struct integerQueue *next;
} IntegerQueue;

typedef struct variableQueue
{
  char str[64];
  struct variableQueue *next;
} VariableQueue;

#endif
