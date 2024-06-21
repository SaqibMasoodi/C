#include <stdio.h>
int main()
{
    int a, z;
    printf("Input lower limit: ");
    scanf("%d", &a);
    printf("Input upper limit: ");
    scanf("%d", &z);

    int n = z - a + 1, k = 0, arr[n];

    for (int i = a; i <= z; i++)
    {
        int flag = 1;
        if (i < 2)
        {
            continue;
        }
        for (int j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
        {
            arr[k] = i;
            k++;
        }
    }
    for (int i = 0; i < k; i++)
    {
        printf("%d ", arr[i]);
    }
}