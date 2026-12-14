#include <stdio.h>
#include <stdlib.h>
#define MAX 100 /* addresses are 2 digits: 00 to 99 */

struct Employee {
    int key; /* 4-digit key, 0 means the slot is empty */
    char name[30];
};

struct Employee ht[MAX];
int m;

int readInt(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(0);
    return x;
}

void insert(struct Employee e) {
    for (int i = 0; i < m; i++) {
        int addr = (e.key % m + i) % m;
        if (ht[addr].key == e.key) { printf("Duplicate key\n"); return; }
        if (ht[addr].key == 0) {
            ht[addr] = e;
            if (i > 0) printf("Collision resolved after %d probe(s)\n", i);
            printf("Key %d stored at address %02d\n", e.key, addr);
            return;
        }
    }
    printf("Hash table is full\n");
}

int main(void) {
    printf("Size of hash table m (1 to %d): ", MAX);
    m = readInt();
    if (m < 1 || m > MAX) return 1;

    printf("Number of employees N: ");
    int n = readInt();
    for (int i = 0; i < n; i++) {
        struct Employee e;
        printf("4-digit key: ");
        e.key = readInt();
        printf("Name: ");
        if (scanf("%29s", e.name) != 1) return 0;
        if (e.key < 1000 || e.key > 9999) { printf("Invalid key\n"); continue; }
        insert(e);
    }

    printf("\nAddress  Key   Name\n");
    for (int i = 0; i < m; i++) {
        if (ht[i].key) printf("%02d       %d  %s\n", i, ht[i].key, ht[i].name);
        else printf("%02d       ----\n", i);
    }
    return 0;
}
