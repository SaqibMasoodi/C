#include<stdio.h>
int main(){

    int n,
    sum = 0, 
    count = 1; 
    
A:  printf("Input %dth number: ", count);
    scanf("%d", &n);
    sum = sum + n;
    count++;
    if (count== 11)
    {
        printf("%d", sum);
        return 0;
    }
    goto A;
}