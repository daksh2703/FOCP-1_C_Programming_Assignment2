/* Functions - Q3: Rectangle area function */
#include <stdio.h>

long long rectArea(long long length, long long width) {
    return length * width;
}

int main() {
    long long l, w;
    scanf("%lld %lld", &l, &w);
    printf("%lld\n", rectArea(l, w));
    return 0;
}
