#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL, *tail = NULL;

struct Node* createNode(int value) {
    struct Node *n = malloc(sizeof(struct Node));
    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    n->data = value;
    n->prev = n->next = NULL;
    return n;
}

void insertBeginning(int value) {
    struct Node *n = createNode(value);
    if (head == NULL) {
        head = tail = n;
        return;
    }
    n->next = head;
    head->prev = n;
    head = n;
}

void insertEnd(int value) {
    struct Node *n = createNode(value);
    if (tail == NULL) {
        head = tail = n;
        return;
    }
    n->prev = tail;
    tail->next = n;
    tail = n;
}

void deleteValue(int value) {
    struct Node *t = head;
    while (t != NULL && t->data != value)
        t = t->next;

    if (t == NULL) {
        printf("%d not found\n", value);
        return;
    }

    if (t->prev != NULL)
        t->prev->next = t->next;
    else
        head = t->next;

    if (t->next != NULL)
        t->next->prev = t->prev;
    else
        tail = t->prev;

    free(t);
}

void displayForward(void) {
    for (struct Node *t = head; t != NULL; t = t->next)
        printf("%d ", t->data);
    printf("\n");
}

void displayBackward(void) {
    for (struct Node *t = tail; t != NULL; t = t->prev)
        printf("%d ", t->data);
    printf("\n");
}

int main(void) {
    insertEnd(20);
    insertEnd(30);
    insertBeginning(10);
    insertEnd(40);

    displayForward();    // 10 20 30 40
    deleteValue(30);
    displayForward();    // 10 20 40
    displayBackward();   // 40 20 10

    return 0;
}