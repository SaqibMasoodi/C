#include <stdio.h>

int main() {
    int amount, digit, power, denomination, x;
    
    printf("Input amount: ");
    scanf("%d", &amount);
    
    digit = 2;
    power = 1000;
A:  
    denomination = digit * power;
    x = amount / denomination;
    printf("%d of %d\n", x, denomination);
    amount = amount - x * denomination;
    digit = digit / 2;
    
    if (digit != 0) {
        goto A;
    }
    
    power = power / 10;
    digit = 5;
    
    if (power != 0) {
        goto A;
    }
    
    return 0;
}
