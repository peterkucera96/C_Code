//***************************************************************************
//
// Program: Vyhľadávanie textu v súbore 
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: UPR
//
//***************************************************************************

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>  // Pridane pre deklaraciu funkcie tolower

#define MAX_LINE_LENGTH 100

// Funkcie pre vypis chybovych sprav a ukoncenie programu s chybovym kodom
void printErrorAndExit(const char *message) {
    fprintf(stderr, "Error: %s\n", message);
    exit(1);
}

// Funkcie pre vyhledanie textu v riadku a vypis s vyuyitim bonusovej barvy
void printMatchingLine(const char *line, const char *needle, int ignoreCase) {
    const char *matchStart = line;
    while ((matchStart = strstr(matchStart, needle)) != NULL) {
        // Vypsanie textu pred zhodou
        fwrite(line, 1, matchStart - line, stdout);

        // Bonusovy ukol: Vypisanie nalezeneho textu cervene
        if (ignoreCase) {
            printf("\033[31m%.*s\033[0m", (int)strlen(needle), matchStart);
        } else {
            printf("\033[31m%s\033[0m", needle);
        }

        // Posunieme sa za nalezeny text
        matchStart += strlen(needle);
        line = matchStart;
    }

    // Vypsanie zbytku riadku po poslednej zhode
    printf("%s\n", line);
}

int main(int argc, char *argv[]) {
    // Kontrola poctu argumentov
    if (argc < 3 || argc > 5) {
        printErrorAndExit("Invalid number of arguments");
    }

    // Zpracovanie parametrov
    const char *inputPath = argv[1];
    const char *needle = argv[2];
    int ignoreCase = 0;
    const char *outputPath = NULL;

    for (int i = 3; i < argc; i++) {
        if (strcmp(argv[i], "-i") == 0) {
            ignoreCase = 1;
        } else if (strcmp(argv[i], "-o") == 0) {
            i++;
            if (i >= argc || argv[i][0] == '-') {
                printErrorAndExit("Missing output file path after -o");
            }
            outputPath = argv[i];
        } else {
            printErrorAndExit("Invalid argument");
        }
    }

    // Otvorenie vstupneho suboru
    FILE *inputFile = fopen(inputPath, "r");
    if (inputFile == NULL) {
        printErrorAndExit("Failed to open input file");
    }

    // Otvorenie vystupneho suboru, pokial bol zadan
    FILE *outputFile = NULL;
    if (outputPath != NULL) {
        outputFile = fopen(outputPath, "w");
        if (outputFile == NULL) {
            fclose(inputFile);
            printErrorAndExit("Failed to open output file");
        }
    }

    // Citanie a zpracovanie riadku zo vstupneho suboru
    char line[MAX_LINE_LENGTH];
    while (fgets(line, sizeof(line), inputFile) != NULL) {
        // Osetrenie mozneho konca riadku
        if (line[strlen(line) - 1] == '\n') {
            line[strlen(line) - 1] = '\0';
        }

        // Kontrola vyskytu hladaneho textu
        if (ignoreCase) {
            // Při ignorovani velkosti pismen previest na male pismena
            char lowercaseLine[MAX_LINE_LENGTH];
            char lowercaseNeedle[MAX_LINE_LENGTH];
            strcpy(lowercaseLine, line);
            strcpy(lowercaseNeedle, needle);
            for (int i = 0; lowercaseLine[i] != '\0'; i++) {
                lowercaseLine[i] = tolower(lowercaseLine[i]);
            }
            for (int i = 0; lowercaseNeedle[i] != '\0'; i++) {
                lowercaseNeedle[i] = tolower(lowercaseNeedle[i]);
            }

            if (strstr(lowercaseLine, lowercaseNeedle) != NULL) {
                if (outputFile != NULL) {
                    fprintf(outputFile, "%s\n", line);
                } else {
                    printMatchingLine(line, needle, ignoreCase);
                }
            }
        } else {
            if (strstr(line, needle) != NULL) {
                if (outputFile != NULL) {
                    fprintf(outputFile, "%s\n", line);
                } else {
                    printMatchingLine(line, needle, ignoreCase);
                }
            }
        }
    }

    // Uzavrenie suboru
    fclose(inputFile);
    if (outputFile != NULL) {
        fclose(outputFile);
    }

    return 0;
}
