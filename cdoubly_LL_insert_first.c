#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *create(int data)
{
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;
    return newnode;
}

void display(struct Node *head)
{
    struct Node *temp=head;
    while(temp!=NULL)
    {
        printf(" %i",temp->data);
        temp=temp->next;
    }
}

struct Node *insert_first(struct Node *head,int n)
{
    struct Node *newnnode=(struct Node*)malloc(sizeof(struct Node));
    newnnode->data=n;
    newnnode->next=head;

    if(head!=NULL)
    {
        head->prev=newnnode;

    }
    return newnnode;
    
}
int main()
{
    int n;
    struct Node *head=create(10);
    head->next=create(20);
    head->next->prev=head;
    head->next->next=create(30);
    head->next->next->prev=head->next;

    printf("ll is:");
    display(head);

    printf("\nEneter data to insert:");
    scanf("%i",&n);

    printf("\n");
    head=insert_first(head,n);
    display(head);

}