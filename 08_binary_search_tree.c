#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

struct Node *insert(struct Node *root, int data) {
    if (root == NULL) {
        root = malloc(sizeof(struct Node));
        if (root == NULL) exit(1);
        root->data = data;
        root->left = root->right = NULL;
    } else if (data < root->data) {
        root->left = insert(root->left, data);
    } else if (data > root->data) {
        root->right = insert(root->right, data);
    } else {
        printf("Duplicate ignored\n");
    }
    return root;
}

void inorder(struct Node *r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}

void preorder(struct Node *r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}

void postorder(struct Node *r) {
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}

/* shows the tree sideways: root on the left, right subtree on top */
void show(struct Node *r, int level) {
    if (r == NULL) return;
    show(r->right, level + 1);
    printf("%*s%d\n", level * 5, "", r->data);
    show(r->left, level + 1);
}

int main(void) {
    struct Node *root = NULL;
    while (1) {
        printf("\n1.Insert 2.Traversals 3.Display tree 4.Exit\nChoice: ");
        switch (readInt()) {
            case 1: printf("Value: "); root = insert(root, readInt()); break;
            case 2:
                if (root == NULL) { printf("Tree is empty\n"); break; }
                printf("In-order: "); inorder(root);
                printf("\nPre-order: "); preorder(root);
                printf("\nPost-order: "); postorder(root);
                printf("\n");
                break;
            case 3:
                if (root == NULL) printf("Tree is empty\n");
                else show(root, 0);
                break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
