#include <stdio.h>
#include "../global/token.h"
#include "generateArithmetic.h"

void generateArithmetic(IntFormulaTree *tree)
{
  if (tree == NULL) return;
  generateArithmetic(tree->left);
  generateArithmetic(tree->right);
  if (tree->id == INTEGER_LITERAL)
    printf("%d %d\n",tree->id, tree->data);
  else
    printf("%d\n",tree->id);
}
