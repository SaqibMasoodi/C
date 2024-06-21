//  C Program To Find Maximum Difference Between Two Elements in an Array
#include <stdio.h>
int main()
{
    int n;
    printf("Input number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Input elements seperated by space:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int max = arr[0];
    int min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if(max < arr[i] ){
            max = arr[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        if(min > arr[i] ){
            min = arr[i];
        }
    }
    printf("Max : %d\nMin : %d\nDifference : %d", max, min, max - min);
    return 0;
}