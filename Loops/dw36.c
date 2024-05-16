#include <stdio.h>

int main() {
    int hour, minute, second, count = 0;
    char meridiem[3] = "PM";

    do {
        if (count % 2 == 0) {
            meridiem[0] = 'A';
            meridiem[1] = 'M';
        } else {
            meridiem[0] = 'P';
            meridiem[1] = 'M';
        }
        hour = 0;
        do {
            minute = 0;
            do {
                second = 0;
                do {
                    printf("%02d %02d %02d %s\n", hour, minute, second, meridiem);
                    second++;
                } while (second < 60);
                minute++;
            } while (minute < 60);
            hour++;
        } while (hour < 12);
        count++;
    } while (1);
}
