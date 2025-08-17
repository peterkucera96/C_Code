//***************************************************************************
//
// Program: Kreslenie rôznych obrazcov do konzoly podľa vstupných hodnôt
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: UPR
//
//***************************************************************************

#include <stdio.h>

int main()
{
    int obrazec = 0;
    int a = 0;
    int b = 0;

    // Načítanie vstupu
    scanf("%d%d%d", &obrazec, &a, &b);

    // Spracovanie vstupu a výpis
    if (obrazec == 0)
    {
        for (int i = 0; i < b; i++)
        {
            for (int j = 0; j < a; j++)
            {
                printf("x");
            }
            printf("\n");
        }
    }
    else if (obrazec == 1)
    {
        for (int i = 0; i < b; i++)
        {
            for (int j = 0; j < a; j++)
            {
                // Vypíše "x" na okraji obdĺžnika
                if (i == 0 || i == b - 1 || j == 0 || j == a - 1)
                {
                    printf("x");
                }
                else
                {
                    // Vnútorný priestor je prázdny
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    else if (obrazec == 2)
    {
        int cislo = 0;
        for (int i = 0; i < b; i++)
        {
            for (int j = 0; j < a; j++)
            {
                // Vypíše "x" na okraji obdĺžnika
                if (i == 0 || i == b - 1 || j == 0 || j == a - 1)
                {
                    printf("x");
                }
                else
                {
                    // Vnútorný priestor obsahuje číslo
                    printf("%d", cislo % 10);
                    cislo++;
                }
            }
            printf("\n");
        }
    }
    else if (obrazec == 3)
    {
        for (int i = 0; i < b; i++)
        {
            for (int j = 0; j < a; j++)
            {
                // Vypíše "x" na diagonále
                if (j == i)
                {
                    printf("x");
                }
                else
                {
                    // Ostatní místa budou mezerami
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    else if (obrazec == 6)
    {
        // Písmeno T
        for (int i = 0; i < b; i++)
        {
            for (int j = 0; j < a; j++)
            {
                // Vypíšeme "x" na horizontální čáře písmena T
                if (i == 0 || j == a / 2)
                {
                    printf("x");
                }
                else
                {
                    // Ostatní místa budou mezerami
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    else if (obrazec == 9)
    {
        int cislo = 0;
        for (int i = 0; i < b; i++)
        {
            for (int j = 0; j < a; j++)
            {
                // Vypíšeme "x" na okraji obdélníku
                if (i == 0 || i == b - 1 || j == 0 || j == a - 1)
                {
                    printf("x");
                }
                else
                {
                    // Vnútorný priestor obsahuje číslo
                    printf("%d", (cislo++) % 10);
                }
            }
            printf("\n");
        }
    }
    else
    {
        printf("Neznámy obrazec\n");
    }

    return 0;
}