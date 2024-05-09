#include <stdio.h>
int main()
{
    int n, div;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Not Prime");
        return 0;
    }
    if (n == 2) {
        printf("Prime");
        return 0;
    }
    
    div = 2;
    do{
        if (n % div == 0) {
            printf("Not Prime");
            return 0;
        }
        div++;
    } while (div <= n / 2);
    printf("Prime");
    return 0;
}
