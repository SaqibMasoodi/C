#include<stdio.h>
int main() {
    int n, r, nr, fact_r, fact_n, fact_nr, ncr;
    printf("Input n , r: ");
    scanf("%d %d", &n, &r);
    nr = n - r;
    
    fact_n = 1;
a:  
    fact_n = fact_n * n;
    n = n - 1;

    if (n <= 1) {
        fact_r = 1;
    b:  
        fact_r = fact_r * r;
        r = r - 1;

        if (r <= 1) {
            fact_nr = 1;
        c:  
            fact_nr = fact_nr * nr;
            nr = nr - 1;

            if (nr <= 1) {
                ncr = fact_n / (fact_r * fact_nr);
                printf("%d", ncr);
            } else {
                goto c; }
        } else {
            goto b; }
    } else {
        goto a; }    
}
