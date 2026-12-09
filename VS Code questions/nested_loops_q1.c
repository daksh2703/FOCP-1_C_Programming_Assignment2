/* Nested loops - Q1: Count pairs with a target sum */
#include <stdio.h>

int main() {
    int n, target, a[1000];
    scanf("%d %d", &n, &target);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    long long count = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if ((long long)a[i] + a[j] == target) count++;
    printf("%lld\n", count);
    return 0;
}
