#ifndef QUEUE_H
#define QUEUE_H

#include "token.h"
#include "global.h"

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

#endif
