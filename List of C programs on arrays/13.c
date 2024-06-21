// Search a number in an array
#include <stdio.h>
int main()
{
    int n;
    printf("Number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Input elements separated by a space:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int m;
    printf("Input the number you wish to look for: ");
    scanf("%d", &m);

    for (int i = 0; i < m; i++)
    {
        if (arr[i] == m)
        {
            printf("Element[%d] is %d", i, arr[i]);
            return 0;
        }
    }
    printf("%d is not present in the array", m);
    return 0;
    
}