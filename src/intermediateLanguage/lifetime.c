#include <stddef.h>
#include "../global/global.h"
#include "lifetime.h"

int lifetime(int target)
{
  if (fm == NULL) return -1;

  Formula* crnt = fm;
  int dst = -1;
  while (crnt != NULL)
    {
      if (crnt->dst == target) dst = crnt->dst;
      else if (crnt->left == target || crnt->right == target) dst = crnt->dst;
      crnt = crnt->next;
    }

  return dst;
}
