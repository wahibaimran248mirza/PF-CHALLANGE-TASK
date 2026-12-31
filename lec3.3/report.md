# Task 3.3 notes

Wrote `gen.c` so its output is a valid hello world program when saved to `hello2.c`.

- `diff` / `fc` against a manually typed file shows no mismatch.
- The `printf("hello, world\n");` line is the most annoying one because of escaping quotes and `\n` together (3 backslashes in that `printf` string).
- For `hello, "world"`, there are two escaping layers: first `gen.c` writes the escape into `hello2.c`, then `hello2.c` prints the quotes.
