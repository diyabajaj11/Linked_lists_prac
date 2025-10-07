#include <stdio.h>
#include <stdlib.h>
//tricky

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

struct Node *delete_bet(struct Node *head, int n)
{
    struct Node *curr = head;
    if (head == NULL)
    {
        return head;
    }
    for (int i = 1; i < n && curr != NULL; i++)
    {
        curr = curr->next;
    }
    // if curr is outof range
    if (curr == NULL)
    {
        return head;
    }

    if (curr->prev != NULL)
    {
        curr->prev->next = curr->next;
    }
    if (curr->next != NULL)
    {
        curr->next->prev = curr->prev;
    }
    if (head == curr) // 1st node
        head = curr->next;

    free(curr);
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

    printf("\nwhich node u want to delete:");
    scanf("%i", &n);

    printf("\n");
    head = delete_bet(head, n);
    display(head);
}