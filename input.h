#ifndef INPUT_H
#define INPUT_H
#include <stdio.h>
#define MAX 256

/* ASCII satrni fgets bilan o'qish; uzun yoki bo'sh satrni rad etish. */
static int oqi(char *s) {
    char buf[MAX + 1];
    int i = 0, soz = 0;
    if (!fgets(buf, sizeof buf, stdin)) return 0;
    while (buf[i] && buf[i] != '\n') {
        unsigned char c = (unsigned char)buf[i];
        if (i >= MAX - 1 || (c < 32 && c != '\t') || c > 126)
            return 0;
        if (c != ' ' && c != '\t') soz = 1;
        s[i++] = (char)c;
    }
    s[i] = '\0';
    return soz;
}
#endif
