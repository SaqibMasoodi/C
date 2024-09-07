//Seperate odd even from array
#include <stdio.h>
int main()
{
    int n;
    printf("Number of elements: ");
    scanf("%d", &n);

    int arr[n], odd[n], even[n], o = 0, e = 0;
    printf("Input elements separated by a space:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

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

    printf("Even elements:\n");
    for (int i = 0; i < e; i++)
    {
        printf("%d ", even[i]);
    }
    printf("\nOdd elements:\n");
    for (int i = 0; i < o; i++)
    {
        printf("%d ", odd[i]);
    }

    return 0;
}