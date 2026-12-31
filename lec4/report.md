# Task 4.1 notes

Kept it strictly to `/` and `%` with no loops or `if`s in the calculation.

- `365 * 86400 * 1000000` overflows a normal `int` so the result goes crazy; `LL` keeps the math in `long long`.
- Greedy works fine for PKR notes here because big notes cover most of the sum cleanly.
- Example where greedy fails: denominations `1, 3, 4` for `6` -> greedy gives `4+1+1` (3 coins), better is `3+3` (2 coins).
