/* Nested loops - Q3: Pythagorean triples up to N */
#include <stdio.h>

int main() {
    int N, found = 0;
    scanf("%d", &N);
    for (int a = 1; a <= N; a++) {
        for (int b = a + 1; b <= N; b++) {
            long long s = (long long)a * a + (long long)b * b;
            int c = b + 1;
            while ((long long)c * c < s) c++;
            if (c <= N && (long long)c * c == s) {
                printf("%d %d %d\n", a, b, c);
                found = 1;
            }
        }
    }
    if (!found) printf("None\n");
    return 0;
}
