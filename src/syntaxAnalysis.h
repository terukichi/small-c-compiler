#ifndef SYNTAXANALYSIS_H
#define SYNTAXANALYSIS_H

#include "token.h"
#include "queue.h"

typedef struct intFormulaTree
{
  Token id;
  int data;
  struct intFormulaTree *left;
  struct intFormulaTree *right;
} IntFormulaTree;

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

extern IntFormulaTree* intTree;

#endif
