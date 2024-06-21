#include<stdio.h>
int main(){
    
    int arr[10];
    printf("Input 10 elements seperated by a space:\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    int sum = 0;
    for (int i = 0; i < 10; i++)
    {
        sum =  sum + arr[i];
    }

    printf("The sum is: %d", sum);
    return 0;
    
}