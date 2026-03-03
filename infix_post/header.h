#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

// Stack for operators
extern char opStack[MAX];
extern int opTop;

// Stack for evaluation
extern int valStack[MAX];
extern int valTop;

// Postfix expression
extern char postfix[MAX][MAX];
extern int postIndex;

void pushOp(char op);
char popOp();
char peekOp();
int precedence(char op);
void pushVal(int val);
int popVal();

void infixToPostfix(const char *expr);
int evaluatePostfix();
