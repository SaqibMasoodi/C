//Write a program in C to count the frequency of each element of an array
#include <stdio.h>
int main()
{
    int n;
    printf("Input no. of elements: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }

    for (size_t i = 0; i < n; i++)
    {
        int flag = 1;
        int count = 1;
        for (size_t j = 0; j < n; j++)
        {
            if (arr[i] == arr[i])
            {
                if (j > i)
                {
                    flag = 0;
                    break;
                }
                else
                {
                    count++;
                }
            }
        }
        if (flag)
        {
            printf("%d occurs %d times \n", arr[i], count);
        }
    }
    return 0;
}