#include <stdio.h>
#include "generateArithmetic.h"
#include "lifetime.h"
#include "optimization.h"
#include "intermediateLanguage.h"

void intermediateLanguage(void)
{
  if (dev) printf("--- dst --------\n");
  int last = generateArithmetic(intTree);
  if (dev) printf("%d\n", last);


  printFormula();

  if (dev)
    {
      printf("--- lifetime ---\n");
      for (int i=0;i<=last;i++)
        printf("t%d: %d\n", i, lifetime(i));
    }

  optimization(last);

  printFormula();
  deleteFormula();
}
