#include "header.h"

// Push/pop for char stack
void pushOp(char op) {
    opStack[++opTop] = op;
}
char popOp() {
    return (opTop == -1) ? '\0' : opStack[opTop--];
}
char peekOp() {
    return (opTop == -1) ? '\0' : opStack[opTop];
}
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

// Push/pop for int stack
void pushEval(int val) {
    evalStack[++evalTop] = val;
}
int popEval() {
    return evalStack[evalTop--];
}
