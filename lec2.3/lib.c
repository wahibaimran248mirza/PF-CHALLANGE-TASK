#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <limits.h>

int main(void) {
    printf("strlen(\"Programming\") = %zu\n", strlen("Programming"));
    printf("sqrt(2.0) = %.6f\n", sqrt(2.0));
    printf("pow(2.0, 10.0) = %.0f\n", pow(2.0, 10.0));
    printf("abs(-42) = %d\n", abs(-42));
    printf("toupper('q') = %c\n", (char)toupper('q'));
    printf("isdigit('7') = %d\n", isdigit('7'));
    printf("INT_MAX = %d\n", INT_MAX);

    return 0;
}
