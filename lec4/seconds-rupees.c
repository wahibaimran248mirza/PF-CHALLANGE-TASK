#include <stdio.h>

int main(void) {
    long long secs;
    scanf("%lld", &secs);

    long long yr = 365LL * 86400LL;
    long long years = secs / yr;
    long long rem = secs % yr;

    long long days = rem / 86400LL;
    rem %= 86400LL;

    long long hh = rem / 3600LL;
    rem %= 3600LL;

    long long mm = rem / 60LL;
    long long ss = rem % 60LL;

    printf("Years: %lld, Days: %lld, Time: %02lld:%02lld:%02lld\n", years, days, hh, mm, ss);

    long long rs;
    scanf("%lld", &rs);

    long long n5000 = rs / 5000LL; rs %= 5000LL;
    long long n1000 = rs / 1000LL; rs %= 1000LL;
    long long n500  = rs / 500LL;  rs %= 500LL;
    long long n100  = rs / 100LL;  rs %= 100LL;
    long long n50   = rs / 50LL;   rs %= 50LL;
    long long n20   = rs / 20LL;   rs %= 20LL;
    long long n10   = rs / 10LL;   rs %= 10LL;

    printf("5000: %lld\n1000: %lld\n500: %lld\n100: %lld\n50: %lld\n20: %lld\n10: %lld\nCoins: %lld\n",
           n5000, n1000, n500, n100, n50, n20, n10, rs);

    return 0;
}
