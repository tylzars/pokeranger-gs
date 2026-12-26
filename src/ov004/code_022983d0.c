#include "ov004/code_02298390.h"
#include "ov004/code_022965e4.h"
#include "ov004/oam_buffers.h"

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
