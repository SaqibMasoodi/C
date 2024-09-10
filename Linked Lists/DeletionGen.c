//Deletion at any
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void del(int position, struct node *header)
{

    if (position == 1)
    {
        struct node *temp = header;
        header = temp->next;
        free(temp);
        return;
    }
    
    struct node *temp = header;
    for (int i = 1; i < position - 1; i++)
    {
        temp = temp->next;
    }
    temp->next = temp->next->next;
    return;
}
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
}

int main()
{
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *one = (struct node *)malloc(sizeof(struct node));
    struct node *two = (struct node *)malloc(sizeof(struct node));
    struct node *three = (struct node *)malloc(sizeof(struct node));
    struct node *four = (struct node *)malloc(sizeof(struct node));

    one->data = 1;
    two->data = 2;
    three->data = 3;
    four->data = 4;

    one->next = two;
    two->next = three;
    three->next = four;
    four->next = NULL;

    head = one;
    display(head);

    del(1, head);

    display(head);

    return 0;
}
