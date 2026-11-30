#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int lancamentos[30];
    int freq[6] = {0};

    srand(time(NULL));

    for (int i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        freq[lancamentos[i] - 1]++;
    }

    for (int i = 0; i < 6; i++) {
        printf("Face %d: %d vezes\n", i + 1, freq[i]);
    }

    return 0;
}
