 Task 2.3 notes

Checked where the 12 functions live and put the required ones in `lib.c`.

Functions list:
- strlen -> <string.h> | size_t strlen(const char *s); | string length
- sqrt -> <math.h> | double sqrt(double x); | square root
- pow -> <math.h> | double pow(double x, double y); | power x^y
- rand -> <stdlib.h> | int rand(void); | random int
- toupper -> <ctype.h> | int toupper(int c); | lowercase to uppercase
- isdigit -> <ctype.h> | int isdigit(int c);| checks if char is a digit
- malloc -> <stdlib.h> | void *malloc(size_t size); | allocates heap memory
- time -> <time.h> | time_t time(time_t *timer);| current time
- abs -> <stdlib.h> | int abs(int j); | int absolute value
- fabs -> <math.h> | double fabs(double x); | double absolute value
- memcpy -> <string.h> | void *memcpy(void *restrict s1, const void *restrict s2, size_t n); | copies memory block
- exit -> <stdlib.h> | void exit(int status); | exits program

Header proof (gcc -E):
Each one can be checked by preprocessing a single `#include <...>` line and searching for the function name in the output.

About `-lm`:
Math functions are in a separate library (`libm`) on Linux, so linking usually needs `-lm`. Sometimes it still links without `-lm` if the compiler folds constant calls (`sqrt(2.0)`, `pow(2.0, 10.0)`) using built-ins at compile time.
