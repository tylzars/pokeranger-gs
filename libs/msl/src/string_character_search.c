#include "string_character_search.h"

char *strchr(const char *string, int character) {
    char ch = character;
    char current = *string++;
    if (current) {
        do {
            if (current == ch) {
                return string - 1;
            }
            current = *string++;
        } while (current);
    }
    if (ch != 0) {
        return 0;
    }
    return string - 1;
}
