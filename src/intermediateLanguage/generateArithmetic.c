#include <stdio.h>
#include <stdlib.h>
#include "generateArithmetic.h"

Token inst = -1;
Formula *fm = NULL;
int cnt = 0;

int generateArithmetic(IntFormulaTree *tree)
{
  int left;
  int right;

  switch(tree->id)
    {
    case INTEGER_LITERAL:
      return addFormula(tree->id, -1, -1, tree->data);
    case PLUS:
      left = generateArithmetic(tree->left);
      right = generateArithmetic(tree->right);
      return addFormula(tree->id, left, right, 0);
    case MINUS:
      left = generateArithmetic(tree->left);
      right = generateArithmetic(tree->right);
      return addFormula(tree->id, left, right, 0);
    case ASTERISK:
      left = generateArithmetic(tree->left);
      right = generateArithmetic(tree->right);
      return addFormula(tree->id, left, right, 0);
    case SLASH:
      left = generateArithmetic(tree->left);
      right = generateArithmetic(tree->right);
      return addFormula(tree->id, left, right, 0);
    }
  return -1;
}

Formula* createFormula(Token op, int left, int right, int data)
{
  Formula* new_fm=(Formula*)calloc(1, sizeof(Formula));
  if (new_fm == NULL) return NULL;
  new_fm->op = op;
  new_fm->dst = cnt++;
  new_fm->left = left;
  new_fm->right = right;
  new_fm->data = data;
  new_fm->next = NULL;
  return new_fm;
}

int addFormula(Token op, int left, int right, int data)
{
  Formula* new_fm = createFormula(op, left, right, data);
  if (fm == NULL) {
    fm = new_fm;
  } else
    {
      Formula* crnt = fm;
      while (crnt->next != NULL) crnt = crnt->next;
      crnt->next = new_fm;
    }
  return new_fm->dst;
}

void printFormula(void)
{
  if (!dev) return;
  printf("--- lang1 ------\n");
  Formula* crnt = fm;
  while (crnt != NULL)
    {
      printf("t%d = ", crnt->dst);
      if (crnt->left != -1) printf("t%d ", crnt->left);
      if (crnt->op == PLUS) printf("+ ");
      else if (crnt->op == MINUS) printf("- ");
      else if (crnt->op == ASTERISK) printf("* ");
      else if (crnt->op == SLASH) printf("/ ");
      if (crnt->right != -1) printf("t%d\n", crnt->right);
      else printf(" %d\n", crnt->data);
      crnt = crnt->next;
    }
  printf("\n");
}

void deleteFormula(void)
{
  while (fm != NULL)
    {
      Formula* tmp = fm;
      fm = fm->next;
      free(tmp);
    }
}
