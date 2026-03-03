#include "redo_undo.h"

void initStack(DynamicArrayStack *stack)
{
    stack -> actions = calloc(10, sizeof(Action));
    stack -> top = -1;
    stack -> capacity = INITIAL_CAPACITY;
}

void pushStack(DynamicArrayStack *stack, Action action)
{
    if(stack -> top == stack -> capacity -1)
        return;
    (stack -> top)++;
    stack -> actions[stack -> top] = action;
    printf("Push -> %s\n%s\nIN POS %d %d\n", action.operation, action.text, action.cursorLine, action.cursorPos);
}

Action popStack(DynamicArrayStack *stack)
{
    if(isStackEmpty(stack))
    {
        Action ret;
        ret.cursorLine = 0;
        printf("Reached older one\n");
        return ret;
    }
    return stack -> actions[stack -> top--];
    
}

int isStackEmpty(DynamicArrayStack *stack)
{
    if(stack -> top == -1)
        return 1;
    return 0;
}