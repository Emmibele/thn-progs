
#include <stdio.h>
#include "stack.h"

void intstack_op(int *v) {
  *v *= 2;
}

int main() {
  HIntStack intStack = intstack_create();

  intstack_push(intStack, 1);
  intstack_push(intStack, 2);
  intstack_push(intStack, 3);
  intstack_push(intStack, 4);
  intstack_push(intStack, 5);
  intstack_pop(intStack, NULL);
  intstack_push(intStack, 6);

  intstack_traverse(intStack, &intstack_op);

  while (!intstack_is_empty(intStack)) {
    int err = 0;
    int value = intstack_pop(intStack, &err);
    if (err) {
      printf("Error getting value from stack!\n");
      break;
    }
    printf("Popping value from stack: %d\n", value);
  }

  intstack_destroy(&intStack);

  return 0;
}
