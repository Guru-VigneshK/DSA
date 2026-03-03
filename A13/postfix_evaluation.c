#include "main.h"

int operate(int opr1, int opr2, char opr)
{
    printf("%d %c %d\n", opr1, opr, opr2);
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
int Postfix_Eval(char *Postfix_exp, Stack_t *stk)
{
    int i = 0;
    while(Postfix_exp[i])
    {
        if(isdigit(Postfix_exp[i]))
        {
            push(stk, Postfix_exp[i] - '0');
        }
        else
        {
            int opr1, opr2;
            opr2 = peek(stk);
            pop(stk);
            opr1 = peek(stk);
            pop(stk);
            push(stk, operate(opr1, opr2, Postfix_exp[i]));
        }
        i++;
    }
    int result = peek(stk);
    pop(stk);
    return result;
}