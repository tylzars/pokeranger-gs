#include "code_02090b00.h"

char *strchr(const char *s, int c) {
    char ch = c;
    char current = *s++;
    if (current) {
        do {
            if (current == ch) {
                return s - 1;
            }
            current = *s++;
        } while (current);
    }
    if (ch != 0) {
        return 0;
    }
    return s - 1;
}
