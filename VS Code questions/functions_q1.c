/* Functions - Q1: Find maximum of three integers */
#include <stdio.h>

int maxOfThree(int a, int b, int c) {
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    printf("%d\n", maxOfThree(a, b, c));
    return 0;
}
