#include <stdio.h>
int main() {
    int r_no, eng, math, sc, sst, urdu, n, sum;
    char name;
    n = 1;

    while (n <= 5) {

        printf("Input r_no, name, eng, math, sc, sst, urdu: ");
        scanf("%d %c %d %d %d %d %d", &r_no, &name, &eng, &math, &sc, &sst, &urdu);

        if (eng < 33 || math < 33 || sc < 33 || sst < 33 || urdu < 33) {
            printf("%c is FAIL\n", name);
        } else {
            sum = eng + math + sc + sst + urdu;
            printf("%c is PASS with %d total marks\n", name, sum);
        }

        n++;
    }
}
