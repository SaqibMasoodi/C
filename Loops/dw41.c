#include <stdio.h>

int main() {
    int score, current = 0, count = 0;
    char name, man_of_match;

    do {
        printf("Input name score: ");
        scanf(" %c %d", &name, &score);

        if (score > current) {
            current = score;
            man_of_match = name;
        }
        count++;
    } while (count < 5);

    printf("%c is man of the match\n", man_of_match);
    return 0;
}
