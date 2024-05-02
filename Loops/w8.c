#include<stdio.h>
int main(){

        int n, emp , ba , da, sum;
        n = 1;
        char name;

        while(n <= 5){
            printf("Input emp name ba da: ");
            scanf("%d %c %d %d", &emp , &name, &ba, &da);
            
            sum = ba + da;
            
            printf("Total salary of %c is %d\n", name, sum);
            n++;
        }

        return 0;
}