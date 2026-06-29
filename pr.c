#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

// Function to return precedence of operators
int precedence(char c) {
    if(c == '+' || c == '-') return 1;
    if(c == '*' || c == '/') return 2;
    if(c == '^') return 3;
    return 0;
}

// Function to check if character is an operator
int isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

// Function to reverse a string
void reverse(char *exp) {
    int start = 0;
    int end = strlen(exp) - 1;
    while(start < end) {
        char temp = exp[start];
        exp[start] = exp[end];
        exp[end] = temp;
        start++;
        end--;
    }
}

// Function to convert infix to postfix
void infixToPostfix(char *infix, char *postfix) {
    char stack[MAX];
    int top = -1, k = 0;

    for(int i = 0; i < strlen(infix); i++) {
        char c = infix[i];

        if(isdigit(c) || isalpha(c)) {
            postfix[k++] = c; // Operand
        }
        else if(c == '(') {
            stack[++top] = c; // Left parenthesis
        }
        else if(c == ')') {
            while(top != -1 && stack[top] != '(') {
                postfix[k++] = stack[top--]; // Pop and output operators
            }
            top--; // Pop '('
        }
        else if(isOperator(c)) {
            while(top != -1 && precedence(stack[top]) >= precedence(c)) {
                postfix[k++] = stack[top--]; // Pop and output operators
            }
            stack[++top] = c; // Push current operator
        }
    }

    // Pop remaining operators from stack
    while(top != -1) {
        postfix[k++] = stack[top--];
    }

    postfix[k] = '\0';
}

// Function to convert infix to prefix
void infixToPrefix(char *infix, char *prefix) {
    int len = strlen(infix);
    char reversedInfix[MAX];
    char postfix[MAX];

    // Reverse the infix expression
    reverse(infix);
    for(int i = 0; i < len; i++) {
        if(infix[i] == '(') infix[i] = ')';
        else if(infix[i] == ')') infix[i] = '(';
    }

    // Convert the reversed infix to postfix
    infixToPostfix(infix, postfix);

    // Reverse the postfix expression to get prefix
    reverse(postfix);
    strcpy(prefix, postfix);
}

int main() {
    char infix[MAX], prefix[MAX];

    printf("Enter infix expression: ");
    gets(infix);  // Get input from user

    // Convert infix to prefix
    infixToPrefix(infix, prefix);

    printf("Prefix expression: %s\n", prefix);

    return 0;
}