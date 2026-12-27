#include "code_0208d024.h"
#include "types.h"

int GetStringLength(const void *string) {
    const s8 *chars = string;
    int length = 0;
    while (chars[length] != 0) {
        length++;
    }
    return length;
}
