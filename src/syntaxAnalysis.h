#ifndef SYNTAXANALYSIS_H
#define SYNTAXANALYSIS_H

#include "main.h"

void syntaxAnalysis(void);
void expression(void);
void expression_prime(void);
void term(void);

Token dequeueTokenQueue(void);
char* dequeueVariableQueue(void);
char* dequeueCharQueue(void);
char* dequeueStringQueue(void);
int dequeueIntegerQueue(void);

#endif
