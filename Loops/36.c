#include <stdio.h>
int main() {
    int h, m, s, count = 0;
    char meridiem[3] = "PM";

A:  if (count % 2 == 0) {
        meridiem[0] = 'A';
        meridiem[1] = 'M';
    } else {
        meridiem[0] = 'P';
        meridiem[1] = 'M';
    }

    h = 0;
B:  m = 0;
C:  s = 0;

D:  printf("%02d %02d %02d %s\n", h, m, s, meridiem);

    s = s + 1;
    if (!(s == 60))
        goto D;
    m = m + 1;
    if (!(m == 60))
        goto C;
    h = h + 1;
    if (!(h == 12))
        goto B;
    count++;
    goto A;
}
