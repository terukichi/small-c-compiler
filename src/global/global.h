#ifndef GLOBAL_H
#define GLOBAL_H

#include <stdbool.h>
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

typedef struct charQueue
{
  char str[8];
  struct charQueue *next;
} CharQueue;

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


typedef struct intFormulaTree
{
  Token id;
  int data;
  struct intFormulaTree *left;
  struct intFormulaTree *right;
} IntFormulaTree;


typedef struct formula
{
  Token op;
  int dst;
  int left;
  int right;
  int data;
  struct formula *next;
} Formula;


extern TokenQueue* tokenId;
extern VariableQueue* variableLiteral;
extern CharQueue* charLiteral;
extern StringQueue* stringLiteral;
extern IntegerQueue* integerLiteral;

extern IntFormulaTree* intTree;

extern Formula *fm;

extern bool dev;

#endif
