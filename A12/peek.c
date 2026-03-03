#include "stack.h"

int Peek(Stack_t **top, data_t *data)
{
    if(*top == NULL)
    {
        return STACK_EMPTY;
    }

    *data = (*top) -> data;
    return SUCCESS;
}