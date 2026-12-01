#include "input.h"
#include <stddef.h>

/* strlen analogi: p va s ayni satr chegarasida, p-s elementlar soni. */
size_t uzunlik(const char *s) {
    const char *p = s;
    while (*p != '\0') p++;
    return (size_t)(p - s);
}
int main(void) {
    char s[MAX];
    puts("Matn kiriting:");
    if (!oqi(s)) {
        puts("Xato: 1-255 belgili ASCII matn kiriting.");
        return 1;
    }
    size_t n = uzunlik(s);
    printf("Uzunlik: %zu\n", n);
    printf("Boshlanish: %p\nOxiri (NUL): %p\n", (void *)s, (void *)(s + n));
    return 0;
}
