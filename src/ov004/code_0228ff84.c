#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_0208e2f0.h"
#include "code_02079d64.h"
#include "code_02085554.h"

struct Unkov004_0228fe84 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_022900e0 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u8 mUnk_20[0x6];
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x1];
};

struct Unkov004_022afd5cB {
    /* 00 */ struct Unkov004_0228fe84 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_0228fe84B {
    /* 00 */ struct Unkov004_022afd5cB mUnk_00;
};

struct Unkov004_022f1a84B {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ struct Unkov004_0228fe84 mUnk_f00;
    /* 0f01 */ u8 pad_f01[0x3ff];
    /* 1300 */ struct Unkov004_022900e0 mUnk_1300;
    /* 132a */ u8 pad_132a[0x31e];
    /* 1648 */ struct Unkov004_0228fe84B mUnk_1648;
    /* 1658 */ u8 pad_1658[0x34];
    /* 168c */ u16 mUnk_168c;
    /* 168e */ u8 pad_168e[0x7ce];
    /* 1e5c */ u8 mUnk_1e5c;
};

extern struct Unkov004_022f1a84B *gApScan;
s32 WM_ReadStatus();
s32 WM_Reset();
s32 _Z19func_ov004_0229007cP15WirelessMessage();
s32 WM_End();

s32 func_ov004_0228ff84(void) {
    gApScan->mUnk_1e5c = 1;
    WM_ReadStatus(&gApScan->mUnk_168c);
    if (gApScan->mUnk_168c != 2) {
        if (WM_Reset(_Z19func_ov004_0229007cP15WirelessMessage) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(&gApScan->mUnk_168c);
        } while (gApScan->mUnk_168c != 2);
    }
    if (WM_End(_Z19func_ov004_0229007cP15WirelessMessage) != 2) {
        return 0;
    }
    return 1;
}

extern u8 data_ov004_022afd50[];
extern u8 data_ov004_022afd54[];

// non-matching: size, frame: 96 bytes larger (0x234 vs 0x1d4); 72 words differ (first +0x0)
s32 func_ov004_022900e0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    void *v13;
    s32 v14;
    s32 v15;
    u8 sp4[132];

    v1 = *(s32 *) ((u8 *) ((u8 *) &gApScan));
    v2 = v1 + 0x1300;
    ((s32(*)()) DC_InvalidateRange)(v1 + 0xf00, 0x400);
    v3 = *(u16 *) ((u8 *) a0 + 0xe);
    v4 = 0;
    if (v3 <= 0) {
        return v3;
    }
    do {
        v5 = *(s32 *) ((u8 *) a0 + (v4 << 2) + 0x10);
        if (*(u8 *) ((u8 *) v5 + 0xc) != 0 && *(u16 *) ((u8 *) v5 + 0x3c) == 0) {
            v6 = v2;
            v7 = 0;
            while (((s32(*)()) memcmp)(v5 + 4, v6 + 0x20, 6) != 0) {
                v7++;
                v6 += 0x2a;
                if (v7 < 0x14) {
                    continue;
                }
                break;
            }
            if (v7 == 0x14) {
                v8 = v2;
                v7 = 0;
                do {
                    v9 = ((s32(*)()) memcmp)(v8 + 0x20, data_ov004_022afd54, 6);
                    if (v9 == 0) {
                        break;
                    }
                    v7++;
                    v8 += 0x2a;
                } while (v7 < 0x14);
                if (v7 == 0x14) {
                    return v9;
                }
            }
            v10 = v2 + v7 * 0x2a;
            ((s32(*)()) MI_CpuCopy8)(v5 + 4, v10 + 0x20, 6);
            ((s32(*)()) MI_CpuCopy8)(v5 + 0xc, v10, 0x20);
            *(u16 *) ((u8 *) v10 + 0x26) = *(u16 *) ((u8 *) a0 + (v4 << 1) + 0x50);
            if ((*(u16 *) ((u8 *) v5 + 0x2c) & 0x10) == 0) {
                *(u8 *) ((u8 *) v10 + 0x28) = 0;
            } else {
                *(u8 *) ((u8 *) v10 + 0x28) = 1;
                ((s32(*)()) WM_GetOtherElements)(sp4, v5);
                v11 = *(u8 *) ((u8 *) sp4);
                v12 = 0;
                if (v11 > 0) {
                    v13 = sp4;
                    do {
                        v14 = *(u8 *) ((u8 *) v13 + (v12 << 3) + 4);
                        if (v14 == 0x30) {
                            *(u8 *) ((u8 *) v10 + 0x28) = 2;
                            break;
                        }
                        if (v14 == 0xdd && (u32) * (u8 *) ((u8 *) v13 + (v12 << 3) + 5) >= 4 &&
                            ((s32(*)()) memcmp)(*(s32 *) ((u8 *) v13 + (v12 << 3) + 8), data_ov004_022afd50, 4) == 0) {
                            *(u8 *) ((u8 *) v10 + 0x28) = 2;
                            break;
                        }
                        v12++;
                    } while (v12 < v11);
                }
            }
        }
        v15 = *(u16 *) ((u8 *) a0 + 0xe);
        v4++;
    } while (v4 < v15);
    return v15;
}
