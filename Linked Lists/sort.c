#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create(int size)
{
    struct node *head = NULL, *temp = NULL, *newnode;

    for (int i = 0; i < size; i++)
    {
        newnode = malloc(sizeof(struct node));
        printf("Input data for node %d: ", i);
        scanf("%d", &(newnode->data));
        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = temp->next;
        }
    }
    return head;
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
    return;
}

void sort(struct node *temp)
{
    while (temp != NULL)
    {
        struct node *temp2 = temp->next;
        while (temp2 != NULL)
        {
            if (temp->data > temp2->data)
            {
                int temp3 = temp->data;
                temp->data = temp2->data;
                temp2->data = temp3;
            }
            temp2 = temp2->next;
        }
        temp = temp->next;
    }
}

int main()
{
    int size;
    printf("Input size: ");
    scanf("%d", &size);

    struct node *head = create(size);
    display(head);
    sort(head);
    display(head);
    return 0;
}