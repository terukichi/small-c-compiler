#ifndef LEXICALANALYSIS_H
#define LEXICALANALYSIS_H

#include <stdbool.h>

typedef struct tempInt
{
  int i;
  int num;
} TempInt;

typedef struct tempStr
{
  int i;
  char str[64];
} TempStr;

int* lexicalAnalysis(char *, VariableQueue **, IntegerQueue **);

int isReservedWord(char *, char *, int);

bool inRange(char, char, char);
TempStr getString(char *, int);
TempInt getInteger(char *, int);

VariableQueue* createVariableQueue(char*);
void pushVariableQueue(char*, VariableQueue **);
void printVariableQueue(VariableQueue *);
void deleteVariableQueue(VariableQueue **);

IntegerQueue* createIntegerQueue(int);
void pushIntegerQueue(int, IntegerQueue **);
void printIntegerQueue(IntegerQueue *);
void deleteIntegerQueue(IntegerQueue **);

#endif
