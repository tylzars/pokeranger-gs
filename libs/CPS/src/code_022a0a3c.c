#include "types.h"
#include "code_022a0a28.h"
#include "code_022a4f1c.h"

struct Unkov004_022f2d06_22 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_22 *mUnk_08;
};

struct Unkov004_022a24f4_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

s32 func_ov004_022a09ec();

s32 func_ov004_022a0a3c(s32 a0) {
    return gSendFailed.mUnk_50 == 0 || a0 == gSendFailed.mUnk_50 || a0 == 0x7f000001 || func_ov004_022a09ec(a0) != 0 ||
           is_multicast(a0) != 0;
}
