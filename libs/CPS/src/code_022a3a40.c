#include "types.h"
#include "code_02078944.h"
#include "code_022a3a04.h"

struct Unkov004_022f2c7c_6 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ s32 (*mUnk_18)();
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s64 mUnk_68;
    /* 070 */ s64 mUnk_70;
    /* 078 */ s64 mUnk_78;
    /* 080 */ u8 pad_80[0x9c];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ s32 mUnk_160;
};

struct Unkov004_022a3a40Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1f];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

extern struct Unkov004_022f2c7c_6 gSendFailed;
s32 func_ov004_022a04fc();

// non-matching: size, frame: 48 bytes larger (0x238 vs 0x208); 110 words differ (first +0x4)
s32 func_ov004_022a3a40(s32 a0, s32 a1, s32 a2, s32 a3, struct Unkov004_022a3a40Z *a4) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s64 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    u32 v15;
    s64 v16;
    s32 v17;
    s32 v18;
    s64 v19;
    s32 v20;
    s64 v21;
    s32 v22;

    v1 = a0;
    v2 = 0;
    v3 = a1;
    v4 = a2;
    v5 = a3;
    v6 = 0;
    a4->mUnk_34 = 0;
    v7 = ((s64(*)()) OS_GetTick)();
    v8 = (s32) (v7 >> 16);
    while (gSendFailed.mUnk_48() != 0 && v3 != 0 && a4->mUnk_08 == 4) {
        v9 = ((s64(*)()) OS_GetTick)();
        if ((s32) (v9 >> 16) - v8 < 0x9f) {
            v10 = a4->mUnk_28;
            ((s32(*)()) tcp_write_do2)(v1, v3, v4, v5, a4, v6);
            v11 = ((s64(*)()) OS_GetTick)();
            v12 = (s32) (v11 >> 16);
            do {
                func_ov004_022a04fc();
                if (gSendFailed.mUnk_48() != 0 && a4->mUnk_08 == 4 && a4->mUnk_28 != a4->mUnk_30) {
                    v13 = ((s64(*)()) OS_GetTick)();
                    if ((s32) (v13 >> 16) - v12 < 0xf) {
                        if (v6 != 0) {
                            v14 = a4->mUnk_2c;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            } while (v6 == 0 || v14 == 0);
            v15 = a4->mUnk_30 - v10;
            if (v15 > (u32) (a4->mUnk_28 - v10)) {
                v15 = 0;
            }
            v2 += v15;
            if (v15 != 0) {
                v16 = ((s64(*)()) OS_GetTick)();
                v8 = (s32) (v16 >> 16);
            }
            a4->mUnk_28 = a4->mUnk_30;
            v17 = a4->mUnk_08;
            if (v17 == 4) {
                v18 = a4->mUnk_2c;
            }
            if (v17 == 4 && v18 == 0 && v15 == 0) {
                if (v6 == 0) {
                    v19 = ((s64(*)()) OS_GetTick)();
                    v20 = (s32) (v19 >> 16);
                    do {
                        if (gSendFailed.mUnk_48() != 0) {
                            v21 = ((s64(*)()) OS_GetTick)();
                            if ((s32) (v21 >> 16) - v20 >= 0xf) {
                                if (a4->mUnk_2c == 0) {
                                    v6 = 1;
                                    break;
                                }
                                break;
                            }
                        } else {
                            if (a4->mUnk_2c == 0) {
                                v6 = 1;
                                break;
                            }
                            break;
                        }
                        func_ov004_022a04fc();
                    } while (a4->mUnk_2c == 0);
                }
            } else {
                v6 = 0;
            }
            if (v15 < v3) {
                v1 += v15;
                v3 -= v15;
            } else {
                v22 = v15 - v3;
                v1 = v4 + v22;
                v4 = 0;
                v3 = v5 - v22;
                v5 = 0;
            }
            continue;
        }
        break;
    }
    return v2;
}
