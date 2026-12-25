#include "code_022a5cd0.h"

s32 GetTextLengthUpToDot(const s8 *text) {
    const s8 *start = text;
    while (*text != '.' && *text != 0) {
        text++;
    }
    return text - start;
}
