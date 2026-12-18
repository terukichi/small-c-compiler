#include <stdio.h>

#include <stdlib.h>
#include <string.h>
#include "lexicalAnalysis.h"

void lexicalAnalysis(char* str, VariableQueue** variableLiteral, CharQueue** charLiteral, StringQueue** stringLiteral, IntegerQueue** integerLiteral)
{
  int n;
  TempVariable tempv;
  TempChar tempc;
  TempString temps;
  TempInteger tempi;

  for (int i = 0; i < MAXSIZE; i++)
    {
      switch(str[i])
        {
        case ' ':
          break;
        case ';':
          pushTokenQueue(SEMICOLON, &tokenId);
          break;
        case ':':
          pushTokenQueue(COLON, &tokenId);
          break;
        case '=':
          pushTokenQueue(EQUAL, &tokenId);
          break;
        case '+':
          pushTokenQueue(PLUS, &tokenId);
          break;
        case '-':
          pushTokenQueue(MINUS, &tokenId);
          break;
        case '*':
          pushTokenQueue(ASTERISK, &tokenId);
          break;
        case '/':
          pushTokenQueue(SLASH, &tokenId);
          break;
        case '\\':
          pushTokenQueue(BACKSLASH, &tokenId);
          break;
        case '(':
          pushTokenQueue(PARENTHESES_BEGIN, &tokenId);
          break;
        case ')':
          pushTokenQueue(PARENTHESES_END, &tokenId);
          break;
        case '{':
          pushTokenQueue(CURLY_BRACKETS_BEGIN, &tokenId);
          break;
        case '}':
          pushTokenQueue(CURLY_BRACKETS_END, &tokenId);
          break;
        case '[':
          pushTokenQueue(BRACKETS_BEGIN, &tokenId);
          break;
        case ']':
          pushTokenQueue(BRACKETS_END, &tokenId);
          break;
        case '.':
          pushTokenQueue(PERIOD, &tokenId);
          break;
        case ',':
          pushTokenQueue(COMMA, &tokenId);
          break;
        case '!':
          pushTokenQueue(NOT, &tokenId);
          break;
        case '#':
          pushTokenQueue(HASH, &tokenId);;
          break;
        case '>':
          pushTokenQueue(GREATER_THAN, &tokenId);
          break;
        case '<':
          pushTokenQueue(LESS_THAN, &tokenId);
          break;
        case '\'':
          pushTokenQueue(CHARACTER, &tokenId);
          tempc = getChar(str, i);
          i = tempc.i;
          pushCharQueue(tempc.str, charLiteral);
          break;
        case '\"':
          temps = getString(str, i);
          i = temps.i;
          pushStringQueue(temps.str, stringLiteral);
          pushTokenQueue(STRING, &tokenId);
          break;
        }
      if ((n = isReservedWord("include", str, i)))
        {
          pushTokenQueue(INCLUDE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("define", str, i)))
        {
          pushTokenQueue(DEFINE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("ifdef", str, i)))
        {
          pushTokenQueue(IFDEF, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("ifndef", str, i)))
        {
          pushTokenQueue(IFNDEF, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("endif", str, i)))
        {
          pushTokenQueue(ENDIF, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("void", str, i)))
        {
          pushTokenQueue(VOID, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("int", str, i)))
        {
          pushTokenQueue(INTEGER, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("float", str, i)))
        {
          pushTokenQueue(FLOAT, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("double", str, i)))
        {
          pushTokenQueue(DOUBLE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("bool", str, i)))
        {
          pushTokenQueue(BOOL, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("char", str, i)))
        {
          pushTokenQueue(CHARACTER, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("return", str, i)))
        {
          pushTokenQueue(RETURN, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("if", str, i)))
        {
          pushTokenQueue(IF, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("else", str, i)))
        {
          pushTokenQueue(ELSE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("for", str, i)))
        {
          pushTokenQueue(FOR, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("while", str, i)))
        {
          pushTokenQueue(WHILE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("do", str, i)))
        {
          pushTokenQueue(DO, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("break", str, i)))
        {
          pushTokenQueue(BREAK, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("switch", str, i)))
        {
          pushTokenQueue(SWITCH, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("case", str, i)))
        {
          pushTokenQueue(CASE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("NULL", str, i)))
        {
          pushTokenQueue(NIL, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("free", str, i)))
        {
          pushTokenQueue(FREE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("EXIT_SUCCESS", str, i)))
        {
          pushTokenQueue(SUCCESS, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("EXIT_FAILURE", str, i)))
        {
          pushTokenQueue(FAILURE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("true", str, i)))
        {
          pushTokenQueue(TRUE, &tokenId);
          i = n;
        }
      else if ((n = isReservedWord("false", str, i)))
        {
          pushTokenQueue(FALSE, &tokenId);
          i = n;
        }
      else if (inRange(str[i], '0', '9'))
        {
          tempi = getInteger(str, i);
          i = tempi.i;
          pushIntegerQueue(tempi.num, integerLiteral);
          pushTokenQueue(INTEGER_LITERAL, &tokenId);
        }
      else if (inRange(str[i], 'a', 'z') || inRange(str[i], 'A', 'Z') || str[i] == '_')
        {
          tempv = getVariable(str, i);
          i = tempv.i;
          pushVariableQueue(tempv.str, variableLiteral);
          pushTokenQueue(VARIABLE_LITERAL, &tokenId);
        }
    }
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

TempVariable getVariable(char* str, int i)
{
  TempVariable ans;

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

TempChar getChar(char* str, int i)
{
  TempChar ans;

  for (int j=0;j<8;j++)
    {
      ans.str[j]='\0';
    }
  i++;
  int j = 0;
  while (i < MAXSIZE && j < 8 && str[i] != '\0' && str[i] != '\'')
    {
      ans.str[j] = str[i];
      j++;
      i++;
    }

  ans.i = i;
  return ans;
}

TempString getString(char* str, int i)
{
  TempString ans;

  for (int j=0;j<MAXSIZE;j++)
    {
      ans.str[j]='\0';
    }
  i++;
  int j = 0;
  while (i < MAXSIZE && j < MAXSIZE && str[i] != '\0' && str[i] != '\"')
    {
      ans.str[j] = str[i];
      j++;
      i++;
    }

  ans.i = i;
  return ans;
}

TempInteger getInteger(char* str, int i)
{
  TempInteger ans;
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


TokenQueue* createTokenQueue(Token id)
{
  TokenQueue* queue=(TokenQueue*)calloc(1, sizeof(TokenQueue));
  if (queue == NULL) return NULL;
  queue->id = id;
  queue->next = NULL;
  return queue;
}

void pushTokenQueue(Token id , TokenQueue** head)
{
  TokenQueue* queue = createTokenQueue(id);
  if (*head == NULL) {
    *head = queue;
  } else
    {
      TokenQueue* crnt = *head;
      while (crnt->next != NULL) crnt = crnt->next;
      crnt->next = queue;
    }
}

void printTokenQueue(TokenQueue* queue)
{
  printf("--- token ------\n");
  while (queue != NULL)
    {
      printf("%d ", queue->id);
      queue = queue->next;
    }
  printf("\n");
}

void deleteTokenQueue(TokenQueue** queue)
{
  while (*queue != NULL)
    {
      TokenQueue* tmp = *queue;
      *queue = (*queue)->next;
      free(tmp);
    }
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
  printf("--- variable ---\n");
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


CharQueue* createCharQueue(char* str)
{
  CharQueue* queue=(CharQueue*)calloc(1, sizeof(CharQueue));
  if (queue == NULL) return NULL;
  strcpy(queue->str, str);
  queue->next = NULL;
  return queue;
}

void pushCharQueue(char* str , CharQueue** head)
{
  CharQueue* queue = createCharQueue(str);
  if (*head == NULL) {
    *head = queue;
  } else
    {
      CharQueue* crnt = *head;
      while (crnt->next != NULL) crnt = crnt->next;
      crnt->next = queue;
    }
}

void printCharQueue(CharQueue* queue)
{
  printf("--- char -------\n");
  while (queue != NULL)
    {
      printf("%s\n", queue->str);
      queue = queue->next;
    }
}

void deleteCharQueue(CharQueue** queue)
{
  while (*queue != NULL)
    {
      CharQueue* tmp = *queue;
      *queue = (*queue)->next;
      free(tmp);
    }
}


StringQueue* createStringQueue(char* str)
{
  StringQueue* queue=(StringQueue*)calloc(1, sizeof(StringQueue));
  if (queue == NULL) return NULL;
  strcpy(queue->str, str);
  queue->next = NULL;
  return queue;
}

void pushStringQueue(char* str , StringQueue** head)
{
  StringQueue* queue = createStringQueue(str);
  if (*head == NULL) {
    *head = queue;
  } else
    {
      StringQueue* crnt = *head;
      while (crnt->next != NULL) crnt = crnt->next;
      crnt->next = queue;
    }
}

void printStringQueue(StringQueue* queue)
{
  printf("--- string -----\n");
  while (queue != NULL)
    {
      printf("%s\n", queue->str);
      queue = queue->next;
    }
}

void deleteStringQueue(StringQueue** queue)
{
  while (*queue != NULL)
    {
      StringQueue* tmp = *queue;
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
  printf("--- integer ----\n");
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
