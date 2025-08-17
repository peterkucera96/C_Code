//***************************************************************************
//
// Program: Normalizácia textu
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: Programovanie v jazyku C
//
//***************************************************************************

#include <stdio.h>
#include <ctype.h>

// Funkcia pre normalizáciu slova: prvé písmeno veľké, ostatné malé
void normalizeWord(char *word) {
    if (word[0]) {
        word[0] = toupper(word[0]); // prvé písmeno veľké
    }
    for (int i = 1; word[i]; i++) {
        word[i] = tolower(word[i]); // ostatné malé
    }
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char line[51];
        scanf(" %[^\n]", line);

        char normalizedLine[51];
        int lowerOriginal = 0, upperOriginal = 0, spacesOriginal = 0;
        int lowerNormalized = 0, upperNormalized = 0, spacesNormalized = 0;

        int j = 0, k = 0;
        while (line[j]) {
            if (isalpha(line[j])) {
                // Štatistiky pôvodného riadku
                int start = j;
                while (isalpha(line[j])) j++;
                for (int l = start; l < j; l++) {
                    if (islower(line[l])) lowerOriginal++;
                    else upperOriginal++;
                }

                // Normalizácia slova
                char word[51];
                int w = 0;
                for (int l = start; l < j; l++) word[w++] = line[l];
                word[w] = '\0';
                normalizeWord(word);

                // Štatistiky normalizovaného riadku
                for (int l = 0; l < w; l++) {
                    if (islower(word[l])) lowerNormalized++;
                    else upperNormalized++;
                }

                // Kopírovanie do výsledného riadku
                for (int l = 0; word[l]; l++) normalizedLine[k++] = word[l];
            } else if (line[j] == ' ') {
                spacesOriginal++;
                spacesNormalized++;
                normalizedLine[k++] = ' ';
                j++;
            } else {
                j++; // ignorovanie neplatných znakov
            }
        }

        normalizedLine[k] = '\0';

        printf("Puvodni radek: %s\n", line);
        printf("Normalizovany radek: %s\n", normalizedLine);
        printf("lowercase: %d -> %d\n", lowerOriginal, lowerNormalized);
        printf("uppercase: %d -> %d\n", upperOriginal, upperNormalized);
        printf("spaces: %d -> %d\n\n", spacesOriginal, spacesNormalized);
    }

    return 0;
}
