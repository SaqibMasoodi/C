//Write a program in C to count the total number of duplicate elements in an array
#include <stdio.h>
int main()
{
    int n, count = 0;
    printf("Input no. of elements: ");
    scanf("%d", &n);

    int arr[n], dup[n];

    for (int i = 0; i < n; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }
    
    for (int i = 0; i < n; i++)
    {
        int check = 1;
        for (int j = 0; j < count; j++)
        {
            if (arr[i] == dup[j])
            {
                check = 0;
                break;
            }
        }
z
        if (check)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (arr[i] == arr[j])
                {
                    dup[count] = arr[i];
                    count++;
                    break;
                }
            }
        }
    }
    printf("Total number of duplicate elements found in the array is : %d", count);
    return 0;
}
