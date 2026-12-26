#include "ov004/code_02298158.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02297ef4_ov004.h"

extern struct ObjCharRanges *gObjCharRanges;

s32 GetStringLengthWithLimit(const u8 *bytes, s32 limit) {
    s32 index;
    for (index = 0; index < limit; index++) {
        if (bytes[index] == 0) {
            break;
        }
    }
    return index;
}
