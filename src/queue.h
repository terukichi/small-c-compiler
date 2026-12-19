#ifndef QUEUE_H
#define QUEUE_H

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

TokenQueue* createTokenQueue(Token);
void enqueueTokenQueue(Token);
Token dequeueTokenQueue(void);
void printTokenQueue(void);
void deleteTokenQueue(void);

VariableQueue* createVariableQueue(char*);
void enqueueVariableQueue(char*, VariableQueue **);
char* dequeueVariableQueue(void);
void printVariableQueue(VariableQueue *);
void deleteVariableQueue(VariableQueue **);

CharQueue* createCharQueue(char*);
void enqueueCharQueue(char*, CharQueue **);
char* dequeueCharQueue(void);
void printCharQueue(CharQueue *);
void deleteCharQueue(CharQueue **);

StringQueue* createStringQueue(char*);
void enqueueStringQueue(char*, StringQueue **);
char* dequeueStringQueue(void);
void printStringQueue(StringQueue *);
void deleteStringQueue(StringQueue **);

IntegerQueue* createIntegerQueue(int);
void enqueueIntegerQueue(int, IntegerQueue **);
int dequeueIntegerQueue(void);
void printIntegerQueue(IntegerQueue *);
void deleteIntegerQueue(IntegerQueue **);

extern TokenQueue* tokenId;
extern VariableQueue* variableLiteral;
extern CharQueue* charLiteral;
extern StringQueue* stringLiteral;
extern IntegerQueue* integerLiteral;

extern bool dev;

#endif
