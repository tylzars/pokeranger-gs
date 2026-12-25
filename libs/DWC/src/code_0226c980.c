#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_0226c980.h"

struct Unkov004_022ef340_7 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B_5 *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

struct Unkov004_0226c210B_5 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18[0x4];
};

s32 func_ov004_0226c980(void) {
    struct Unkov004_0226c210B_5 *v1;

    v1 = (*(struct Unkov004_022ef340_7 *) &data_ov004_022ef340).mUnk_0c;
    return v1 ? v1->mUnk_09 : 0;
}
