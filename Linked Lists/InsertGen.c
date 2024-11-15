// Insertion at start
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
void insert(struct node *newnode, struct node *head, int position)
{
    if (position == 1)
    {
        newnode->next = head;
        head = newnode;
    }
    struct node *temp = head;
    for (int i = 1; i < position - 1; i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
    return;
}

int main()
{
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *one = (struct node *)malloc(sizeof(struct node));
    struct node *two = (struct node *)malloc(sizeof(struct node));
    struct node *three = (struct node *)malloc(sizeof(struct node));

    one->data = 1;
    two->data = 2;
    three->data = 3;

    head = one;
    one->next = two;
    two->next = three;
    three->next = NULL;

    display(head);

    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = 4;

    insert(newnode, head, 2);

    display(head);

    return 0;
}