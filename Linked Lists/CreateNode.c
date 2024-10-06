#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *createnode(int data)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

void display(struct node *head)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    int size = 5;
    int data;
    struct node *head = NULL;
    struct node *temp = NULL;

    for (int i = 0; i < size; i++)
    {
        if (head == NULL)
        {
            printf("Input data for node %d : ", i + 1);
            scanf("%d", &data);
            head = createnode(data);
            temp = head;
        }
        else
        {
            printf("Input data for node %d : ", i + 1);
            scanf("%d", &data);
            struct node *newnode = createnode(data);
            temp->next = newnode;
            temp = newnode;
        }
    }

    display(head);
    return 0;
}
