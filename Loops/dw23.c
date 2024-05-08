#include <stdio.h>
int main()
{

    int n, fact = 1;
    printf("Input num: ");
    scanf("%d", &n);

    do
    {
        fact = fact * n;
        n--;
    } while (n > 1);

    printf("%d", fact);
    return 0;
}