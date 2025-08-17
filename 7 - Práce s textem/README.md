# Normalizácia textu

## Popis programu
Tento program načíta `n` riadkov textu a normalizuje každé slovo tak, aby prvé písmeno bolo veľké a ostatné písmená malé. Program zároveň vypisuje štatistiky pôvodného a normalizovaného textu, konkrétne počet malých písmen, veľkých písmen a medzier.


## Funkcionalita
- Normalizácia slov: prvé písmeno veľké, ostatné malé.
- Zachovanie medzier medzi slovami.
- Výpočet štatistík:
  - `lowercase`: počet malých písmen
  - `uppercase`: počet veľkých písmen
  - `spaces`: počet medzier
- Podpora riadkov s maximálne 50 znakmi.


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

