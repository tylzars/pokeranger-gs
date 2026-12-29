#include "character_code_value.h"

s32 CodeToValue(u32 code) {
    s32 value;
    if (code >= 0x41 && code <= 0x5a) {
        return code - 0x41;
    }
    if (code >= 0x61 && code <= 0x7a) {
        value = code - 0x61;
        return value + 0x1a;
    }
    if (code >= 0x30 && code <= 0x39) {
        value = code - 0x30;
        return value + 0x34;
    }
    if (code == 0x2b) {
        return 0x3e;
    }
    if (code == 0x2f) {
        return 0x3f;
    }
    return -(code != 0x3d);
}
