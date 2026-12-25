#include "types.h"
#include "code_02076f40.h"
#include "code_022a4f1c.h"

struct Unkov004_022f2dc0_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

struct Unkov004_022a3f04_2 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04_2 *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022f2dc0_4 *mUnk_a4;
};

s32 func_ov004_022a3310(void) {
    s32 v2;
    OSThread *v4;
    s32 v5;
    struct Unkov004_022f2dc0_4 *v6;
    s32 v7;

    do {
        v2 = 0;
        gSendFailed.mUnk_08 = gSendFailed.mUnk_08 + 1;
        if (gSendFailed.mUnk_08 < 0x400 || gSendFailed.mUnk_08 >= 0x1388) {
            gSendFailed.mUnk_08 = 0x400;
        }
        v4 = OSi_ThreadInfo.mListHead;
        if (OSi_ThreadInfo.mListHead) {
            v5 = gSendFailed.mUnk_08;
            do {
                v6 = v4->mUnk_a4[0];
                if (v6) {
                    v7 = v6->mUnk_00;
                    if (v7 != 0 && v6->mUnk_0a == v5) {
                        v2 = 1;
                        break;
                    }
                }
                v4 = v4->mNext;
            } while (v4);
        }
    } while (v2 != 0);
    return gSendFailed.mUnk_08;
}

s32 func_ov004_022a33b8(void) {
    gSendFailed.mUnk_68[0] = gSendFailed.mUnk_68[2] + gSendFailed.mUnk_68[1] * gSendFailed.mUnk_68[0];
    return gSendFailed.mUnk_68[0] >> 32;
}
