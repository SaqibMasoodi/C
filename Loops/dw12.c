#include <stdio.h>

int main() {
    int emp, ba, da, n, sum, noc;
    char name, gender, ms;
    n = 0;

    do {
        printf("Input emp, name, ba, da, gender, ms, noc: ");
        scanf("%d %c %d %d %c %c %d", &emp, &name, &ba, &da, &gender, &ms, &noc);

        sum = ba + da;

        if (gender == 'f') {
            sum += 100;
        }

        if (ms == 'y') {
            sum += 200;

            if (noc == 1) {
                sum += 300;
            } else if (noc == 2) {
                sum += 500;
            } else if (noc == 3) {
                sum += 700;
            } else if (noc > 3) {
                sum -= 300;
            }
        }

        if (sum > 3000) {
            sum -= 0.3 * sum;
        } else if (sum > 2000) {
            sum -= 0.2 * sum;
        } else if (sum > 1000) {
            sum -= 0.1 * sum;
        }

        printf("Total salary = %d\n", sum);
        n++;
    } while (n < 5);
    return 0;
}
