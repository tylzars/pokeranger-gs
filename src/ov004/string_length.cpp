#include "ov004/string_length.h"
#include "types.h"

extern "C" {

s32 GetStringLengthWithLimit(const u8 *bytes, s32 limit) {
    s32 index;
    for (index = 0; index < limit; index++) {
        if (bytes[index] == 0) {
            break;
        }
    }
    return index;
}
}
