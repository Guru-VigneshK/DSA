#include "main.h"

int Infix_Postfix_conversion(char *Infix_exp, char *Postfix_exp, Stack_t *stk)
{
    int i = 0,j = 0;
	while(Infix_exp[i])
    {
        if(isdigit(Infix_exp[i]))
        {
            Postfix_exp[j++] = Infix_exp[i];
        }
        
        else if(Infix_exp[i] == ')')
        {
            while(peek(stk) != '(')
            {
                Postfix_exp[j++] = peek(stk);
                pop(stk);
            }
            pop(stk);
        }
        else
        {
            while(1)
            if(stk -> top == -1)
            {
                push(stk, Infix_exp[i]);
                break;
            }
            else if(Infix_exp[i] != '(' && (priority(peek(stk)) >= priority(Infix_exp[i])))
            {
                Postfix_exp[j++] = peek(stk);
                pop(stk);
            }
            else
            {
                push(stk, Infix_exp[i]);
                break;
            }
        }
        i++;
    }
    while(peek(stk) != -1)
    {
        Postfix_exp[j++] = peek(stk);
        pop(stk);
    }
    Postfix_exp[j] = '\0';
}
