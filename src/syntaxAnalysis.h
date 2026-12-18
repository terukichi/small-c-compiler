#ifndef SYNTAXANALYSIS_H
#define SYNTAXANALYSIS_H

#include "main.h"

void syntaxAnalysis(void);
void expression(void);
void term(void);

void popTokenQueue(Token, TokenQueue **);
void popVariableQueue(char*, VariableQueue **);
void popCharQueue(char*, CharQueue **);
void popStringQueue(char*, StringQueue **);
void popIntegerQueue(int, IntegerQueue **);

#endif
