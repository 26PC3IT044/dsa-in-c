#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* createNode(int data) {
    struct Node *node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->next = NULL;
    return node;
}

void insertAtEnd(struct Node **head, int data) {
    struct Node *node = createNode(data);
    if (*head == NULL) {
        *head = node;
        return;
    }
    struct Node *temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = node;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Iterative reverse using three pointers
struct Node* reverse(struct Node *head) {
    struct Node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL) {
        next = curr->next;   // save next node
        curr->next = prev;   // flip the link
        prev = curr;         // move prev forward
        curr = next;         // move curr forward
    }
    return prev;             // new head
}

void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node *head = NULL;
    for (int i = 1; i <= 5; i++)
        insertAtEnd(&head, i * 10);

    printf("Original: ");
    display(head);

    head = reverse(head);

    printf("Reversed: ");
    display(head);

    freeList(head);
    return 0;
}