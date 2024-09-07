//Insertion at start
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void display(struct node *temp)
{
    if (temp == NULL)
    {
        printf("LL is empty\n");
        return;
    }
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
    return;
}

int main()
{
    struct node *head  = (struct node *)malloc(sizeof(struct node));
    struct node *one   = (struct node *)malloc(sizeof(struct node));
    struct node *two   = (struct node *)malloc(sizeof(struct node));
    struct node *three = (struct node *)malloc(sizeof(struct node));

    one->data   = 1;
    two->data   = 2;
    three->data = 3;

    head         = one;
    one->next    = two;
    two->next  = three;
    three->next = NULL;
 
    display(head);

    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = 4;

    struct node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = NULL;

    display(head);

    return 0;
}