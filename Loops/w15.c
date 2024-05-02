#include <stdio.h>
int main() {
   
    int r_no, eng, math, sc, sst, urdu, n, sum, count;
    char name;
    n = 1;

    while(n <= 5) {
        count = sum = 0;
        printf("Input r_no, name, eng, math, sc, sst, urdu: ");
        scanf("%d %c %d %d %d %d %d", &r_no, &name, &eng, &math, &sc, &sst, &urdu);
      
        sum   += (eng  >= 33) * eng;
        count += (eng  >= 33);
        sum   += (math >= 33) * math;
        count += (math >= 33);
        sum   += (sc   >= 33) * sc;
        count += (sc   >= 33);
        sum   += (sst  >= 33) * sst;
        count += (sst  >= 33);
        sum   += (urdu >= 33) * urdu;
        count += (urdu >= 33);
    
        while (count == 5) {
            printf("Promoted with %d marks\n", sum);
            count++;
        }
        while (count == 4) {
            printf("Reappear with %d marks\n", sum);
            count++;
        }
        while (count == 3) {
            printf("Compartment with %d marks\n", sum);
            count++;
        }
        while (count == 2) {
            printf("Carry on\n");
            count++;
        }
        while (count < 2){
            printf("Not promoted\n");
            count++;
        }
        n++;
    }   
}
