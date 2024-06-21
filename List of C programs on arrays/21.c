// C Program to Find Second Largest and Smallest Elements of an Array 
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

    int max1 = arr[0];
    int max2 = arr[1];
    int min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if(max1 < arr[i] ){
            max1 = arr[i];
        }
    }
    for (int i = 0; i < n; i++)
    {   
        if (arr[i] == max1){
            continue;
        }
        if(max2 < arr[i] ){
            max2 = arr[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        if(min > arr[i] ){
            min = arr[i];
        }
    }
    printf("Second Largest : %d\nSmallest : %d", max2, min);
    return 0;
}