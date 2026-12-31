#include <stdio.h>

int main(void) {
    int n;
    printf("Rows (1-13): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 13) {
        printf("Invalid input\n");
        return 1;
    }

    for (int r = 0; r < n; r++) {
        for (int sp = 0; sp < (n - r - 1) * 2; sp++) printf(" ");
        long long c = 1;
        for (int k = 0; k <= r; k++) {
            printf("%4lld", c);
            c = c * (r - k) / (k + 1);
        }
        printf("\n");
    }

    printf("\n");

    for (int r = 0; r < 32; r++) {
        for (int sp = 0; sp < 31 - r; sp++) printf(" ");
        long long c = 1;
        for (int k = 0; k <= r; k++) {
            if (c % 2) printf("* ");
            else printf("  ");
            c = c * (r - k) / (k + 1);
        }
        printf("\n");
    }

    return 0;
}
