#include <stdio.h>

int main() {
    int r_no, eng, math, sc, sst, urdu, n, sum;
    char name;
    n = 0;
    do {
        n++;

        printf("Input r_no, name, eng, math, sc, sst, urdu: ");
        scanf("%d %c %d %d %d %d %d", &r_no, &name, &eng, &math, &sc, &sst, &urdu);

        if (eng < 33) {
            printf("%c is FAIL\n", name);
        } else if (math < 33) {
            printf("%c is FAIL\n", name);
        } else if (sc < 33) {
            printf("%c is FAIL\n", name);
        } else if (sst < 33) {
            printf("%c is FAIL\n", name);
        } else if (urdu < 33) {
            printf("%c is FAIL\n", name);
        } else {
            sum = eng + math + sc + sst + urdu;
            printf("%c is PASS with %d marks\n", name, sum);
        }
    } while (n < 5);
    return 0;
}
