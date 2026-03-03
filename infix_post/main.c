#include "header.h"

// Stack for operators
char opStack[MAX];
int opTop = -1;

// Stack for evaluation
int valStack[MAX];
int valTop = -1;

// Postfix expression
char postfix[MAX][MAX];
int postIndex = 0;

int main() {
    char expr[MAX];

    printf("Enter infix expression: ");
    fgets(expr, MAX, stdin);

    // Convert to postfix
    infixToPostfix(expr);

    // Print postfix expression
    printf("Postfix: ");
    for (int i = 0; i < postIndex; i++) {
        printf("%s ", postfix[i]);
    }
    printf("\n");

    // Evaluate and print result
    int result = evaluatePostfix();
    printf("Evaluated Result: %d\n", result);

    return 0;
}
