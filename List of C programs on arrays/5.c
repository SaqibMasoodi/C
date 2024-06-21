// Seperate +ve, -ve , 0
#include <stdio.h>
int main()
{
    int n;
    printf("Number of elements: ");
    scanf("%d", &n);

    int arr[n],
    pos[n],  p = 0,
    neg[n],  g = 0,
    zero[n], z = 0;
    printf("Input elements separated by a space:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            pos[p] = arr[i];
            p++;
        }
        else if (arr[i] < 0)
        {
            neg[g] = arr[i];
            g++;
        }
        else
        {
            zero[z] = arr[i];
            z++;
        }
    }
    printf("The %d postive elements are: ", p);
    for (int i = 0; i < p; i++)
    {
        printf("%d ", pos[i]);
    }
    printf("\nThe %d negative elements are: ", g);
    for (int i = 0; i < g; i++)
    {
        printf("%d ", neg[i]);
    }
    printf("\nThe %d zero elements are: ", z);
    for (int i = 0; i < z; i++)
    {
        printf("%d ", zero[i]);
    }
    return 0;
    
}