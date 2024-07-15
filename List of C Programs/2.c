#include <stdio.h>
int main()
{
    int sum = 0;
    printf("The fist ten natural numbers are: ");
    for (int i = 1; i <= 10; i++)
    {
        printf("%d ", i);
        sum = sum + i;
    }
    printf("\nThe sum is : %d", sum);
    return 0;
}