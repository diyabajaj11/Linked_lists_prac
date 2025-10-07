#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *create(int data)
{
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->prev = NULL;
    newnode->next = NULL;
    return newnode;
}

void display(struct Node *head)
{
    struct Node *temp = head;
    while (temp != NULL)
    {
        printf(" %i", temp->data);
            temp = temp->next;
    }
}

struct Node *delete_first(struct Node *head)
{
    if (head == NULL)
    {
        
        return NULL;
    }
    struct Node *temp = head;
    head = head->next;
   // head->next->prev = NULL;
    free(temp);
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

    printf("\nafter deletion 1st node:");
    head = delete_first(head);
    display(head);
}