/* 2D arrays - Q3: Find a saddle point */
#include <stdio.h>

static int a[500][500];

int main() {
    int r, c;
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int minInRow = 1, maxInCol = 1;
            for (int k = 0; k < c; k++)
                if (a[i][k] < a[i][j]) { minInRow = 0; break; }
            for (int k = 0; k < r; k++)
                if (a[k][j] > a[i][j]) { maxInCol = 0; break; }
            if (minInRow && maxInCol) {
                printf("%d %d %d\n", i, j, a[i][j]);
                return 0;
            }
        }
    }
    printf("None\n");
    return 0;
}
