#include "text_length.h"
#include "System/types.h"

int GetStringLength(const void *string) {
    const s8 *chars = string;
    int length = 0;
    while (chars[length] != 0) {
        length++;
    }
    return length;
}
