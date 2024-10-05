//Deletion at end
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
}

int main()
{
    struct node *one   = (struct node *)malloc(sizeof(struct node));
    struct node *two   = (struct node *)malloc(sizeof(struct node));
    struct node *three = (struct node *)malloc(sizeof(struct node));
    struct node *four  = (struct node *)malloc(sizeof(struct node));

    // Assigning values
    one->data = 1;
    two->data = 2;
    three->data = 3;
    four->data = 4;

    
    one->next = two;
    two->next = three;
    three->next = four;
    four->next = NULL; 

    struct node *head = one; 
    display(head);

    
    struct node *temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    free(temp->next); 
    temp->next = NULL; 

    display(head); 

    return 0;
}
