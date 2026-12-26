
#include <stdio.h>
#include <stdlib.h>

// Structure of a node
struct Node
{
    int data;
    struct Node *next;
};

// Front and Rear pointers
struct Node *front = NULL;
struct Node *rear = NULL;

// Insert element into queue
void enqueue(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }

    printf("%d inserted into queue.\n", value);
}

// Delete element from queue
void dequeue()
{
    struct Node *temp;

    if (front == NULL)
    {
        printf("Queue Underflow!\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", front->data);

    front = front->next;

    if (front == NULL)
    {
        rear = NULL;
    }

    free(temp);
}

// Display queue elements
void display()
{
    struct Node *temp;

    if (front == NULL)
    {
        printf("Queue is Empty!\n");
        return;
    }

    temp = front;

    printf("Queue elements: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

// Main function
int main()
{
    int choice, value;

    while (1)
    {
        printf("\n--- QUEUE USING LINKED LIST ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            break;
        }

        switch (choice)
        {
            case 1:
                printf("Enter element: ");

                if (scanf("%d", &value) != 1)
                {
                    printf("Invalid input!\n");
                    return 1;
                }

                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Program Exited.\n");

                while (front != NULL)
                {
                    struct Node *temp = front;
                    front = front->next;
                    free(temp);
                }

                rear = NULL;
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
