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

typedef struct tempChar
{
  int i;
  char str[8];
} TempChar;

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


void lexicalAnalysis(char *);

int isReservedWord(char *, char *, int);

bool inRange(char, char, char);
TempVariable getVariable(char *, int);
TempChar getChar(char *, int);
TempString getString(char *, int);
TempInteger getInteger(char *, int);

TokenQueue* createTokenQueue(Token);
void enqueueTokenQueue(Token);
void printTokenQueue(void);
void deleteTokenQueue(void);

VariableQueue* createVariableQueue(char*);
void enqueueVariableQueue(char*, VariableQueue **);
void printVariableQueue(VariableQueue *);
void deleteVariableQueue(VariableQueue **);

CharQueue* createCharQueue(char*);
void enqueueCharQueue(char*, CharQueue **);
void printCharQueue(CharQueue *);
void deleteCharQueue(CharQueue **);

StringQueue* createStringQueue(char*);
void enqueueStringQueue(char*, StringQueue **);
void printStringQueue(StringQueue *);
void deleteStringQueue(StringQueue **);

IntegerQueue* createIntegerQueue(int);
void enqueueIntegerQueue(int, IntegerQueue **);
void printIntegerQueue(IntegerQueue *);
void deleteIntegerQueue(IntegerQueue **);

#endif
