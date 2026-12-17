#ifndef MAIN_H
#define MAIN_H

#include "token.h"
#define MAXSIZE 131072

typedef struct tokenQueue
{
  Token id;
  struct tokenQueue *next;
} TokenQueue;

typedef struct integerQueue
{
  int data;
  struct integerQueue *next;
} IntegerQueue;

typedef struct stringQueue
{
  char str[64];
  struct stringQueue *next;
} StringQueue;

extern TokenQueue* tokenId;

#endif
