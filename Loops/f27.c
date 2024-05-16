#include <stdio.h>
int main()
{

    int n, prime;
    printf("Input n: ");
    scanf("%d", &n);

    if (n <= 2) 
    {
        printf("No prime less than 2");
        return 0;
    }
    for (int j = 2 ; j <= n; j++)
    {
        prime = 1;
        for (int i = 2; i * i <= j; i++)
        {
            if (j % i == 0)
            {
                prime = 0;//assasins creed black flag tactics
                i = j;
            }
        }
        if (prime)
        {
            printf("%d ", j);
        }
    }
}