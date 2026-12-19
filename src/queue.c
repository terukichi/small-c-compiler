#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "queue.h"

TokenQueue* tokenId = NULL;
VariableQueue* variableLiteral = NULL;
CharQueue* charLiteral = NULL;
StringQueue* stringLiteral = NULL;
IntegerQueue* integerLiteral = NULL;

bool dev = false;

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

Token dequeueTokenQueue()
{
  if (tokenId == NULL) return -1;

  TokenQueue* tmp = tokenId;
  Token id = tmp->id;
  tokenId = tokenId->next;
  free(tmp);

  return id;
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

int dequeueIntegerQueue()
{
  if (integerLiteral == NULL) return -1;

  IntegerQueue* tmp = integerLiteral;
  int data = tmp->data;
  integerLiteral = integerLiteral->next;
  free(tmp);

  return data;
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
