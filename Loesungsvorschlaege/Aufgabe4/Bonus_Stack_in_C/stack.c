
#include <stdlib.h>
#include "stack.h"

typedef struct IntStackItem_ {
  int value;
  struct IntStackItem_ *next;
  struct IntStackItem_ *prev;
} IntStackItem;

typedef struct IntStack_ {
  IntStackItem *sp;
} IntStack;

HIntStack intstack_create() {
  HIntStack newStack = (HIntStack) malloc(sizeof(IntStack));
  newStack->sp = NULL;
  return newStack;
}

void intstack_destroy(HIntStack* handle) {
  if (!intstack_is_empty(*handle)) {
    while((*handle)->sp) {
      IntStackItem *itemToRemove = (*handle)->sp;
      (*handle)->sp = (*handle)->sp->prev;
      free(itemToRemove);
    }
  }
  free(*handle);
  *handle = NULL;
}

int intstack_is_empty(HIntStack stack) {
  return stack->sp == NULL;
}

void intstack_push(HIntStack stack, int value) {
  IntStackItem *item = (IntStackItem*) malloc(sizeof(IntStackItem));
  item->value = value;
  item->prev  = NULL;
  item->next  = NULL;

  if (stack->sp == NULL) {
    stack->sp = item;
  } else {
    stack->sp->next   = item;
    item->prev = stack->sp;
    stack->sp         = item;
  }
}

int  intstack_pop(HIntStack stack, int *err) {
  if (intstack_is_empty(stack)) {
    if (err) {
      *err = 1;
    }
    return -1;
  }

  IntStackItem *itemToRemove = stack->sp;
  stack->sp = stack->sp->prev;
  if (stack->sp != NULL) {
    stack->sp->next = NULL;
  }

  int valueToReturn = itemToRemove->value;
  free(itemToRemove);

  if (err) {
    *err = 0;
  }

  return valueToReturn;
}

void intstack_traverse(HIntStack stack, void (*op)(int*)) {
  if (intstack_is_empty(stack)) {
    return;
  }

  for (IntStackItem *curr = stack->sp; curr != NULL; curr = curr->prev) {
    op(&(curr->value));
  }
}
