#ifndef GENERATEARITHMETIC_H
#define GENERATEARITHMETIC_H

#include "../global/global.h"
#include "../global/token.h"

typedef struct formula
{
  Token op;
  int dst;
  int left;
  int right;
  int data;
  struct formula *next;
} Formula;

int generateArithmetic(IntFormulaTree*);

Formula* createFormula(Token, int, int, int);
int addFormula(Token, int, int, int);
void printFormula(void);
void deleteFormula(void);

extern Formula *fm;

#endif
