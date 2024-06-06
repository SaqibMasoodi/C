#include<stdio.h>
int rmultiples(int, int);
int main(){
    int n, r;
    printf("Input n, r: ");
    scanf("%d %d", &n, &r);

    rmultiples(n, r);
    return 0;
}
int rmultiples(int p, int q){
    int a = 1;
    while (a <= q)
    {
       printf("%d\n", a * p);
       a++; 
    }
    
}