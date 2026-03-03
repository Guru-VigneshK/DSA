#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

// Operator stack
extern char opStack[MAX];
extern int opTop;

// Prefix expression storage
extern char prefix[MAX][MAX];
extern int preIndex;

// Evaluation stack
extern int evalStack[MAX];
extern int evalTop;

void infixToPostfix(char *expr);
int evaluatePrefix();
void pushOp(char op);
char popOp();
char peekOp();
int precedence(char op);
void pushEval(int val);
int popEval();
