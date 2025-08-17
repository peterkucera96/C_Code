//***************************************************************************
//
// Program: Rozmenenie sumy na bankovky
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: UPR
//
//***************************************************************************

#include <stdio.h>

int main()
{
    int ciastka;
    printf("Zadejte sumu na rozmenenie: ");

    if (scanf("%d", &ciastka) != 1)
    {
        printf("Chyba pri vstupe. Zadajte platné číslo.\n");
        return 1;
    }

    int zaokrouhlenie = (ciastka / 100) * 100;

    int bankovky5000 = zaokrouhlenie / 5000;
    int zbytok5000 = zaokrouhlenie % 5000;
    int bankovky2000 = zbytok5000 / 2000;
    int zbytok2000 = zbytok5000 % 2000;
    int bankovky1000 = zbytok2000 / 1000;
    int zbytok1000 = zbytok2000 % 1000;
    int bankovky500 = zbytok1000 / 500;
    int zbytok500 = zbytok1000 % 500;
    int bankovky200 = zbytok500 / 200;
    int zbytok200 = zbytok500 % 200;
    int bankovky100 = zbytok200 / 100;

    printf("Bankovka 5000: %dx\n", bankovky5000);
    printf("Bankovka 2000: %dx\n", bankovky2000);
    printf("Bankovka 1000: %dx\n", bankovky1000);
    printf("Bankovka 500: %dx\n", bankovky500);
    printf("Bankovka 200: %dx\n", bankovky200);
    printf("Bankovka 100: %dx\n", bankovky100);

    return 0;
}
