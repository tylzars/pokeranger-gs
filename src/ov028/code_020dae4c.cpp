#include "ov028/code_020dab74.h"
#include "unk_virtuals.h"
#include "main/code_02025fc4.h"

s32 func_ov028_020d9e38(...);

s32 func_ov028_020d9e38(...);

struct Unkov028_020da564Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[567];
    /* 08e0 */ s32 mUnk_8e0;
    /* 08e4 */ s32 pad_8e4[1079];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ s32 pad_19c4[1];
    /* 19c8 */ u8 mUnk_19c8[0x4];
};

struct Unkov028_020da8f4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c8];
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dabd8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov028_020dabd8X {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unkov028_020dabd8Z *mUnk_3c;
    /* 40 */ struct UnkS32x2 *mUnk_40;
};

void CDemoCloud::func_ov028_020dae4c() {
    for (s32 i = 0; i <= 0x10; i++) {
        for (s32 j = 0; j <= 0x14; j++) {
            mUnk_10[i][j] = MATH_Rand16_i(&gRandContext, 0);
        }
    }
    ((UnkVirtuals *) this)->func_v4(1);
    mUnk_04 = -0x1000;
}

void CDemoCloud::func_ov028_020daed0() {
    mUnk_10d0 = 0;
}
