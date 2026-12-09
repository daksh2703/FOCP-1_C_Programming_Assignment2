/* Strings and character arrays - Q2: Run-length encode */
#include <stdio.h>

int main() {
    char s[100000];
    scanf("%s", s);
    int i = 0;
    while (s[i] != '\0') {
        int j = i;
        while (s[j] == s[i]) j++;
        printf("%c%d", s[i], j - i);
        i = j;
    }
    printf("\n");
    return 0;
}
