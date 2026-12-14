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

/* stack: insert at front. queue: insert at end. both remove from front. */
void push(struct Node **top, int data) {
    struct Node *n = newNode(data);
    n->next = *top;
    *top = n;
}

void removeFront(struct Node **head, const char *emptyMsg) {
    struct Node *temp = *head;
    if (temp == NULL) { printf("%s\n", emptyMsg); return; }
    printf("%d removed\n", temp->data);
    *head = temp->next;
    free(temp);
}

int main(void) {
    struct Node *stack = NULL, *queue = NULL;
    while (1) {
        printf("\n1.Push 2.Pop 3.Show stack 4.Enqueue 5.Dequeue 6.Show queue 7.Exit\nChoice: ");
        switch (readInt()) {
            case 1: printf("Value: "); push(&stack, readInt()); break;
            case 2: removeFront(&stack, "Stack underflow"); break;
            case 3: display(stack); break;
            case 4: printf("Value: "); insertEnd(&queue, readInt()); break;
            case 5: removeFront(&queue, "Queue empty"); break;
            case 6: display(queue); break;
            case 7: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
