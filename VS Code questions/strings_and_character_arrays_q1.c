/* Strings and character arrays - Q1: Count vowels, consonants, digits, spaces */
#include <stdio.h>
#include <ctype.h>

int main() {
    char s[1000];
    int v = 0, c = 0, d = 0, sp = 0;
    fgets(s, sizeof s, stdin);
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char ch = s[i];
        if (isalpha(ch)) {
            char l = tolower(ch);
            if (l == 'a' || l == 'e' || l == 'i' || l == 'o' || l == 'u') v++;
            else c++;
        } else if (isdigit(ch)) d++;
        else if (ch == ' ') sp++;
    }
    printf("%d %d %d %d\n", v, c, d, sp);
    return 0;
}
