/* Functions - Q6: Convert seconds */
#include <stdio.h>

int main() {
    long long total;
    scanf("%lld", &total);
    long long h = total / 3600;
    long long m = (total % 3600) / 60;
    long long s = total % 60;
    printf("%lld %lld %lld\n", h, m, s);
    return 0;
}
