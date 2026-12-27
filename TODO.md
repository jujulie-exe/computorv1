# Computorv1 — Piano 28 Dic – 3 Gen

**Regole:**
- Prima formula e 3 casi su carta, poi codice.
- Fine blocco: commit + riga "prossimo passo".
- **Ordine di taglio se salta un blocco:** 1. `A3` → 2. `B5` → 3. `L4` (il resto non si tocca).

## Calendario
- [ ] **Lun 28 (Treno andata):** A1, B1
- [ ] **Lun 28 (Treno ritorno):** L1
- [ ] **Mar 29 (Treno andata):** B2
- [ ] **Mar 29 (Treno ritorno):** *Margine*
- [ ] **Mer 30 (Smart - mattina):** B3, B4
- [ ] **Mer 30 (Smart - sera):** L2
- [ ] **Gio 31 (Treno andata):** A2
- [ ] **Gio 31 (Ritorno) + Ven 1:** *Libero*
- [ ] **Sab 2 (Mattina):** B6, B5, A3
- [ ] **Sab 2 (Pomeriggio):** L3, L4
- [ ] **Dom 3 (Mattina):** L5 + *2 blocchi margine*

## Deep Work
- [ ] **A1 — Zero e NaN:** `√0 = 0` e negativi rifiutati (`NaN != NaN`).
- [ ] **A2 — Overflow:** Riscrivi passo Halley con rapporti o stima iniziale vicina → `10^300` termina.
- [ ] **A3 — Stima iniziale:** Riporta `S` in `[1, 4)` con `√(4^k · m) = 2^k · √m` → `< 10` iterazioni ovunque.
- [ ] **B1 — Modello:** Polinomio come vettore di coefficienti (`sinistra - destra`) → 6 esempi ridotti su carta.
- [ ] **B2 — Parser:** Segno, coefficiente, esponente (inverti segno dopo `=`) → output uguale a B1.
- [ ] **B3 — Grado 0 e 1:** Gestisci `a0` e isola `X` → `"Infinite"`, `"nessuna"` e `-0.25` corretti.
- [ ] **B4 — Grado 2:** `Δ = a1^2 - 4*a2*a0` → escono `0.905239` e `-0.475131`.
- [ ] **B5 — Cancellazione:** Usa prodotto radici `a0/a2` → `x^2 - 10^8 x + 1` dà `~10^-8`.
- [ ] **B6 — Complesse:** Se `Δ < 0`, `-a1/2a2 ± (√(-Δ)/2|a2|)i` → `-0.2 ± 0.4i`.

## Low Energy
- [ ] **L1 — Makefile e .gitignore:** `computor` compila da clone pulito.
- [ ] **L2 — STDIN:** Senza argomenti leggi con `std::getline` → stesso output di `argv`.
- [ ] **L3 — Output:** 6 cifre significative, niente `-0` → formato identico al subject.
- [ ] **L4 — Pulizia:** Rinomina `sorces-test` e `Implentation` → `make re` senza errori.
- [ ] **L5 — Prova difesa:** Spiega `Δ` e Newton ad alta voce senza appunti.

---
**Prossimo passo:** Scaricare PDF/doc e verificare compilazione offline (15 min stasera).
