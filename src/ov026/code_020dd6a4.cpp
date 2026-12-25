#include "types.h"

struct Unkov026_020dd6a4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020dd6a4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020dd6a4X {
    /* 0000 */ s32 mUnk_00[2314];
    /* 2428 */ struct Unkov026_020dd6a4Y **mUnk_2428;
    /* 242c */ s32 pad_242c[5];
    /* 2440 */ u8 mUnk_2440[0x4];
};

s32 _Z13func_0200e588P12Unk0200e724Z(...);

// non-matching: size, frame: 8 bytes larger (0x90 vs 0x88); 18 words differ (first +0x0)
void func_ov026_020dd6a4(struct Unkov026_020dd6a4X *a0) {
    struct Unkov026_020dd6a4Y **v1;
    s32 v2;
    struct Unkov026_020dd6a4Z **v3;
    s32 *v4;

    v1 = a0->mUnk_2428;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_2428 = 0;
    }
    _Z13func_0200e588P12Unk0200e724Z(a0->mUnk_2440);
    for (v2 = 0; v2 < 4; v2++) {
        v3 = *(struct Unkov026_020dd6a4Z ***) ((u8 *) a0 + (v2 << 2) + 0x2478);
        v4 = &a0->mUnk_00[v2 + 2334];
        if (v3) {
            if (v3) {
                (*v3)->mUnk_04(v3);
            }
            *v4 = 0;
        }
    }
}
