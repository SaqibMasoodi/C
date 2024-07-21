#include <stdio.h>

int lcm(int a, int b) {
    int max = a;
    if(b > a){
        max = b;
    }

    while (1) {
        if (max % a == 0 && max % b == 0) {
            return max;
        }
        max++;  
    }
}

int main() {
    int num1, num2;

    printf("Input first number: ");
    scanf("%d", &num1);
    printf("Input second number: ");
    scanf("%d", &num2);

    printf("LCM of %d and %d is: %d\n", num1, num2, lcm(num1, num2));

    return 0;
}
