
#ifndef STACK_H
#define STACK_H

struct IntStack_;
typedef struct IntStack_* HIntStack;

HIntStack intstack_create();
void intstack_destroy(HIntStack* handle);

int  intstack_is_empty(HIntStack stack);
void intstack_push(HIntStack stack, int value);
int  intstack_pop(HIntStack stack, int *err);
void intstack_traverse(HIntStack stack, void (*op)(int*));

#endif /* STACK_H */
