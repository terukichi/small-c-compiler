#include <stdio.h>

#include <stdlib.h>
#include <string.h>
#include "main.h"
#include "token.h"
#include "lexicalAnalysis.h"

int* lexicalAnalysis(char* str, VariableQueue** variableLiteral, IntegerQueue** integerLiteral)
{
  int cnt = 0;
  int n;
  TempStr tempv;
  TempInt tempi;
  int* ans = (int*)calloc(MAXSIZE, sizeof(int));

  for (int i = 0; i < MAXSIZE; i++) ans[i] = -1;

  for (int i = 0; i < MAXSIZE; i++)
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
        case '#':
          ans[cnt] = HASH;
          cnt++;
          break;
        case '>':
          ans[cnt] = GREATER_THAN;
          cnt++;
          break;
        case '<':
          ans[cnt] = LESS_THAN;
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
      if ((n = isReservedWord("include", str, i)))
        {
          ans[--cnt] = INCLUDE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("define", str, i)))
        {
          ans[--cnt] = DEFINE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("ifdef", str, i)))
        {
          ans[--cnt] = IFDEF;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("ifndef", str, i)))
        {
          ans[--cnt] = IFNDEF;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("endif", str, i)))
        {
          ans[--cnt] = ENDIF;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("void", str, i)))
        {
          ans[cnt] = VOID;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("int", str, i)))
        {
          ans[cnt] = INTEGER;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("float", str, i)))
        {
          ans[cnt] = FLOAT;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("double", str, i)))
        {
          ans[cnt] = DOUBLE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("bool", str, i)))
        {
          ans[cnt] = BOOL;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("char", str, i)))
        {
          ans[cnt] = CHARACTER;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("return", str, i)))
        {
          ans[cnt] = RETURN;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("if", str, i)))
        {
          ans[cnt] = IF;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("else", str, i)))
        {
          ans[cnt] = ELSE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("for", str, i)))
        {
          ans[cnt] = FOR;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("while", str, i)))
        {
          ans[cnt] = WHILE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("do", str, i)))
        {
          ans[cnt] = DO;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("break", str, i)))
        {
          ans[cnt] = BREAK;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("switch", str, i)))
        {
          ans[cnt] = SWITCH;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("case", str, i)))
        {
          ans[cnt] = CASE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("NULL", str, i)))
        {
          ans[cnt] = NIL;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("free", str, i)))
        {
          ans[cnt] = FREE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("EXIT_SUCCESS", str, i)))
        {
          ans[cnt] = SUCCESS;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("EXIT_FAILURE", str, i)))
        {
          ans[cnt] = FAILURE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("true", str, i)))
        {
          ans[cnt] = TRUE;
          i = n;
          cnt++;
        }
      else if ((n = isReservedWord("false", str, i)))
        {
          ans[cnt] = FALSE;
          i = n;
          cnt++;
        }
      else if (inRange(str[i], '0', '9'))
        {
          tempi = getInteger(str, i);
          i = tempi.i;
          pushIntegerQueue(tempi.num, integerLiteral);
          ans[cnt] = INTEGER_LITERAL;
          cnt++;
        }
      else if (inRange(str[i], 'a', 'z') || inRange(str[i], 'A', 'Z') || str[i] == '_')
        {
          tempv = getString(str, i);
          i = tempv.i;
          pushVariableQueue(tempv.str, variableLiteral);
          ans[cnt] = VARIABLE_LITERAL;
          cnt++;
        }
    }

  return ans;
}

int isReservedWord(char* reserved, char* str, int i)
{
  int length = strlen(reserved);
  int pre = i - 1;
  char tmp[64];

  int j = 0;
  while (j < length && i < MAXSIZE)
    {
      tmp[j] = str[i];
      j++;
      i++;
    }
  tmp[j] = '\0';

  if (strcmp(tmp, reserved) == 0)
    {
      if (i >= MAXSIZE) return length;
      if (str[i] == ' ') return --i;
      if (str[i] == '*') return --i;
      if (str[i] == ';') return --i;
      if (str[i] == '(') return --i;
      if (str[i] == '{') return --i;
      if (str[i] == '[') return --i;
      if (str[i] == ')') return --i;
      if (str[i] == '}') return --i;
      if (str[pre] == '#') return --i;
    }

  return 0;
}

bool inRange(char c, char s, char e)
{
  if ((int)c >= (int)s && (int)c <= (int)e)  return true;
  return false;
}

TempStr getString(char* str, int i)
{
  TempStr ans;

  for (int j=0;j<64;j++)
    {
      ans.str[j]='\0';
    }
  int j = 0;
  while (i < MAXSIZE && j < 64 &&
         (((int)str[i] >= (int)'a' && (int)str[i] <= (int)'z') ||
          ((int)str[i] >= (int)'A' && (int)str[i] <= (int)'Z') ||
          (int)str[i] == (int)'_'))
    {
      ans.str[j] = str[i];
      j++;
      i++;
    }
  ans.i = i - 1;
  return ans;
}

TempInt getInteger(char* str, int i)
{
  TempInt ans;
  int value = 0;
  while (i < MAXSIZE && (str[i] >= '0' && str[i] <='9'))
    {
      value *= 10;
      value += str[i] - '0';
      i++;
    }
  ans.i = i - 1;
  ans.num = value;
  return ans;
}


VariableQueue* createVariableQueue(char* str)
{
  VariableQueue* queue=(VariableQueue*)calloc(1, sizeof(VariableQueue));
  if (queue == NULL) return NULL;
  strcpy(queue->str, str);
  queue->next = NULL;
  return queue;
}

void pushVariableQueue(char* str , VariableQueue** head)
{
  VariableQueue* queue = createVariableQueue(str);
  if (*head == NULL) {
    *head = queue;
  } else
    {
      VariableQueue* crnt = *head;
      while (crnt->next != NULL) crnt = crnt->next;
      crnt->next = queue;
    }
}

void printVariableQueue(VariableQueue* queue)
{
  while (queue != NULL)
    {
      printf("%s\n", queue->str);
      queue = queue->next;
    }
}

void deleteVariableQueue(VariableQueue** queue)
{
  while (*queue != NULL)
    {
      VariableQueue* tmp = *queue;
      *queue = (*queue)->next;
      free(tmp);
    }
}


IntegerQueue* createIntegerQueue(int data)
{
  IntegerQueue* queue=(IntegerQueue*)calloc(1, sizeof(IntegerQueue));
  if (queue == NULL) return NULL;
  queue->data = data;
  queue->next = NULL;
  return queue;
}

void pushIntegerQueue(int data, IntegerQueue** head)
{
  IntegerQueue* queue = createIntegerQueue(data);
  if (*head == NULL) {
    *head = queue;
  } else
    {
      IntegerQueue* crnt = *head;
      while (crnt->next != NULL) crnt = crnt->next;
      crnt->next = queue;
    }
}

void printIntegerQueue(IntegerQueue* queue)
{
  while (queue != NULL)
    {
      printf("%d\n", queue->data);
      queue = queue->next;
    }
}

void deleteIntegerQueue(IntegerQueue** queue)
{
  while (*queue != NULL)
    {
      IntegerQueue* tmp = *queue;
      *queue = (*queue)->next;
      free(tmp);
    }
}
