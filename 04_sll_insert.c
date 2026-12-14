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

void insertFirst(struct Node **head, int data) {
    struct Node *n = newNode(data);
    n->next = *head;
    *head = n;
}

void insertAt(struct Node **head, int data, int pos) {
    if (pos < 1) { printf("Invalid position\n"); return; }
    for (int i = 1; i < pos; i++) {
        if (*head == NULL) { printf("Invalid position\n"); return; }
        head = &(*head)->next;
    }
    insertFirst(head, data);
}

int main(void) {
    struct Node *head = NULL;
    while (1) {
        printf("\n1.Create 2.Insert first 3.Insert at position 4.Insert end 5.Display 6.Exit\nChoice: ");
        int ch = readInt(), x;
        switch (ch) {
            case 1: create(&head); break;
            case 2: printf("Value: "); insertFirst(&head, readInt()); break;
            case 3:
                printf("Value: "); x = readInt();
                printf("Position: "); insertAt(&head, x, readInt());
                break;
            case 4: printf("Value: "); insertEnd(&head, readInt()); break;
            case 5: display(head); break;
            case 6: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
