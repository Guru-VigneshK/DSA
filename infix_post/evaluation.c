#include "header.h"

// Postfix evaluation
int evaluatePostfix() {
    for (int i = 0; i < postIndex; i++) {
        if (isdigit(postfix[i][0])) {
            pushVal(atoi(postfix[i]));
        } else {
            int b = popVal();
            int a = popVal();
            switch (postfix[i][0]) {
                case '+': pushVal(a + b); break;
                case '-': pushVal(a - b); break;
                case '*': pushVal(a * b); break;
                case '/': pushVal(a / b); break;
            }
        }
    }
    return popVal();
}