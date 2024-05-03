#include<stdio.h>
int main(){

    int n, r, num = 1;
    printf("Input n r: ");
    scanf("%d %d", &n , &r);

    while (r > 0)
    {
        num = num * n;
        r--;
    }
    
    printf("%d", num);
    return 0;
    
}