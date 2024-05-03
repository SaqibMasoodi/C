#include<stdio.h>
int main(){

    int n, s, r;
    printf("Input n s r: ");
    scanf("%d %d %d", &n, &s, &r);

    while(s <= r){
        printf("%d\n", n * s);
        s++;
    }

    return 0;
}