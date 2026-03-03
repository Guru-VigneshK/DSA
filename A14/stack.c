#include "main.h"

void push(Stack_t *stk, int data)
{
	++(stk -> top);
	stk -> stack_int[stk -> top] = data;
}

void pop(Stack_t *stk)
{
	if (stk -> top != -1)
		--(stk -> top);
}

int peek(Stack_t *stk)
{
	if (stk -> top != -1)
	{
		return stk -> stack_int[stk -> top];
	}
	return -1;
}

int priority(char opr)
{
    switch(opr)
    {
        case '/':
        case '*':
            return 3;
        case '+':
        case '-':
            return 2;
        case '(':
        case ')':
            return 1;
    }
}

void reverse_expr(char *str)
{
    int i = 0, len = 0;
    while(str[len])len++;

    for(i = 0; i < len/2; i++)
    {
        char temp = str[i];
        str[i] = str[len-1-i];
        str[len-i-1] = temp;
    }
}