#include "header.h"

// Operator stack functions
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

// Evaluation stack functions
void pushVal(int val) {
    valStack[++valTop] = val;
}
int popVal() {
    return valStack[valTop--];
}
