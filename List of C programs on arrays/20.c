// C program to Find Largest and Second Largest Elements in Array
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
    printf("Largest : %d\nSecond Largest : %d", max1, max2);
    return 0;
}