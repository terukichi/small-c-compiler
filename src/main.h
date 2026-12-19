#ifndef MAIN_H
#define MAIN_H

#include <stdbool.h>
#include "token.h"
#include "queue.h"

typedef struct syntaxTree
{
  Token id;
  struct syntaxTree *left;
  struct syntaxTree *right;
} SyntaxTree;

#endif
