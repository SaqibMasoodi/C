#include<stdio.h>

int main() {
    int n = 1;
    
    while (n <= 5) {
        int emp, ba, da, noc, sum = 0;
        char name, gender, ms;
        
        printf("Input emp name ba da gender ms number_of_children: ");
        scanf("%d %s %d %d %c %c %d", &emp, name, &ba, &da, &gender, &ms, &noc);

        sum = ba + da;
        sum += (gender == 'f') * 100 ;
        sum += (ms == 'y') * 200 ;
        
        sum += (ms == 'y' && noc > 0 && noc <=3 ) *  ( 200 + (100 * noc));
        sum -= (ms == 'y' && noc >3 ) * 300 ;

        if (sum > 3000) {
            sum -= 0.3f * sum;
        } else if (sum > 2000) {
            sum -= 0.2f * sum;
        } else if (sum > 1000) {
            sum -= 0.1f * sum;
        }

        printf("Total salary of %s is %d\n", name, sum);
        n++;
    }

    return 0;
}
