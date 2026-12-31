#include <stdio.h>

#define MAX 3000

int factorial(int n, int d[]) {
    d[0] = 1;
    int len = 1;

    for (int k = 2; k <= n; k++) {
        int carry = 0;
        for (int i = 0; i < len; i++) {
            int cur = d[i] * k + carry;
            d[i] = cur % 10;
            carry = cur / 10;
        }
        while (carry) {
            d[len++] = carry % 10;
            carry /= 10;
        }
    }
    return len;
}

int main(void) {
    static int d[MAX];
    int n;

    printf("n (0-1000): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;

    int len = factorial(n, d);

    int sum = 0;
    for (int i = 0; i < len; i++) sum += d[i];

    int zeros = 0;
    while (zeros < len && d[zeros] == 0) zeros++;

    printf("%d! has %d digits, digit sum %d, %d trailing zeros\n", n, len, sum, zeros);

    if (len <= 200) {
        printf("%d! =\n", n);
        for (int i = len - 1; i >= 0; i--) printf("%d", d[i]);
        printf("\n");
    } else {
        printf("First 20 digits: ");
        for (int i = len - 1; i >= len - 20; i--) printf("%d", d[i]);
        printf("...\n");
    }

    return 0;
}
