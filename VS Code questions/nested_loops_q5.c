/* Nested loops - Q5: Closest pair difference */
#include <stdio.h>

int main() {
    int n;
    long long a[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
    long long best = -1;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long d = a[i] - a[j];
            if (d < 0) d = -d;
            if (best < 0 || d < best) best = d;
        }
    }
    printf("%lld\n", best);
    return 0;
}
