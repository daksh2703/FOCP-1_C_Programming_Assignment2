/* 2D arrays - Q2: Check matrix symmetry */
#include <stdio.h>

static int a[500][500];

int main() {
    int n, sym = 1;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < n && sym; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i][j] != a[j][i]) { sym = 0; break; }
    printf(sym ? "YES\n" : "NO\n");
    return 0;
}
