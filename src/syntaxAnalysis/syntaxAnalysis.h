#ifndef SYNTAXANALYSIS_H
#define SYNTAXANALYSIS_H

#include "../global/token.h"
#include "../global/queue.h"
#include "../global/global.h"

void syntaxAnalysis(void);
void syntaxError(void);
IntFormulaTree* expression(void);
IntFormulaTree* expression_prime(IntFormulaTree*);
IntFormulaTree* term();
IntFormulaTree* term_prime(IntFormulaTree*);
IntFormulaTree* factor(void);

IntFormulaTree* createIntFormulaTree(Token, int);
void printIntFormulaTree(IntFormulaTree*);
void deleteIntFormulaTree(IntFormulaTree*);

extern Token nextId;

#endif
