#include "header.h"

// Evaluate prefix expression
int evaluatePrefix() {
    for (int i = preIndex - 1; i >= 0; i--) {
        if (isdigit(prefix[i][0])) {
            pushEval(atoi(prefix[i]));
        } else {
            int a = popEval();
            int b = popEval();
            switch (prefix[i][0]) {
                case '+': pushEval(a + b); break;
                case '-': pushEval(a - b); break;
                case '*': pushEval(a * b); break;
                case '/': pushEval(a / b); break;
            }
        }
    }
    return popEval();
}
