# Histogram čísel v C

Tento program vykresľuje **horizontálny alebo vertikálny histogram** podľa vstupných údajov.  
Používa sa na vizualizáciu počtu výskytov čísel v zadanom intervale.

---

## Funkcionalita

- Načítava údaje zo **štandardného vstupu**.
- Podporuje 2 módy:
  - **`h`** – horizontálny histogram
  - **`v`** – vertikálny histogram
- Ak sa medzi vstupnými číslami nachádzajú hodnoty mimo požadovaného intervalu, program ich spočíta a vypíše ako *invalid*.

---

## Príklad vstupu a výstupu

### Vstup:
h
10 5
5 6 7 5 8 9 5 10 4 12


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



