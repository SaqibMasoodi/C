#include <stdio.h>
int main() {
    int score, current, count = 0;
    char name, man_of_match;
    
    printf("Input name score: ");
    scanf(" %c %d", &name, &score);
    
    current = score;
    man_of_match = name;

    while (count < 4) {
        printf("Input name score: ");
        scanf(" %c %d", &name, &score);
        count++;
        
        if (score > current) {
            current = score;
            man_of_match = name;
        }
    }

    printf("%c is man of the match\n", man_of_match);
    return 0;
}
