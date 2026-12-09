/* 2D arrays - Q4: Count local peaks */
#include <stdio.h>

static int a[500][500];

int main() {
    int r, c, peaks = 0;
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int ok = 1;
            if (i > 0     && a[i-1][j] >= a[i][j]) ok = 0;
            if (i < r - 1 && a[i+1][j] >= a[i][j]) ok = 0;
            if (j > 0     && a[i][j-1] >= a[i][j]) ok = 0;
            if (j < c - 1 && a[i][j+1] >= a[i][j]) ok = 0;
            if (ok) peaks++;
        }
    }
    printf("%d\n", peaks);
    return 0;
}
