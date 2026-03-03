#include "header.h"

// Infix to Postfix conversion
void infixToPostfix(const char *expr) {
    int i = 0;
    char token;
    while ((token = expr[i]) != '\0') {
        if (isspace(token)) {
            i++;
            continue;
        }

        // If digit → read full number
        if (isdigit(token)) {
            char number[MAX];
            int k = 0;
            while (isdigit(expr[i])) {
                number[k++] = expr[i++];
            }
            number[k] = '\0';
            strcpy(postfix[postIndex++], number);
            continue;
        }

        if (token == '(') {
            pushOp(token);
        }
        else if (token == ')') {
            while (peekOp() != '(') {
                char op[2] = {popOp(), '\0'};
                strcpy(postfix[postIndex++], op);
            }
            popOp(); // remove '('
        }
        else if (strchr("+-*/", token)) {
            while (precedence(peekOp()) >= precedence(token)) {
                char op[2] = {popOp(), '\0'};
                strcpy(postfix[postIndex++], op);
            }
            pushOp(token);
        }
        i++;
    }

    while (opTop != -1) {
        char op[2] = {popOp(), '\0'};
        strcpy(postfix[postIndex++], op);
    }
}
