#include "main.h"

int Infix_Prefix_conversion(char *Infix_exp, char *Prefix_exp, Stack_t *stk)
{
    int i = 0, j = 0;
    reverse_expr(Infix_exp);
    while(Infix_exp[i])
    {
        if(isdigit(Infix_exp[i]))
        {
            Prefix_exp[j++] = Infix_exp[i];
        }
        else if(Infix_exp[i] == ')')
        {
            push(stk, Infix_exp[i]);
        }
        else if(Infix_exp[i] == '(')
        {
            while(peek(stk) != ')')
            {
                Prefix_exp[j++] = peek(stk);
                pop(stk);
            }
            pop(stk);
        }
        else
        {
            while(stk -> top != -1 && peek(stk) != ')' && priority(Infix_exp[i]) < priority(peek(stk)))
            {
                Prefix_exp[j++] = peek(stk);
                pop(stk);
            }
            push(stk, Infix_exp[i]);
        }
    i++;
    }
    while(stk -> top != -1)
    {
        Prefix_exp[j++] = peek(stk);
        pop(stk);
    }
    Prefix_exp[j] = '\0';
    reverse_expr(Prefix_exp);
}