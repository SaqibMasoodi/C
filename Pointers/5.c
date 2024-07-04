#include<stdio.h>

int sum(int* , int*);

int main() {
    int m, n;
    printf("Input first number: ");
    scanf("%d", &n);
    printf("Input second number: ");
    scanf("%d", &m);

    int *pm, *pn;
    pn = &n;
    pm = &m;

    printf("The sum of %d and %d is : %d\n", *pn, *pm, sum(pn, pm)); 

    return 0; 
}

int sum(int *a, int *b) {
    int sum;
    sum = *a + *b;
    return sum;
}
