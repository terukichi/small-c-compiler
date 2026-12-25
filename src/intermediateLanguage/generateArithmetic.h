#ifndef GENERATEARITHMETIC_H
#define GENERATEARITHMETIC_H

#include "../global/global.h"
#include "../global/token.h"

int generateArithmetic(IntFormulaTree*);

Formula* createFormula(Token, int, int, int);
int addFormula(Token, int, int, int);
void printFormula(void);
void deleteFormula(void);

#endif
