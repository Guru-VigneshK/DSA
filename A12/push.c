#include "stack.h"

int Push(Stack_t **top, data_t data)
{
    Stack_t *new = malloc(sizeof(Stack_t));
    new -> data = data;
    new -> link = *top;
    *top = new;
    return SUCCESS;
}