/* Nested loops - Q4: Pairs with equal digit sums */
#include <stdio.h>

int digitSum(long long n) {
    int s = 0;
    while (n > 0) { s += n % 10; n /= 10; }
    return s;
}

int main() {
    int n, ds[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        long long v;
        scanf("%lld", &v);
        ds[i] = digitSum(v);
    }
    long long count = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (ds[i] == ds[j]) count++;
    printf("%lld\n", count);
    return 0;
}
