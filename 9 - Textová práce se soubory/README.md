# Vyhľadávanie textu v súbore 

## Popis
Tento program vyhľadáva zadaný text vo vstupnom súbore a vypisuje riadky, ktoré obsahujú hľadaný text. Podporuje ignorovanie veľkosti písmen a výstup do súboru. Bonusovo sa zhodný text zvýrazní červenou farbou pri výstupe na obrazovku.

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
./main <input_file> <needle> [-i] [-o output_file]
```


- <input_file> – cesta k vstupnému súboru
- <needle> – text, ktorý hľadáte
- -i – ignorovanie veľkosti písmen (voliteľné)
- -o output_file – uloženie výsledku do súboru (voliteľné)
