#ifndef ARITHMETIC_H
#define ARITHMETIC_H

#include "../global/token.h"
#include "../global/queue.h"
#include "../global/global.h"
#include "error.h"

IntFormulaTree* expression(void);
IntFormulaTree* expression_prime(IntFormulaTree*);
IntFormulaTree* term();
IntFormulaTree* term_prime(IntFormulaTree*);
IntFormulaTree* factor(void);

IntFormulaTree* createIntFormulaTree(Token, int);
void printIntFormulaTree(IntFormulaTree*);
void deleteIntFormulaTree(IntFormulaTree*);

#endif
