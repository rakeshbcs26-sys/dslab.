#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int q[MAX], front = 0, count = 0;

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

void insert(int x) {
    if (count == MAX) { printf("Queue overflow\n"); return; }
    q[(front + count) % MAX] = x;
    count++;
    printf("%d inserted\n", x);
}

void delete(void) {
    if (count == 0) { printf("Queue empty\n"); return; }
    printf("%d deleted\n", q[front]);
    front = (front + 1) % MAX;
    count--;
}

void display(void) {
    if (count == 0) { printf("Queue empty\n"); return; }
    printf("Queue: ");
    for (int i = 0; i < count; i++) printf("%d ", q[(front + i) % MAX]);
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
