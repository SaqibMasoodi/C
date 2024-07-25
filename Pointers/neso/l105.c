#include <stdio.h>
int main()
{
    // Assigning content of one pointer to another
    int i = 10, *p, *q;
    p = &i;
    q = p; // Now p contains the same address as q. So we have two pointers pointing to same variable i
    printf("Value stored in i = %d\n", i);
    printf("Address of i = %d\n\n", &i);

    printf("Address stored in p = %d\n", p);
    printf("Value stored in *p = %d\n", *p);
    printf("Address of p = %d\n\n", &p);

    printf("Address stored in q = %d\n", q);
    printf("Value stored in *q = %d\n", *q);
    printf("Address of q = %d\n\n", &q);// 2 pointer, 1 var. 3 containers in total

    // Difference between p = q and *p = *q;
    int a = 10, b = 20;
    int *l, *m;
    l = &i;
    m = &b; //Two different pointers that point to two different variable
    *l = *m; //pointee l takes the value of pointee m. So two pointers that point to seperate variables, but same value.
    // 2 pointer, 2 var. 4 cntainers in total

    return 0;
}