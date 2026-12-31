Did it with reverse digit storage (`d[0]` = units) and no string/ctype headers.

- static` avoids putting a big array on the stack
- log10` sum up to 1000 gives 2568 digits, so 3000 is enough
- Zeros in `1000!`: `200 + 40 + 8 + 1 = 249
- Base 10000 would shrink the array and loops by about 4x
