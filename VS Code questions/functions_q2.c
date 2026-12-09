/* Functions - Q2: Count multiples in a range */
#include <stdio.h>

long long countMultiples(long long n, long long k) {
    return n / k;
}

int main() {
    long long n, k;
    scanf("%lld %lld", &n, &k);
    printf("%lld\n", countMultiples(n, k));
    return 0;
}
