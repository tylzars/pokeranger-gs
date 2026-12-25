#include "types.h"
#include "code_02273c50.h"
#include "code_02274b78.h"
#include "code_0208cacc.h"

struct Unkov004_022744acZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov004_022744ac(s32 a0, s32 *a1, s32 a2) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = data_ov004_022ef41c.mUnk_08;
    v2 = a0;
    v3 = 0;
    do {
        if (a1[v3] != 0) {
            do {
                writeNvram(v1, 0x100, v2);
            } while (verify(v2, v1, 0x100, a2) == 0);
        }
        v3++;
        v2 += 0x100;
        v1 += 0x100;
    } while (v3 < 4);
    return writeDisable() != 0;
}

struct Unkov004_02274534Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0xfe];
};

struct Unkov004_02274534Y {
    /* 000 */ u8 pad_00[0xfe];
    /* 0fe */ struct Unkov004_02274534Z mUnk_fe[3];
    /* 3fe */ u8 pad_3fe[0x2];
    /* 400 */ u8 mUnk_400[0x100];
    /* 500 */ u8 mUnk_500[0x4];
};

struct Unkov004_02274534X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

// non-matching: size, frame: 8 bytes smaller (0x8c vs 0x94); 28 words differ (first +0x0)
s32 func_ov004_02274534(struct Unkov004_02274534Y *a0) {
    s32 v1;
    struct Unkov004_02274534Y *v2;
    s32 v3;

    v1 = (*(struct Unkov004_02274534X *) &data_ov004_022ef41c).mUnk_08;
    v2 = a0;
    v3 = 0;
    do {
        a0->mUnk_fe[v3].mUnk_00 = ((s32(*)()) MATH_CalcCRC16)(a0->mUnk_500, v2, 0xfe);
        do {
            ((s32(*)()) writeNvram)(v1, 0x100, v2);
        } while (((s32(*)()) verify)(v2, v1, 0x100, a0->mUnk_400) == 0);
        v3++;
        v2 += 0;
        v1 += 0x100;
    } while (v3 < 4);
    return ((s32(*)()) writeDisable)() != 0;
}
