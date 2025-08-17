//***************************************************************************
//
// Program: Histogram čísel
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: UPR
//
//***************************************************************************

#include <stdio.h>

#define MAX_NUMBERS 100

void drawHorizontalHistogram(int *histogram, int m) {
    printf("\n");
    for (int i = 0; i < 9; i++) {
        printf("%*d ", 3, m + i);
        for (int j = 0; j < histogram[i]; j++) {
            printf("#");
        }
        printf("\n");
    }
}

void drawVerticalHistogram(int *histogram) {
    printf("\n");
    for (int i = 9; i >= 1; i--) {
        printf("%*d ", 3, i);
        for (int j = 0; j < 9; j++) {
            if (histogram[j] >= i) {
                printf("# ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
    printf("   ");
    for (int i = 0; i < 9; i++) {
        printf("%d ", i + 1);
    }
    printf("\n");
}

int main() {
    char mode;
    int n, m;
    int histogram[9] = {0}; 

    scanf("%c", &mode);

    if (mode != 'h' && mode != 'v') {
        printf("Neplatny mod vykresleni\n");
        return 1;
    }

    scanf("%d %d", &n, &m);

    int invalidCount = 0;
    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        if (num < m || num > m + 8) {
            invalidCount++;
        } else {
            histogram[num - m]++;
        }
    }

    if (mode == 'h') {
        drawHorizontalHistogram(histogram, m);
    } else {
        drawVerticalHistogram(histogram);
    }

    if (invalidCount > 0) {
        printf("invalid: ");
        for (int i = 0; i < invalidCount; i++) {
            printf("#");
        }
        printf("\n");
    }

    return 0;
}