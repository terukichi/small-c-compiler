#ifndef LEXICALANALYSIS_H
#define LEXICALANALYSIS_H

#include <stdbool.h>
#include "token.h"
#include "main.h"

typedef struct tempVariable
{
  int i;
  char str[64];
} TempVariable;

typedef struct tempString
{
  int i;
  char str[MAXSIZE];
} TempString;

typedef struct tempInteger
{
  int i;
  int num;
} TempInteger;


void lexicalAnalysis(char *, VariableQueue **, StringQueue **, IntegerQueue **);

int isReservedWord(char *, char *, int);

bool inRange(char, char, char);
TempVariable getVariable(char *, int);
TempString getString(char *, int);
TempInteger getInteger(char *, int);

TokenQueue* createTokenQueue(Token);
void pushTokenQueue(Token, TokenQueue **);
void printTokenQueue(TokenQueue *);
void deleteTokenQueue(TokenQueue **);

VariableQueue* createVariableQueue(char*);
void pushVariableQueue(char*, VariableQueue **);
void printVariableQueue(VariableQueue *);
void deleteVariableQueue(VariableQueue **);

StringQueue* createStringQueue(char*);
void pushStringQueue(char*, StringQueue **);
void printStringQueue(StringQueue *);
void deleteStringQueue(StringQueue **);

IntegerQueue* createIntegerQueue(int);
void pushIntegerQueue(int, IntegerQueue **);
void printIntegerQueue(IntegerQueue *);
void deleteIntegerQueue(IntegerQueue **);

#endif
