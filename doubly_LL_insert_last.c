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
    newnode->next = NULL;
    newnode->prev = NULL;
    return newnode;
}

void display(struct Node *head)
{
    struct Node *temp = head;
    // if(head==NULL)
    // {
    //     return;
    // }

    while (temp != NULL)
    {
        printf(" %i", temp->data);
        temp = temp->next;
    }
}

struct Node *insert_end(struct Node *head, int n)
{
    struct Node *newnode = create(n);
    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        struct Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->prev = temp;
    }
    return head;
}

int main()
{
    int n;
    struct Node *head = create(10);
    head->next = create(20);
    head->next->prev = head;
    head->next->next = create(30);
    head->next->next->prev = head->next;

    display(head);

    printf("\nenter ele:");
    scanf("%i", &n);

    printf("\nafter insertion at end:");
    head = insert_end(head, n);
    display(head);
}
