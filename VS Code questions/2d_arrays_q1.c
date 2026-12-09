/* 2D arrays - Q1: Row and column sums */
#include <stdio.h>

static int a[500][500];

int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) {
        long long s = 0;
        for (int j = 0; j < c; j++) s += a[i][j];
        printf("%lld", s);
        if (i < r - 1) printf(" ");
    }
    printf("\n");
    for (int j = 0; j < c; j++) {
        long long s = 0;
        for (int i = 0; i < r; i++) s += a[i][j];
        printf("%lld", s);
        if (j < c - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
