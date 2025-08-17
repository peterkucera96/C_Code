# Program na generovanie obrazcov

Tento program je určený na cvičenie a demonstráciu práce s cyklami a podmienkami v jazyku C. Program umožňuje vypisovať rôzne obrazce podľa zadaných parametrov.

## Popis programu

Program načíta tri vstupy od používateľa:

1. **obrazec** – číslo určujúce typ obrazca  
2. **a** – šírka obrazca  
3. **b** – výška obrazca  

Na základe týchto hodnôt program vypíše na obrazovku rôzne vzory:

| Obrazec | Popis |
|----------|-------|
| 0        | Plný obdĺžnik (`x`) |
| 1        | Obdĺžnik s okrajom (`x`) a prázdnym vnútrom |
| 2        | Obdĺžnik s okrajom (`x`) a vnútornými číslami (číta sa od 0 od začiatku každého riadku) |
| 3        | Diagonála (`x`) |
| 6        | Písmeno T (`x`) |
| 9        | Obdĺžnik s okrajom (`x`) a postupnými číslami naprieč celým obrazcom |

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