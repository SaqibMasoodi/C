#include<stdio.h>
int main(){
    
    int n = 1;
    while (n <= 10)
    {
        while(n % 3 == 0){
            int count = 0;

            while (count < 3 )
            {
                printf("%d ", n);
                count++; 
            }

        n++;    
        }

        printf("%d ", n);
        n++;
    }
}