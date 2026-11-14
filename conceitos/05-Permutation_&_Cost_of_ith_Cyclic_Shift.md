# Cyclic Shift

Numero do moves necessario para levar o Jth elemento posisao correspondente na outra array com left ou right shif

```cpp
for (int j = 1; j <= n; j++)
    {
        int moves = (posA[j] - posB[j] + n) % n;
        freq[moves]++;
    }
```
