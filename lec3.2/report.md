# Task 3.2 notes

Kept the borders aligned with widths like `%-20s`, `%3d`, and `%8.2f`, and did all totals inside `printf`.

- `printf("%7.2f", 2 * 1450)` is wrong because `2 * 1450` is an `int`, not a `double`. `-Wall` flags it as a format mismatch.
- `GST 16%` prints fine because it is inside a `%s` string, so `printf` treats `%` as normal text
