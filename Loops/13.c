#include <stdio.h>

int main() {
    int r_no, eng, math, sc, sst, urdu, n;
    char name;
    n = 0;

TO: 
    n++;
    if (n == 5) {
        return 0;
    }

    printf("Input r_no, name, eng, math, sc, sst, urdu: ");
    scanf("%d %c %d %d %d %d %d", &r_no, &name, &eng, &math, &sc, &sst, &urdu);

    if (eng < 33 || math < 33 || sc < 33 || sst < 33 || urdu < 33) {
        printf("%c is FAIL\n", name);
    } else {
        printf("%c is PASS\n", name);
    }

    goto TO;
}
