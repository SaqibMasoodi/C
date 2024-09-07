// Frequency of elements in an array
#include <stdio.h>
int main()
{
    int n;
    printf("Number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Input elements separated by a space: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        int flag = 1;

        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                flag = 0;
            }
        }
        if (flag)
        {
            int count = 1;
            for (int j = i + 1; j < n; j++)
            {
                if (arr[i] == arr[j])
                {
                    count++;
                }
            }
            printf("%d is present %d times\n", arr[i], count);
        }
    }
    return 0;
}