#ifndef LEXICALANALYSIS_H
#define LEXICALANALYSIS_H

#include <stdbool.h>
#include "token.h"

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

void lexicalAnalysis(char *, StringQueue **, IntegerQueue **);

int isReservedWord(char *, char *, int);

bool inRange(char, char, char);
TempStr getString(char *, int);
TempInt getInteger(char *, int);

TokenQueue* createTokenQueue(Token);
void pushTokenQueue(Token, TokenQueue **);
void printTokenQueue(TokenQueue *);
void deleteTokenQueue(TokenQueue **);

StringQueue* createStringQueue(char*);
void pushStringQueue(char*, StringQueue **);
void printStringQueue(StringQueue *);
void deleteStringQueue(StringQueue **);

IntegerQueue* createIntegerQueue(int);
void pushIntegerQueue(int, IntegerQueue **);
void printIntegerQueue(IntegerQueue *);
void deleteIntegerQueue(IntegerQueue **);

#endif
