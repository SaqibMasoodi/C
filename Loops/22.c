#include <stdio.h>


int main() {
    int num   = 1;
    int count = 0;
    int chk;
    
    TO:
    chk = num/3;
    printf("%d ", num);
    count++; 
    if (num == chk * 3) {
        if (count < 3) {
            goto TO;
        }
    }
    count = 0;
    num++;
    if (num <= 10) {
        goto TO;
    }

    return 0;
}
