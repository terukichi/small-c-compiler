#ifndef MAIN_H
#define MAIN_H

#include "token.h"
#define MAXSIZE 131072

typedef struct tokenQueue
{
  Token id;
  struct tokenQueue *next;
} TokenQueue;

typedef struct variableQueue
{
  char str[64];
  struct variableQueue *next;
} VariableQueue;

typedef struct stringQueue
{
  char str[MAXSIZE];
  struct stringQueue *next;
} StringQueue;

typedef struct integerQueue
{
  int data;
  struct integerQueue *next;
} IntegerQueue;

extern TokenQueue* tokenId;

#endif
