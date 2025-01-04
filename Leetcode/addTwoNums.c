#include <stdio.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

int power(int x, int y)
{
    int num = 1;
    for (; y > 0; y--)
    {
        num *= x;
    }
    return num;
}

int numify(struct ListNode *h)
{
    if (h == NULL)
        return 0;
    struct ListNode *temp = h;
    int num = 0;

    for (int i = 0; temp != NULL; i++)
    {
        num += (temp->val) * power(10, i);
        temp = temp->next;
    }
    return num;
}

struct ListNode *listify(int num)
{
    if (num == 0)
    {
        struct ListNode *node = (struct ListNode *)malloc(sizeof(struct ListNode));
        node->val = 0;
        node->next = NULL;
        return node;
    }

    struct ListNode *head = NULL, *tail = NULL;

    while (num > 0)
    {
        struct ListNode *temp = (struct ListNode *)malloc(sizeof(struct ListNode));
        temp->val = num % 10;
        temp->next = NULL;

        if (head == NULL)
        {
            head = temp;
        }
        else
        {
            tail->next = temp;
        }
        tail = temp;
        num /= 10;
    }
    return head;
}

struct ListNode *addTwoNumbers(struct ListNode *l1, struct ListNode *l2)
{
    int sum = numify(l1) + numify(l2);
    return listify(sum);
}


