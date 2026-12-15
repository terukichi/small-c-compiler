#include <stdlib.h>
#include "token.h"
#include "lexicalAnalysis.h"

int* lexical_analysis(int size, char* str)
{
  int* ans = (int*)calloc(size, sizeof(int));

  for (int i = 0; i < size; i++) ans[i] = -1;

  return ans;
}
