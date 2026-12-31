#include <stdio.h>

long long gcd(long long a, long long b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcm(long long a, long long b) {
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

int isPrime(long long n) {
    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    for (long long d = 3; d * d <= n; d += 2) {
        if (n % d == 0) return 0;
    }
    return 1;
}

void printFactorization(long long n) {
    printf("%lld = ", n);
    int first = 1;

    int c = 0;
    while (n % 2 == 0) { c++; n /= 2; }
    if (c) {
        if (c > 1) printf("2^%d", c); else printf("2");
        first = 0;
    }

    for (long long d = 3; d * d <= n; d += 2) {
        c = 0;
        while (n % d == 0) { c++; n /= d; }
        if (c) {
            if (!first) printf(" x ");
            if (c > 1) printf("%lld^%d", d, c); else printf("%lld", d);
            first = 0;
        }
    }

    if (n > 1) {
        if (!first) printf(" x ");
        printf("%lld", n);
    }
    printf("\n");
}

long long eulerPhi(long long n) {
    long long ans = n;
    if (n % 2 == 0) {
        while (n % 2 == 0) n /= 2;
        ans -= ans / 2;
    }
    for (long long d = 3; d * d <= n; d += 2) {
        if (n % d == 0) {
            while (n % d == 0) n /= d;
            ans -= ans / d;
        }
    }
    if (n > 1) ans -= ans / n;
    return ans;
}

long long sumOfDivisors(long long n, int *count) {
    long long sum = 0;
    int cnt = 0;
    for (long long d = 1; d * d <= n; d++) {
        if (n % d == 0) {
            sum += d;
            cnt++;
            if (d != n / d) {
                sum += n / d;
                cnt++;
            }
        }
    }
    if (count) *count = cnt;
    return sum;
}

int goldbach(int n, int *p1, int *p2) {
    if (n <= 2 || n % 2 != 0) return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (isPrime(i) && isPrime(n - i)) {
            if (p1) *p1 = i;
            if (p2) *p2 = n - i;
            return 1;
        }
    }
    return 0;
}

int main(void) {
    long long a, b;
    printf("Two numbers: ");
    if (scanf("%lld %lld", &a, &b) != 2) return 1;

    long long g = gcd(a, b);
    printf("gcd(%lld, %lld) = %lld, lcm = %lld\n", a, b, g, lcm(a, b));
    printFactorization(a);
    printFactorization(b);

    int cnt = 0;
    long long sum = sumOfDivisors(a, &cnt);
    printf("%lld has %d divisors, their sum is %lld, phi(%lld) = %lld\n",
           a, cnt, sum, a, eulerPhi(a));

    printf("Perfect numbers below 10000:");
    for (int x = 2; x < 10000; x++) {
        int tmp = 0;
        if (sumOfDivisors(x, &tmp) - x == x) printf(" %d", x);
    }
    printf("\n");

    printf("Goldbach:");
    for (int x = 90; x <= 100; x += 2) {
        int p1 = 0, p2 = 0;
        if (goldbach(x, &p1, &p2)) printf(" %d=%d+%d", x, p1, p2);
    }
    printf("\n");

    return 0;
}
