#include <stdio.h>
#include "generateArithmetic.h"
#include "intermediateLanguage.h"

void intermediateLanguage(void)
{
  if (dev) printf("--- lang1 ------\n");
  generateArithmetic(intTree);
}
