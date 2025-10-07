#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

void traversal_forward(struct Node *head)
{
    struct Node *ptr = head;

    while (ptr != NULL)
    {
        printf(" %i", ptr->data);
        ptr = ptr->next;
    }
}

void traversal_backward(struct Node *n3)
{
    struct Node *p = n3;
    while (p != NULL)
    {
        printf(" %i", p->data);
        p = p->prev;
    }
}

int main()
{
    struct Node *head = (struct Node *)malloc(sizeof(struct Node));
    struct Node *n2 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *n3 = (struct Node *)malloc(sizeof(struct Node));

    head->data = 10;
    head->next = n2;
    head->prev = NULL;
    n2->data = 20;
    n2->next = n3;
    n2->prev = head;
    n3->data = 30;
    n3->next = NULL;
    n3->prev = n2;

    printf("doubly LL in forward is:");
    traversal_forward(head);

    printf("\n backward dir:");
    traversal_backward(n3);
}