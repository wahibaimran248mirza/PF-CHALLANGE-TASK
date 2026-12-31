#include <stdio.h>

int main(void) {
    int m, y;
    printf("Month and year: ");
    if (scanf("%d %d", &m, &y) != 2) return 1;
    if (m < 1 || m > 12 || y < 1583) {
        printf("Invalid input\n");
        return 1;
    }

    int leap = (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
    int days = 31;
    switch (m) {
        case 2: days = leap ? 29 : 28; break;
        case 4: case 6: case 9: case 11: days = 30; break;
    }

    int zm = m, zy = y;
    if (zm == 1) { zm = 13; zy--; }
    else if (zm == 2) { zm = 14; zy--; }

    int k = zy % 100, j = zy / 100;
    int h = (1 + (13 * (zm + 1)) / 5 + k + k / 4 + j / 4 + 5 * j) % 7;
    int start = (h + 6) % 7;

    switch (m) {
        case 1:  printf("January %d\n", y); break;
        case 2:  printf("February %d\n", y); break;
        case 3:  printf("March %d\n", y); break;
        case 4:  printf("April %d\n", y); break;
        case 5:  printf("May %d\n", y); break;
        case 6:  printf("June %d\n", y); break;
        case 7:  printf("July %d\n", y); break;
        case 8:  printf("August %d\n", y); break;
        case 9:  printf("September %d\n", y); break;
        case 10: printf("October %d\n", y); break;
        case 11: printf("November %d\n", y); break;
        case 12: printf("December %d\n", y); break;
    }
    printf("Su Mo Tu We Th Fr Sa\n");

    for (int i = 0; i < start; i++) printf("   ");
    for (int d = 1; d <= days; d++) {
        printf("%2d", d);
        if ((start + d) % 7 == 0 || d == days) printf("\n");
        else printf(" ");
    }
    return 0;
}
