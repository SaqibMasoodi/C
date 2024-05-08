#include <stdio.h>
int main()
{

    int count, n;
    printf("Input number: ");
    scanf("%d", &n);
    count = n;
    
    do
    {
        printf("%d\n", count);
        count += n;
    } while (count <= 10 * n);

    return 0;
}