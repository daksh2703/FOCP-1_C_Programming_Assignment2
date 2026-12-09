/* Functions - Q4: Perfect square without sqrt */
#include <stdio.h>

int isPerfectSquare(long long n) {
    if (n < 0) return 0;
    long long lo = 0, hi = 3037000499LL;   /* floor(sqrt(LLONG_MAX)) */
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        long long sq = mid * mid;
        if (sq == n) return 1;
        if (sq < n) lo = mid + 1;
        else hi = mid - 1;
    }
    return 0;
}

int main() {
    long long n;
    scanf("%lld", &n);
    printf("%d\n", isPerfectSquare(n));
    return 0;
}
