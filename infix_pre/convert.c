#include "header.h"

// Convert reversed infix to postfix (used for prefix conversion)
void infixToPostfix(char *expr) {
    int i = 0;
    while (expr[i]) {
        if (isspace(expr[i])) {
            i++;
            continue;
        }

        if (isdigit(expr[i])) {
            char num[MAX];
            int k = 0;
            while (isdigit(expr[i])) {
                num[k++] = expr[i++];
            }
            num[k] = '\0';
            strcpy(prefix[preIndex++], num);
            continue;
        }

        if (expr[i] == '(') {
            pushOp(expr[i]);
        }
        else if (expr[i] == ')') {
            while (peekOp() != '(') {
                char temp[2] = {popOp(), '\0'};
                strcpy(prefix[preIndex++], temp);
            }
            popOp(); // remove '('
        }
        else if (strchr("+-*/", expr[i])) {
            while (precedence(peekOp()) >= precedence(expr[i])) {
                char temp[2] = {popOp(), '\0'};
                strcpy(prefix[preIndex++], temp);
            }
            pushOp(expr[i]);
        }
        i++;
    }

    while (opTop != -1) {
        char temp[2] = {popOp(), '\0'};
        strcpy(prefix[preIndex++], temp);
    }
}
