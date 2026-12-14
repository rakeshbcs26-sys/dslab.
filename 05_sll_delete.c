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

/* removes the node that *link points to */
void removeNode(struct Node **link) {
    struct Node *temp = *link;
    printf("%d deleted\n", temp->data);
    *link = temp->next;
    free(temp);
}

void deleteFirst(struct Node **head) {
    if (*head == NULL) { printf("List is empty\n"); return; }
    removeNode(head);
}

void deleteValue(struct Node **head, int value) {
    while (*head != NULL && (*head)->data != value) head = &(*head)->next;
    if (*head == NULL) { printf("Element not found\n"); return; }
    removeNode(head);
}

void deleteLast(struct Node **head) {
    if (*head == NULL) { printf("List is empty\n"); return; }
    while ((*head)->next != NULL) head = &(*head)->next;
    removeNode(head);
}

int main(void) {
    struct Node *head = NULL;
    while (1) {
        printf("\n1.Create 2.Delete first 3.Delete element 4.Delete last 5.Display 6.Exit\nChoice: ");
        switch (readInt()) {
            case 1: create(&head); break;
            case 2: deleteFirst(&head); break;
            case 3: printf("Element: "); deleteValue(&head, readInt()); break;
            case 4: deleteLast(&head); break;
            case 5: display(head); break;
            case 6: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
