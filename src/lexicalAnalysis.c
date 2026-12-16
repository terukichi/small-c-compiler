#include <stdlib.h>
#include "token.h"
#include "lexicalAnalysis.h"

int* lexicalAnalysis(int size, char* str)
{
  int cnt = 0;
  int* ans = (int*)calloc(size, sizeof(int));

  for (int i = 0; i < size; i++) ans[i] = -1;

  for (int i = 0; i < size; i++)
    {
      switch(str[i])
        {
        case ' ':
          break;
        case ';':
          ans[cnt] = SEMICOLON;
          cnt++;
          break;
        case ':':
          ans[cnt] = COLON;
          cnt++;
          break;
        case '=':
          ans[cnt] = EQUAL;
          cnt++;
          break;
        case '+':
          ans[cnt] = PLUS;
          cnt++;
          break;
        case '-':
          ans[cnt] = MINUS;
          cnt++;
          break;
        case '*':
          ans[cnt] = ASTERISK;
          cnt++;
          break;
        case '/':
          ans[cnt] = SLASH;
          cnt++;
          break;
        case '\\':
          ans[cnt] = BACKSLASH;
          cnt++;
          break;
        case '(':
          ans[cnt] = PARENTHESES_BEGIN;
          cnt++;
          break;
        case ')':
          ans[cnt] = PARENTHESES_END;
          cnt++;
          break;
        case '{':
          ans[cnt] = CURLY_BRACKETS_BEGIN;
          cnt++;
          break;
        case '}':
          ans[cnt] = CURLY_BRACKETS_END;
          cnt++;
          break;
        case '[':
          ans[cnt] = BRACKETS_BEGIN;
          cnt++;
          break;
        case ']':
          ans[cnt] = BRACKETS_END;
          cnt++;
          break;
        case '.':
          ans[cnt] = PERIOD;
          cnt++;
          break;
        case ',':
          ans[cnt] = COMMA;
          cnt++;
          break;
        case '!':
          ans[cnt] = NOT;
          cnt++;
          break;
        case '_':
          ans[cnt] = UNDERSCORE;
          cnt++;
          break;
        case '#':
          ans[cnt] = HASH;
          cnt++;
          break;
        case '\'':
          ans[cnt] = QUOTATION;
          cnt++;
          break;
        case '\"':
          ans[cnt] = DOUBLE_QUOTATION;
          cnt++;
          break;
        }
    }

  return ans;
}
