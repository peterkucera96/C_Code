# Drawing Program in C

## Popis
Tento program demonštruje kreslenie rôznych tvarov a animácií v termináli pomocou ANSI escape sekvencií. Program umožňuje vykresľovať:

- Preškrtnuté čiarované linky (`draw_dashed_line`)
- Schody (`draw_stairs`)
- Kvetiny (`draw_flower`)
- Lúky plné kvetín (`draw_meadow`)
- Interaktívne animácie (voliteľná voľba, zatiaľ prázdna)

Program používa funkcie pre pohyb kurzora, nastavenie farby pozadia a vykresľovanie "pixelov" v textovom termináli.

## Súbory
- `main.c` – hlavný program, ktorý číta vstup používateľa a spúšťa kreslenie
- `drawing.h` – knižnica funkcií pre kreslenie, pohyb kurzora a animácie


## Spustenie programu
1. Skopírujte zdrojový kód `main.c`.  
2. Skopilujte program pomocou `clang` alebo `gcc`:

```bash
clang main.c -o main

# alebo 

gcc main.c -o main
```

3. Po kompilácii spustite program: 

```bash
./main
```
