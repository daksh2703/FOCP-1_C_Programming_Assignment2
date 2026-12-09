/* 1D arrays - Q1: Longest increasing contiguous run */
#include <stdio.h>

int main() {
    int n, a[100000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int best = (n > 0) ? 1 : 0, cur = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[i - 1]) cur++;
        else cur = 1;
        if (cur > best) best = cur;
    }
    printf("%d\n", best);
    return 0;
}
