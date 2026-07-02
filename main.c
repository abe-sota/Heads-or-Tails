#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    printf("Tossing a coin...\n");

    int heads_count = 0;
    int tails_count = 0;

    srand(time(NULL));  // 乱数の初期化 

    for (int i = 1; i <= 3; i++) {
        int r = rand() % 2;  // 0 or 1 を生成
        if (r == 0) {
            printf("Round %d: Heads\n", i);
            heads_count++;
        } else {
            printf("Round %d: Tails\n", i);
            tails_count++;
        }
    }

    printf("Heads: %d, Tails: %d\n", heads_count, tails_count);

    return 0;
}
