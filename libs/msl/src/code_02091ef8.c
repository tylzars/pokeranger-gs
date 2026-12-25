#include "code_02091ef8.h"

// non-matching: order: 15 words differ (first +0x4)
s32 func_02091ef8(u8 *a0, u8 *a1) {
    s32 v1;
    u32 v3;
    s32 v2;
    u32 v4;

    while (v3 != 0) {
        v1 = *a0;
        a0++;
        if (v1 >= 0 && v1 < 0x80) {
            v1 = data_020a196c[v1];
        }
        v2 = *a1;
        a1++;
        v3 = v1 & 0xff;
        if (v2 >= 0 && v2 < 0x80) {
            v2 = data_020a196c[v2];
        }
        v4 = v2 & 0xff;
        if (v3 < v4) {
            return -1;
        }
        if (v3 > v4) {
            return 1;
        }
    }
    return 0;
}
