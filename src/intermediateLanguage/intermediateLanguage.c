#include <stdio.h>
#include "generateArithmetic.h"
#include "lifetime.h"
#include "intermediateLanguage.h"

void intermediateLanguage(void)
{
  if (dev) printf("--- dst --------\n");
  int last = generateArithmetic(intTree);
  if (dev) printf("%d\n", last);

  if (dev)
    {
      printf("--- lifetime ---\n");
      for (int i=0;i<last;i++)
        printf("%d\n", lifetime(i));
    }

  printFormula();
  deleteFormula();
}
