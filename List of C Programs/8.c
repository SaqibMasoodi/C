#include <stdio.h>
int main()
{
    int n, m = 1, sum = 0;
    printf("Input the number of terms: ");
    scanf("%d", &n);
    printf("The odd numbers are: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", m);
        sum = sum + m;
        m = m + 2;
    }
    printf("\nThe Sum of odd Natural Number upto 10 terms : %d", sum);
    return 0;
}