#include <stdio.h>
#include <stdlib.h>

typedef struct list
{
    int n;
    struct list *next;
} LIST;

int main()
{

    LIST *head  = NULL;
    LIST *temp2 = NULL;
    LIST *temp  = NULL;

    for (int i = 0; i < 6; i++)
    {

        temp = (LIST *)malloc(sizeof(LIST));
        printf("Input data for node %d: ", i);
        scanf("%d", &(temp->n));
        temp->next = NULL;

        if (head == NULL)
        {
            head = temp;
            temp2 = temp;
        }

        else
        {
            temp2->next = temp;
            temp2 = temp2->next;
        }
    }
    return 0;
}