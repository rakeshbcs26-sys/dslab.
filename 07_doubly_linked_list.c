#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL;

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

struct Node *newNode(int data) {
    struct Node *n = malloc(sizeof(struct Node));
    if (n == NULL) exit(1);
    n->data = data;
    n->prev = n->next = NULL;
    return n;
}

struct Node *find(int value) {
    struct Node *p = head;
    while (p != NULL && p->data != value) p = p->next;
    return p;
}

void insertEnd(int data) {
    struct Node *n = newNode(data);
    if (head == NULL) { head = n; return; }
    struct Node *p = head;
    while (p->next != NULL) p = p->next;
    p->next = n;
    n->prev = p;
}

void insertLeft(int target, int data) {
    struct Node *p = find(target);
    if (p == NULL) { printf("Node not found\n"); return; }
    struct Node *n = newNode(data);
    n->next = p;
    n->prev = p->prev;
    if (p->prev != NULL) p->prev->next = n;
    else head = n;
    p->prev = n;
}

void deleteValue(int value) {
    struct Node *p = find(value);
    if (p == NULL) { printf("Node not found\n"); return; }
    if (p->prev != NULL) p->prev->next = p->next;
    else head = p->next;
    if (p->next != NULL) p->next->prev = p->prev;
    free(p);
    printf("%d deleted\n", value);
}

void display(void) {
    if (head == NULL) { printf("List is empty\n"); return; }
    for (struct Node *p = head; p != NULL; p = p->next) printf("%d ", p->data);
    printf("\n");
}

int main(void) {
    while (1) {
        printf("\n1.Create 2.Insert to left 3.Delete value 4.Display 5.Exit\nChoice: ");
        int ch = readInt(), n, target;
        switch (ch) {
            case 1:
                printf("How many nodes? "); n = readInt();
                for (int i = 0; i < n; i++) { printf("Value: "); insertEnd(readInt()); }
                break;
            case 2:
                printf("Insert to the left of: "); target = readInt();
                printf("New value: "); insertLeft(target, readInt());
                break;
            case 3: printf("Value: "); deleteValue(readInt()); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
