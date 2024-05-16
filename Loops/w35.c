#include<stdio.h>

int main() {
    int h, m, s;

    while (1) {
        h = 0;
        while (h < 24) {
            m = 0;
            while (m < 60) {
                s = 0;
                while (s < 60) {
                    printf("%d %d %d\n", h, m, s);
                    s++;
                }
                m++;
            }
            h++;
        }
    }
}
