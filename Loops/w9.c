#include<stdio.h>

int main() {
    int n, emp, ba, da, sum;
    char name, gender;

    n = 1;

    while (n <= 5) {
        printf("Input emp name ba da gender: ");
        scanf("%d %c %d %d %c", &emp, &name, &ba, &da, &gender);
        
        sum = ba + da;
        sum = sum + ((gender == 'f') *100);
       
        printf("Total salary of %c is %d\n", name, sum);
        n++;
    }

    return 0;
}
