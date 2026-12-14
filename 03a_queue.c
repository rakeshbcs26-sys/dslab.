#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int q[MAX], front = 0, rear = -1;

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

void insert(int x) {
    if (rear == MAX - 1) { printf("Queue overflow\n"); return; }
    q[++rear] = x;
    printf("%d inserted\n", x);
}

void delete(void) {
    if (front > rear) { printf("Queue empty\n"); return; }
    printf("%d deleted\n", q[front++]);
    if (front > rear) { front = 0; rear = -1; } /* reset when empty */
}

void display(void) {
    if (front > rear) { printf("Queue empty\n"); return; }
    printf("Queue: ");
    for (int i = front; i <= rear; i++) printf("%d ", q[i]);
    printf("\n");
}

int main(void) {
    while (1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\nChoice: ");
        switch (readInt()) {
            case 1: printf("Value: "); insert(readInt()); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
