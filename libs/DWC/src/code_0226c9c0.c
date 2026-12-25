#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_0226ca7c.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "code_0226ebe8.h"
#include "code_02079d64.h"

struct Unkov004_022ef340_5 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B_3 *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

struct Unkov004_0226c210B_3 {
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

s32 func_ov004_0226c9c0(void) {
    return data_ov004_022ef340.mUnk_0c->mUnk_0c;
}

struct Unkov004_0226c9d4Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
};

void func_ov004_0226c9d4(s32 a0) {
    s32 v6;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v4;

    v1 = *(u8 *) ((u8 *) (*(struct Unkov004_0226c9d4Z *) &data_ov004_022ef340).mUnk_0c + 0x22);
    if (v1 == 0) {
        v1 = ((s32(*)()) DWCi_ConvConnectAPType)(a0);
    }
    *(u8 *) ((u8 *) (*(struct Unkov004_0226c9d4Z *) &data_ov004_022ef340).mUnk_0c + 0x17) = v1;
    v2 = ((s32(*)()) WCM_GetApEssid)(0);
    if (v2 != 0) {
        ((s32(*)()) DC_InvalidateRange)(v2, 0x20);
        ((s32(*)()) DWCi_AC_GetPostalCode)(v2, (*(struct Unkov004_0226c9d4Z *) &data_ov004_022ef340).mUnk_0c + 0x18);
    }
    v3 = 0;
    v4 = (*(struct Unkov004_0226c9d4Z *) &data_ov004_022ef340).mUnk_0c;
    v5 = v4;
    do {
        v6 = *(s8 *) ((u8 *) v5 + 0x18);
        if (v6 < 0x20 || v6 > 0x7e) {
            ((s32(*)()) MI_CpuFill8)(v4 + 0x18, 0, 0xa);
            return;
        }
        v3++;
        v5++;
    } while (v3 < 0xa);
}
