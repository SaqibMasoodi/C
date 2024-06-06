#include<stdio.h>
int ten_multiples(int);
int main(){
    int n;
    printf("Input n: ");
    scanf("%d", &n);

    ten_multiples(n);
}
int ten_multiples(int m){
    int a = 1;
    while (a <= 10)
    {
        printf("%d\n", a * m);
        a++;
    }
}
