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
    struct Node *newnnode = (struct Node *)malloc(sizeof(struct Node));
    newnnode->data = data;
    newnnode->prev = NULL;
    newnnode->next = NULL;
    return newnnode;
}

void display(struct Node *head)
{
    if (head == NULL)
    {
        return;
    }
    while (head != NULL)
    {
        printf(" %i", head->data);
        head = head->next;
    }
}

struct Node *insert_bet(struct Node *head, int index, int n)
{
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data=n;
    if (index == 1) // if posotion 1 and head is not null
    {
        newnode->next = head;

        if (head != NULL)
        {
            head->prev = newnode;
        }
        head = newnode;
        return head;
    }

    struct Node *temp = head;
    int i;
    for (i = 0; i < index - 1; i++)
    {
        temp = temp->next;
    }
    if (temp == NULL)
    {
        free(newnode);
        return head;
    }

    newnode->prev = temp;
    newnode->next = temp->next;
    temp->next = newnode;

    if (newnode->next != NULL)
    {
        newnode->next->prev = newnode;
    }
    return head;
}
int main()
{
    int n, index;
    struct Node *head = create(10);
    head->next = create(20);
    head->prev = NULL;
    head->next->prev=head;
    head->next->next = create(30);
    head->next->next->prev = head->next;

    printf("before insertion");
    display(head);

    printf("\nenetr pos:");
    scanf("%i", &index);

    printf("\nenter data:");
    scanf("%i", &n);
    printf("\n");
    head = insert_bet(head, index, n);
    display(head);
}