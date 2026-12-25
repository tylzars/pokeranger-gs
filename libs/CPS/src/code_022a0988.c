#include "types.h"

struct Unkov004_022a0988Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[12];
    /* 50 */ s32 mUnk_50;
};

extern struct Unkov004_022a0988Z gSendFailed;

s32 func_ov004_022a0988(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 1;
    v2 = v1 - 2;
    if (a0 != v2) {
        v3 = v1 - 0x81000000;
        if (a0 != v3) {
            v4 = gSendFailed.mUnk_1c;
            if ((a0 & v4) != (gSendFailed.mUnk_50 & v4)) {
                v1 = 0;
            }
        }
    }
    return v1;
}
