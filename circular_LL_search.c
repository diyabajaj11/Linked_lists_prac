#include <stdio.h>
#include <stdlib.h>

// Define the structure of a Node
struct Node {
    int data;
    struct Node* next;
};

// Function to insert a node at the end of the circular linked list
void insertEnd(struct Node** head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;

    if (*head == NULL) {
        newNode->next = newNode;
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    while (temp->next != *head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = *head;
}

// Function to check if element K is present in the Circular Linked List
int isPresent(struct Node* head, int K) {
    if (head == NULL)
        return 0;

    struct Node* temp = head;
    do {
        if (temp->data == K)
            return 1;
        temp = temp->next;
    } while (temp != head);

    return 0;
}

// Main function to demonstrate the above functionality
int main() {
    struct Node* head = NULL;

    // Create a circular linked list: 10 -> 20 -> 30 -> 10
    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);

    int K = 20;

    if (isPresent(head, K))
        printf("Element %d is present in the circular linked list.\n", K);
    else
        printf("Element %d is NOT present in the circular linked list.\n", K);

    return 0;
}
