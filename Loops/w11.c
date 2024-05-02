#include<stdio.h>
int main() {
    int n, emp, ba, da, noc, sum;
    char name, gender, ms;

    n = 1;

    while (n <= 5) {
        printf("Input emp name ba da gender ms: ");
        scanf("%d %c %d %d %c", &emp, &name, &ba, &da, &gender, &ms);

        sum = ba + da;

        sum += (gender == 'f') * 100 ;

        sum += (ms == 'y') * 200 ;

        sum += (ms == 'y' && noc > 0 && noc <=3 ) * ( 200 + (100 * noc));
        sum -= (ms == 'y' && noc >3 ) * 300 ;
        

        printf("Total salary of %c is %d\n", name, sum);
        n++;
    }
    
    return 0;
}
