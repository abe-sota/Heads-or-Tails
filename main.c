#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char name[50];

    printf("Who are you?\n> ");
    scanf("%49s", name);

    printf("Hello, %s!\n", name);

    printf("Tossing a coin...\n");

    int heads_count = 0;
    int tails_count = 0;

    srand(time(NULL));

    for (int i = 1; i <= 3; i++) {
        int r = rand() % 2;
        if (r == 0) {
            printf("Round %d: Heads\n", i);
            heads_count++;
        } else {
            printf("Round %d: Tails\n", i);
            tails_count++;
        }
    }

    printf("Heads: %d, Tails: %d\n", heads_count, tails_count);

    if (heads_count > tails_count) {
        printf("%s won!\n", name);
    } else {
        printf("%s lost!\n", name);
    }

    return 0;
}
