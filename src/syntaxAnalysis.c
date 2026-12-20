#include <stdio.h>
#include <stdlib.h>
#include "token.h"
#include "syntaxAnalysis.h"

Token nextId;

IntFormulaTree* intTree = NULL;

void syntaxAnalysis(void)
{
  if (tokenId == NULL) return;
  nextId = dequeueTokenQueue();

  if (dev) printf("----------------\n");
  intTree = expression();
  if (dev) printf("\n");
  if (dev)
    {
      printf("--- tree -------\n");
      printIntFormulaTree(intTree);
    }
}

void syntaxError(void)
{
  deleteTokenQueue();
  deleteVariableQueue(&variableLiteral);
  deleteCharQueue(&charLiteral);
  deleteStringQueue(&stringLiteral);
  deleteIntegerQueue(&integerLiteral);
  deleteIntFormulaTree(intTree);
  perror("Syntax error.");
  exit(EXIT_FAILURE);
}

IntFormulaTree* expression(void)           /* E->TE' */
{
  IntFormulaTree *node = term();
  return expression_prime(node);
}

IntFormulaTree* expression_prime(IntFormulaTree *left)     /* E'->+TE'|-TE'|none */
{
  Token id = nextId;
  if (id == PLUS || id == MINUS)
    {
      nextId = dequeueTokenQueue();
      if (dev) printf("e'%d ", id);
      IntFormulaTree *right = term();
      if (left == NULL || right == NULL) return NULL;
      IntFormulaTree *parent = createIntFormulaTree(id, 0);
      if (parent == NULL) return NULL;
      parent->left = left;
      parent->right = right;
      return expression_prime(parent);
    }
  return left;
}

IntFormulaTree* term(void)                 /* T->FT' */
{
  IntFormulaTree *node = factor();
  return term_prime(node);
}

IntFormulaTree* term_prime(IntFormulaTree *left)           /* *FT'|/FT|none */
{
  Token id = nextId;
  if (id == ASTERISK || id == SLASH)
    {
      nextId = dequeueTokenQueue();
      if (dev) printf("t'%d ", id);
      IntFormulaTree *right = factor();
      if (left == NULL || right == NULL) return NULL;
      IntFormulaTree *parent = createIntFormulaTree(id, 0);
      if (parent == NULL) return NULL;
      parent->left = left;
      parent->right = right;
      return term_prime(parent);
    }
  return left;
}

IntFormulaTree* factor(void)               /* (E)|i */
{
  Token id = nextId;
  if (id == INTEGER_LITERAL)
    {
      if (integerLiteral == NULL) return NULL;
      int data = integerLiteral->data;
      if (dev) printf("f%d(%d) ", id, data);
      nextId = dequeueTokenQueue();
      dequeueIntegerQueue();
      return createIntFormulaTree(id, data);
    } else if (id == PARENTHESES_BEGIN)
    {
      if (dev) printf("f%d ",id);
      nextId = dequeueTokenQueue();
      IntFormulaTree *node = expression();
      if (nextId != PARENTHESES_END)
        {
          syntaxError();
          return NULL;
        }
      if (dev) printf("f%d ", nextId);
      nextId = dequeueTokenQueue();
      return node;
    } else syntaxError();
  return NULL;
}

IntFormulaTree* createIntFormulaTree(Token id, int data)
{
  IntFormulaTree* newNode=(IntFormulaTree*)calloc(1, sizeof(IntFormulaTree));
  if (newNode == NULL) return NULL;
  newNode->id = id;
  newNode->data = data;
  newNode->left = NULL;
  newNode->right = NULL;
  return newNode;
}

void printIntFormulaTree(IntFormulaTree *tree)
{
  if (tree == NULL) return;
  printIntFormulaTree(tree->left);
  if (tree->id == INTEGER_LITERAL)
    printf("%d %d\n",tree->id, tree->data);
  else
    printf("%d\n",tree->id);
  printIntFormulaTree(tree->right);
}

void deleteIntFormulaTree(IntFormulaTree *tree)
{
  if (tree == NULL) return;
  deleteIntFormulaTree(tree->left);
  deleteIntFormulaTree(tree->right);
  free(tree);
}
