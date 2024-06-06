#include<stdio.h>
int check_even(int);
int main(){

    int n;
    printf("Input number: ");
    scanf("%d", &n);

    if (check_even(n) == 0)
    {
        printf("Number is even");
    }
    else{
        printf("Number is odd");
    }
    return 0;
}

int check_even(int m){
    if (m % 2){
        return 1;
    }
    else{
        return 0;
    }

}