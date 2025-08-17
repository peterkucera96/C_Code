# Stock HTML Report Generator

## Popis
Tento program číta údaje o akciách zo štandardného vstupu a generuje HTML stránku s prehľadom.  
Pre zvolený ticker zistí deň s **najvyšším objemom (volume)** a vypíše všetky záznamy do tabuľky s výpočtom rozdielu medzi počiatočnou a koncovou cenou (`Diff`).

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
