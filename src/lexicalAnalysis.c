#include <stdio.h>

#include <stdlib.h>
#include <string.h>
#include "lexicalAnalysis.h"

void lexicalAnalysis(char* str)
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
          enqueueTokenQueue(SEMICOLON);
          break;
        case ':':
          enqueueTokenQueue(COLON);
          break;
        case '=':
          enqueueTokenQueue(EQUAL);
          break;
        case '+':
          enqueueTokenQueue(PLUS);
          break;
        case '-':
          enqueueTokenQueue(MINUS);
          break;
        case '*':
          enqueueTokenQueue(ASTERISK);
          break;
        case '/':
          enqueueTokenQueue(SLASH);
          break;
        case '\\':
          enqueueTokenQueue(BACKSLASH);
          break;
        case '(':
          enqueueTokenQueue(PARENTHESES_BEGIN);
          break;
        case ')':
          enqueueTokenQueue(PARENTHESES_END);
          break;
        case '{':
          enqueueTokenQueue(CURLY_BRACKETS_BEGIN);
          break;
        case '}':
          enqueueTokenQueue(CURLY_BRACKETS_END);
          break;
        case '[':
          enqueueTokenQueue(BRACKETS_BEGIN);
          break;
        case ']':
          enqueueTokenQueue(BRACKETS_END);
          break;
        case '.':
          enqueueTokenQueue(PERIOD);
          break;
        case ',':
          enqueueTokenQueue(COMMA);
          break;
        case '!':
          enqueueTokenQueue(NOT);
          break;
        case '#':
          enqueueTokenQueue(HASH);;
          break;
        case '>':
          enqueueTokenQueue(GREATER_THAN);
          break;
        case '<':
          enqueueTokenQueue(LESS_THAN);
          break;
        case '\'':
          enqueueTokenQueue(CHARACTER);
          tempc = getChar(str, i);
          i = tempc.i;
          enqueueCharQueue(tempc.str, &charLiteral);
          break;
        case '\"':
          temps = getString(str, i);
          i = temps.i;
          enqueueStringQueue(temps.str, &stringLiteral);
          enqueueTokenQueue(STRING);
          break;
        }
      if ((n = isReservedWord("include", str, i)))
        {
          enqueueTokenQueue(INCLUDE);
          i = n;
        }
      else if ((n = isReservedWord("define", str, i)))
        {
          enqueueTokenQueue(DEFINE);
          i = n;
        }
      else if ((n = isReservedWord("ifdef", str, i)))
        {
          enqueueTokenQueue(IFDEF);
          i = n;
        }
      else if ((n = isReservedWord("ifndef", str, i)))
        {
          enqueueTokenQueue(IFNDEF);
          i = n;
        }
      else if ((n = isReservedWord("endif", str, i)))
        {
          enqueueTokenQueue(ENDIF);
          i = n;
        }
      else if ((n = isReservedWord("void", str, i)))
        {
          enqueueTokenQueue(VOID);
          i = n;
        }
      else if ((n = isReservedWord("int", str, i)))
        {
          enqueueTokenQueue(INTEGER);
          i = n;
        }
      else if ((n = isReservedWord("float", str, i)))
        {
          enqueueTokenQueue(FLOAT);
          i = n;
        }
      else if ((n = isReservedWord("double", str, i)))
        {
          enqueueTokenQueue(DOUBLE);
          i = n;
        }
      else if ((n = isReservedWord("bool", str, i)))
        {
          enqueueTokenQueue(BOOL);
          i = n;
        }
      else if ((n = isReservedWord("char", str, i)))
        {
          enqueueTokenQueue(CHARACTER);
          i = n;
        }
      else if ((n = isReservedWord("return", str, i)))
        {
          enqueueTokenQueue(RETURN);
          i = n;
        }
      else if ((n = isReservedWord("if", str, i)))
        {
          enqueueTokenQueue(IF);
          i = n;
        }
      else if ((n = isReservedWord("else", str, i)))
        {
          enqueueTokenQueue(ELSE);
          i = n;
        }
      else if ((n = isReservedWord("for", str, i)))
        {
          enqueueTokenQueue(FOR);
          i = n;
        }
      else if ((n = isReservedWord("while", str, i)))
        {
          enqueueTokenQueue(WHILE);
          i = n;
        }
      else if ((n = isReservedWord("do", str, i)))
        {
          enqueueTokenQueue(DO);
          i = n;
        }
      else if ((n = isReservedWord("break", str, i)))
        {
          enqueueTokenQueue(BREAK);
          i = n;
        }
      else if ((n = isReservedWord("switch", str, i)))
        {
          enqueueTokenQueue(SWITCH);
          i = n;
        }
      else if ((n = isReservedWord("case", str, i)))
        {
          enqueueTokenQueue(CASE);
          i = n;
        }
      else if ((n = isReservedWord("NULL", str, i)))
        {
          enqueueTokenQueue(NIL);
          i = n;
        }
      else if ((n = isReservedWord("free", str, i)))
        {
          enqueueTokenQueue(FREE);
          i = n;
        }
      else if ((n = isReservedWord("EXIT_SUCCESS", str, i)))
        {
          enqueueTokenQueue(SUCCESS);
          i = n;
        }
      else if ((n = isReservedWord("EXIT_FAILURE", str, i)))
        {
          enqueueTokenQueue(FAILURE);
          i = n;
        }
      else if ((n = isReservedWord("true", str, i)))
        {
          enqueueTokenQueue(TRUE);
          i = n;
        }
      else if ((n = isReservedWord("false", str, i)))
        {
          enqueueTokenQueue(FALSE);
          i = n;
        }
      else if (inRange(str[i], '0', '9'))
        {
          tempi = getInteger(str, i);
          i = tempi.i;
          enqueueIntegerQueue(tempi.num, &integerLiteral);
          enqueueTokenQueue(INTEGER_LITERAL);
        }
      else if (inRange(str[i], 'a', 'z') || inRange(str[i], 'A', 'Z') || str[i] == '_')
        {
          tempv = getVariable(str, i);
          i = tempv.i;
          enqueueVariableQueue(tempv.str, &variableLiteral);
          enqueueTokenQueue(VARIABLE_LITERAL);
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

void enqueueTokenQueue(Token id)
{
  TokenQueue* queue = createTokenQueue(id);
  if (tokenId == NULL) {
    tokenId = queue;
  } else
    {
      TokenQueue* crnt = tokenId;
      while (crnt->next != NULL) crnt = crnt->next;
      crnt->next = queue;
    }
}

void printTokenQueue(void)
{
  if (!dev) return;
  printf("--- token ------\n");
  TokenQueue* crnt = tokenId;
  while (crnt != NULL)
    {
      printf("%d ", crnt->id);
      crnt = crnt->next;
    }
  printf("\n");
}

void deleteTokenQueue(void)
{
  while (tokenId != NULL)
    {
      TokenQueue* tmp = tokenId;
      tokenId = tokenId->next;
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

void enqueueVariableQueue(char* str, VariableQueue** head)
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
  if (!dev) return;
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

void enqueueCharQueue(char* str, CharQueue** head)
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
  if (!dev) return;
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

void enqueueStringQueue(char* str, StringQueue** head)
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
  if (!dev) return;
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

void enqueueIntegerQueue(int data, IntegerQueue** head)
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
  if (!dev) return;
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
