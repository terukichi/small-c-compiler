#include <stddef.h>
#include <stdio.h>
#include "../global/global.h"
#include "lifetime.h"
#include "optimization.h"

void optimization(int last)
{
  int lt[last+1];
  bool isEmpty[last+1];
  for (int i=0;i<=last;i++)
    {
      lt[i] = lifetime(i);
    }
  for (int i=0;i<=last;i++) isEmpty[i] = false;

  calcNewDst(fm, lt, isEmpty, last);
}

void calcNewDst(Formula *f, int *lt, bool *isEmpty,int last)
{
  Formula *crnt = f;
  int dst;
  /* int left; */
  /* int right; */
  int cnt = 0;
  if (dev)
    {
      printf("--- empty ------\n");
      for (int i=0;i<=last;i++) printf(" t%d", i);
      printf("\n");
    }

  while (crnt != NULL)
    {
      dst = crnt->dst;
      /* left = crnt->left; */
      /* right = crnt->right; */

      /* end of life */
      for (int i=0;i<=last;i++)
        {
          if (cnt >= lt[i]) isEmpty[i] = true;
          if (dev) printf("%3d",isEmpty[i]);
        }

      /* update dst */
      for (int i=0;i<=last;i++)
        {
          /* sarch a empty register */
          if (isEmpty[i])
            {
              Formula *c = crnt;
              crnt->dst = i;
              while (c != NULL)
                {
                  if (c->left == dst) c->left = i;
                  if (c->right == dst) c->right = i;
                  c = c->next;
                }
              isEmpty[i] = false;
              lt[i] = lifetime(i);
              if (dev) printf("%3d", i);
              break;
            }
        }
      if (dev) printf("\n");

      cnt++;
      crnt = crnt->next;
    }
}
