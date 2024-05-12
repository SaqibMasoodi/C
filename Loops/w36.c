#include<stdio.h>
int main() {
    int h, m, s, count = 0;
    char meridiem[3] = "PM";
    while (1) {
        if (count % 2 == 0) { 
            meridiem[0] = 'A';
            meridiem[1] = 'M';
        }
        else {
            meridiem[0] = 'P';
            meridiem[1] = 'M';
        }
    
        h = 0;
        while (h < 12) {
            m = 0;
            while (m < 60) {
                s = 0;
                while (s < 60) {
                    printf("%02d %02d %02d %s\n", h, m, s, meridiem);
                    s++;
                }
                m++;
            }
            h++;
        }
        count++;
    }
}
