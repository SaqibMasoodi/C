#include <stdio.h>

int main() {
    int r_no, eng, math, sc, sst, urdu, n, sum, count;
    char name;
    n = 0, sum = 0;

    do {
        count = 0;
        n++;

        printf("Input r_no, name, eng, math, sc, sst, urdu: ");
        scanf("%d %c %d %d %d %d %d", &r_no, &name, &eng, &math, &sc, &sst, &urdu);

        if (eng >= 33) {
            sum += eng;
            count++;
        }
        if (math >= 33) {
            sum += math;
            count++;
        }
        if (sc >= 33) {
            sum += sc;
            count++;
        }
        if (sst >= 33) {
            sum += sst;
            count++;
        }
        if (urdu >= 33) {
            sum += urdu;
            count++;
        }

        if (count == 5) {
            printf("Promoted with %d marks\n", sum);
            return 0;
        }
        if (count == 4) {
            printf("Reappear with %d marks\n", sum);
            return 0;
        }
        if (count == 3) {
            printf("Compartment with %d marks\n", sum);
            return 0;
        }
        if (count == 2) {
            printf("Carry on\n");
            return 0;
        }
        printf("Not promoted\n");
        n++;
        
    } while (n < 5);
    
    return 0;
}
