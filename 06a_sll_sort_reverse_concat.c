#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

struct Node *newNode(int data) {
    struct Node *n = malloc(sizeof(struct Node));
    if (n == NULL) exit(1);
    n->data = data;
    n->next = NULL;
    return n;
}

void insertEnd(struct Node **head, int data) {
    while (*head != NULL) head = &(*head)->next;
    *head = newNode(data);
}

void display(struct Node *head) {
    if (head == NULL) { printf("List is empty\n"); return; }
    for (; head != NULL; head = head->next) printf("%d -> ", head->data);
    printf("NULL\n");
}

void create(struct Node **head) {
    printf("How many nodes? ");
    int n = readInt();
    for (int i = 0; i < n; i++) {
        printf("Value: ");
        insertEnd(head, readInt());
    }
}

void sort(struct Node *head) {
    for (struct Node *i = head; i != NULL; i = i->next)
        for (struct Node *j = i->next; j != NULL; j = j->next)
            if (i->data > j->data) {
                int t = i->data;
                i->data = j->data;
                j->data = t;
            }
}

struct Node *reverse(struct Node *head) {
    struct Node *prev = NULL;
    while (head != NULL) {
        struct Node *next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}

void concat(struct Node **a, struct Node *b) {
    while (*a != NULL) a = &(*a)->next;
    *a = b;
}

int main(void) {
    struct Node *a = NULL, *b = NULL;
    printf("First list\n");
    create(&a);
    printf("Second list\n");
    create(&b);

    sort(a);
    printf("First list sorted: ");
    display(a);

    a = reverse(a);
    printf("First list reversed: ");
    display(a);

    concat(&a, b);
    printf("Concatenated list: ");
    display(a);
    return 0;
}
