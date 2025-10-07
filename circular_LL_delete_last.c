#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int data;
    struct Node *next;
};

struct Node *create(int data)
{
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

void display(struct Node *last)
{
    if (last == NULL)
        return;

    struct Node *head = last->next;
    struct Node *temp = head;
    do {
        printf(" %d", temp->data);
        temp = temp->next;
    } while (temp != head);
}

struct Node *delete_last(struct Node *last)
{
    if (last == NULL)  // No nodes
        return NULL;

    struct Node *head = last->next;

    if (head == last)  // Only one node
    {
        free(last);
        return NULL;
    }

    // More than one node
    struct Node *curr = head;
    while (curr->next != last)
    {
        curr = curr->next;
    }

    curr->next = head;
    free(last);
    last = curr;

    return last;
}

int main()
{
    struct Node *head = create(10);
    head->next = create(20);
    head->next->next = create(30);

    struct Node *last = head->next->next;
    last->next = head;  // make it circular

    printf("Before deletion:");
    display(last);
    printf("\n");

    last = delete_last(last);

    printf("After deletion:");
    display(last);
    printf("\n");

    return 0;
}
