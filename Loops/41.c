#include <stdio.h>

int main() {
    int score, current, count = 0;
    char name, man_of_match;

    printf("Input name score: ");
    scanf(" %c %d", &name, &score);

a:
    current = score;
    man_of_match = name;

b:
    printf("Input name score: ");
    scanf(" %c %d", &name, &score);
    count++;

    if (count == 4) {
        printf("%c is man of the match\n", man_of_match); 
        return 0;
    }

    if (score > current) {
        goto a;
    }

    goto b;
}
