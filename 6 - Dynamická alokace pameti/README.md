# Turtle Drawing Program

Tento program simuluje jednoduché "korytnačie kreslenie" na plátne pomocou príkazov zo štandardného vstupu.  
Na plátne je možné zapínať/vypínať stopu (`o`) a pohybovať korytnačkou po zadaných rozmeroch.

---

## Funkcionalita

- Program pracuje s plátnom (matica znakov `rows x cols`), ktoré sa na začiatku vyplní bodkami (`.`).
- Na plátne sa zaznamenávajú **stopy korytnačky** (`o`).
- Korytnačka samotná nie je vo výstupe viditeľná – uchováva sa len jej **pozícia a smer**.
- Plátno je "cyklické" – ak korytnačka prekročí okraj, objaví sa na opačnej strane.

---

## Ovládacie príkazy

| Príkaz | Význam |
|--------|--------|
| `r`    | Otočí korytnačku doprava (Right → Down → Left → Up → Right). |
| `l`    | Otočí korytnačku doľava (Right → Up → Left → Down → Right). |
| `m`    | Posunie korytnačku o jedno políčko v aktuálnom smere. |
| `o`    | Prepne stopu na aktuálnej pozícii (`.` ↔ `o`). |
| `f`    | Vytvorí novú korytnačku na začiatku (0,0) so smerom doprava (max. 3 korytnačky). |
| `x`    | Ukončí program a vypíše výsledné plátno. |

---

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
