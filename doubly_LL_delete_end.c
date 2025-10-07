#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *create(int data)
{
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->next = NULL;
    newnode->prev = NULL;
    return newnode;
}

void display(struct Node *head)
{
    struct Node *temp = head;
    if (head == NULL)
    {
        return;
    }

    while (temp != NULL)
    {
        printf(" %i", temp->data);
        temp = temp->next;
    }
}

struct Node *delete_last(struct Node *head)
{
    struct Node *curr = head;
    if (head == NULL)
    {
        return head;
    }

    if (head->next == NULL)
    {
        free(head);
        return NULL;
    }

    while (curr->next != NULL)
    {
        curr = curr->next;
    }

    curr->prev->next = NULL;
    free(curr);
    return head;
}

int main()
{
    struct Node *head = create(10);
    head->next = create(20);
    head->next->prev = head;
    head->next->next = create(30);
    head->next->next->prev = head->next;

    display(head);
    printf("\n");
    head=delete_last(head);
    display(head);
}