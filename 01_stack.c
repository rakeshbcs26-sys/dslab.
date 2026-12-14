#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int stack[MAX], top = -1;

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

void push(int x) {
    if (top == MAX - 1) { printf("Stack overflow\n"); return; }
    stack[++top] = x;
    printf("%d pushed\n", x);
}

void pop(void) {
    if (top == -1) { printf("Stack underflow\n"); return; }
    printf("%d popped\n", stack[top--]);
}

void display(void) {
    if (top == -1) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) printf("%d ", stack[i]);
    printf("\n");
}

int main(void) {
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: ");
        switch (readInt()) {
            case 1: printf("Value: "); push(readInt()); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
