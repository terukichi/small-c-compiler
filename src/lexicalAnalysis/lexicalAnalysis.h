#ifndef LEXICALANALYSIS_H
#define LEXICALANALYSIS_H

#include "../global/token.h"
#include "../global/queue.h"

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

#endif
