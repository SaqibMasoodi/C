// Create in loop
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create(int size)
{
    struct node *head = NULL;
    struct node *temp;
    struct node *newnode;

    for (int i = 0; i < size; i++)
    {
        if ()
        {
        }
    }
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
    int size;
    printf("Input the number of nodes: ");
    scanf("%d", &size);

    struct node *head = create(size);
    display(head);

    return 0;
}
