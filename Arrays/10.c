//Write a program in C to separate odd and even integers into separate arrays
#include <stdio.h>

int main()
{
    int n;
    printf("Input number of elements: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    int even[n], odd[n], e = 0, o = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even[e] = arr[i];
            e++;
        }
        else
        {
            odd[o] = arr[i];
            o++;
        }
    }

    printf("The Even elements are:\n");
    for (int i = 0; i < e; i++)  
    {
        printf("%d ", even[i]);
    }
    printf("\nThe Odd elements are:\n");
    for (int i = 0; i < o; i++)  
    {
        printf("%d ", odd[i]);
    }

    return 0;
}
