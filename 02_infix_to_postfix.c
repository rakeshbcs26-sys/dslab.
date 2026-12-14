#include <stdio.h>
#include <ctype.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop(void) { return stack[top--]; }

int precedence(char c) {
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0; /* for '(' */
}

void convert(const char *infix, char *postfix) {
    int j = 0;
    for (int i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];
        if (isalnum((unsigned char)c)) {
            postfix[j++] = c;
        } else if (c == '(') {
            push(c);
        } else if (c == ')') {
            while (top != -1 && stack[top] != '(') postfix[j++] = pop();
            if (top != -1) pop(); /* discard '(' */
        } else {
            while (top != -1 && precedence(stack[top]) >= precedence(c))
                postfix[j++] = pop();
            push(c);
        }
    }
    while (top != -1) postfix[j++] = pop();
    postfix[j] = '\0';
}

int main(void) {
    char infix[MAX], postfix[MAX];
    printf("Enter a valid infix expression (no spaces): ");
    if (scanf("%99s", infix) != 1) return 0;
    convert(infix, postfix);
    printf("Postfix: %s\n", postfix);
    return 0;
}
