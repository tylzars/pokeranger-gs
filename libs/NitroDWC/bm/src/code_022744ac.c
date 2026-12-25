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

struct Unk02274534 {
    /* 00 */ u8 pad_00[0xfe];
    /* fe */ u16 mUnk_fe;
};

struct Unkov004_02274534X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov004_02274534(u8 *a0) {
    s32 i;
    u32 v1;
    u8 *p;

    v1 = (*(struct Unkov004_02274534X *) &data_ov004_022ef41c).mUnk_08;
    p = a0;
    for (i = 0; i < 4; i++) {
        ((struct Unk02274534 *) a0)[i].mUnk_fe = ((u32(*)()) MATH_CalcCRC16)(a0 + 0x500, p, 0xfe);
        do {
            ((s32(*)()) writeNvram)(v1, 0x100, p);
        } while (((s32(*)()) verify)(p, v1, 0x100, a0 + 0x400) == 0);
        p += 0x100;
        v1 += 0x100;
    }
    return ((s32(*)()) writeDisable)() != 0;
}
