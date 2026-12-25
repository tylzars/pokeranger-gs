#include "code_0226f034.h"
#include "code_0226efc4.h"

s32 func_ov004_0226f034(const u8 *a0, u8 *a1, s32 a2, u32 a3) {
    s32 v1;
    u32 v4;
    s32 v2;
    s32 v3;
    s32 v5;
    union {
        u32 mUnk_00;
        u8 mUnk_00_bytes[4];
    } v6;
    union {
        u32 mUnk_00;
        u8 mUnk_00_bytes[4];
    } v7;
    s32 v8;

    if (a3 >= (u32) (a2 * 3) >> 2) {
        v1 = a2 & 3;
        v2 = a2 - v1;
    } else {
        return -1;
    }
    v3 = 0;
    for (; v3 < v2; v3 += 4) {
        v4 = 0;
        for (v5 = 0; v5 < 4; v5++) {
            v4 |= CodeToValue(a0[v3 + v5]) << ((3 - v5) * 6);
        }
        v6.mUnk_00 = v4;
        for (v8 = 0; v8 < 3; v8++) {
            a1[v3 / 4 * 3 + v8] = v6.mUnk_00_bytes[2 - v8];
        }
    }
    if (v1 != 0) {
        v4 = 0;
        v7.mUnk_00 = 0;
        for (v5 = 0; v5 < v1; v5++) {
            v4 |= CodeToValue(a0[v2 + v5]) << ((3 - v5) * 6);
            v7.mUnk_00 |= v4;
        }
        for (v5 = 0; v5 < v1; v5++) {
            a1[v2 * 3 / 4 + v5] = v7.mUnk_00_bytes[2 - v5];
        }
    }
    return (u32) (a2 * 3) >> 2;
}
