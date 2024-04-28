#include<stdio.h>
int main(){

    int emp, ba, da, n , sum;
    char name, gender;
    n = 1;

TO:
    if(n == 5){
        return 0;
    }
    
    printf("Input: Employee_Number Name BA DA Gender: ");
    scanf("%d %c %d %d %c", &emp, &name, &ba, &da, &gender);
    
    sum = ba + da;

    if(gender == 'f'){
        sum =  sum + 100;
    }
    printf("%d\n", sum);
    n++;
    goto TO;
    
}