#ifndef SYNTAXANALYSIS_H
#define SYNTAXANALYSIS_H

#include "main.h"

void syntaxAnalysis(void);
void expression(void);
void term(void);

Token popTokenQueue(void);
char* popVariableQueue(void);
char* popCharQueue(void);
char* popStringQueue(void);
int popIntegerQueue(void);

#endif
