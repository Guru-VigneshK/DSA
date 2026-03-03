#include "stack.h"

/* Fuction for inserting the element */
int Push(Stack_t *s, int element)
{
	/* Cheking the array size exceed or not */
    if(s -> top == SIZE -1)
    {
        return FAILURE;
    }
    (s -> top)++;
    s -> stack[s -> top] = element;
    return SUCCESS;
}