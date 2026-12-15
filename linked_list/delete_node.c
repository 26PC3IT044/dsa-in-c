#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int data) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = data;
    n->next = NULL;
    return n;
}

void insertEnd(struct Node **head, int data) {
    struct Node *n = createNode(data);
    if (*head == NULL) {
        *head = n;
        return;
    }
    struct Node *temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = n;
}

void deleteAtBeginning(struct Node **head) {
    if (*head == NULL) return;
    struct Node *temp = *head;
    *head = temp->next;
    free(temp);
}

void deleteAtEnd(struct Node **head) {
    if (*head == NULL) return;
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }
    struct Node *temp = *head;
    while (temp->next->next != NULL)
        temp = temp->next;
    free(temp->next);
    temp->next = NULL;
}

void deleteByValue(struct Node **head, int key) {
    if (*head == NULL) return;

    if ((*head)->data == key) {
        deleteAtBeginning(head);
        return;
    }

    struct Node *prev = *head;
    struct Node *curr = (*head)->next;
    while (curr != NULL && curr->data != key) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("%d not found\n", key);
        return;
    }
    prev->next = curr->next;
    free(curr);
}

void deleteAtPosition(struct Node **head, int pos) {
    if (*head == NULL || pos < 1) return;

    if (pos == 1) {
        deleteAtBeginning(head);
        return;
    }

    struct Node *temp = *head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }
    struct Node *del = temp->next;
    temp->next = del->next;
    free(del);
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;
    for (int i = 10; i <= 50; i += 10)
        insertEnd(&head, i);

    printf("Original: ");
    display(head);

    deleteAtBeginning(&head);
    printf("After deleting first: ");
    display(head);

    deleteAtEnd(&head);
    printf("After deleting last: ");
    display(head);

    deleteByValue(&head, 30);
    printf("After deleting value 30: ");
    display(head);

    insertEnd(&head, 60);
    insertEnd(&head, 70);
    deleteAtPosition(&head, 2);
    printf("After deleting position 2: ");
    display(head);

    return 0;
}