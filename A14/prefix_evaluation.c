#include "main.h"

int operate(int opr1, int opr2, char opr)
{
    switch(opr)
    {
        case '+':
            return opr1 + opr2;
        case '-':
            return opr1 - opr2;
        case '*':
            return opr1 * opr2;
        case '/':
            return opr1 / opr2;
    }
}

int Prefix_Eval(char *Prefix_exp, Stack_t *stk)
{
    reverse_expr(Prefix_exp);
    int i = 0;
    while(Prefix_exp[i] != '\0')
    {
        if(isdigit(Prefix_exp[i]))
        {
            push(stk, Prefix_exp[i] - '0');
        }
        else
        {
            int opr1 = peek(stk);
            pop(stk);
            int opr2 = peek(stk);
            pop(stk);
            push(stk,(operate(opr1, opr2, Prefix_exp[i])));
        }
        i++;
    }
    int result = peek(stk);
    pop(stk);
    return result;
}