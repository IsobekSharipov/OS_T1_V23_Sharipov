#include "input.h"

/* ctype.h o'rniga ASCII belgilar diapazoni ishlatiladi. */
char katta(char c) {
    if (c >= 'a' && c <= 'z') return c - 'a' + 'A';
    return c;
}
char kichik(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A' + 'a';
    return c;
}
void ozgartir(const char *s, char *a, char *b, char *d) {
    int i = 0, bosh = 1;
    for (; s[i]; i++) {
        a[i] = katta(s[i]);
        b[i] = kichik(s[i]);
        d[i] = bosh ? katta(s[i]) : kichik(s[i]);
        bosh = s[i] == ' ' || s[i] == '\t';
    }
    a[i] = b[i] = d[i] = '\0';
}
int main(void) {
    char s[MAX], a[MAX], b[MAX], d[MAX];
    puts("Matn kiriting:");
    if (!oqi(s)) {
        puts("Xato: 1-255 belgili ASCII matn kiriting.");
        return 1;
    }
    ozgartir(s, a, b, d);
    printf("Katta: %s\nKichik: %s\nBosh harf: %s\n", a, b, d);
    return 0;
}
