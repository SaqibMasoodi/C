#include <stdio.h>
int main()
{
    int a, z, sum = 0;
    printf("Input the starting range or number: ");
    scanf("%d", &a);
    printf("Input the ending range or number: ");
    scanf("%d", &z);

    printf("The perfect numbers within the given range are: ");
    for (; a <= z; a++)
    {
        int sum = 0;
        
        for (int c = 1; c < a; c++)
        {

            if (a % c == 0)
            {
                sum += c;
            }
        }
        if (sum == a)
        {
            printf("%d ", a);
        }
    }
    return 0;
}