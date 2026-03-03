#include "header.h"

// Operator stack
char opStack[MAX];
int opTop = -1;

// Prefix expression storage
char prefix[MAX][MAX];
int preIndex = 0;

// Evaluation stack
int evalStack[MAX];
int evalTop = -1;


// Reverse a string in-place
void reverse(char *str) {
    int l = 0, r = strlen(str) - 1;
    while (l < r) {
        char temp = str[l];
        str[l++] = str[r];
        str[r--] = temp;
    }
}

// Replace ( with ) and vice versa in an expression
void swapBrackets(char *expr) {
    for (int i = 0; expr[i]; i++) {
        if (expr[i] == '(') expr[i] = ')';
        else if (expr[i] == ')') expr[i] = '(';
    }
}

// Reverse the postfix tokens to get prefix
void reversePrefixTokens() {
    for (int i = 0; i < preIndex / 2; i++) {
        char temp[MAX];
        strcpy(temp, prefix[i]);
        strcpy(prefix[i], prefix[preIndex - i - 1]);
        strcpy(prefix[preIndex - i - 1], temp);
    }
}

int main() {
    char expr[MAX];

    printf("Enter infix expression: ");
    fgets(expr, MAX, stdin);
    expr[strcspn(expr, "\n")] = '\0'; // remove newline

    // Reverse and preprocess infix
    reverse(expr);
    swapBrackets(expr);

    // Convert to postfix (on reversed expression)
    infixToPostfix(expr);

    // Reverse postfix tokens to get prefix
    reversePrefixTokens();

    // Output prefix
    printf("Prefix: ");
    for (int i = 0; i < preIndex; i++) {
        printf("%s ", prefix[i]);
    }
    printf("\n");

    // Evaluate
    int result = evaluatePrefix();
    printf("Evaluated Result: %d\n", result);

    return 0;
}
