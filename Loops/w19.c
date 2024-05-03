#include<stdio.h>
int main(){

    int n, r, count = 1;
    printf("Input n r: ");
    scanf("%d %d", &n, &r);

    while (count <= r )
    {
        printf("%d\n", n * count);
        count++;
    }
    
    return 0;
}