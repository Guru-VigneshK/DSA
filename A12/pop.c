#include "stack.h"

int Pop(Stack_t **top)
{
	if(*top == NULL)
    {
        return STACK_EMPTY;
    }
    Stack_t *temp = *top;
    *top = temp -> link;
	/* Deleting the node */
	free(temp);

	/* Returning Success */
	return SUCCESS;
}