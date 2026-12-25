#include "ov004/code_0228ff84.h"
#include "types.h"
#include "code_020792f0.h"
#include "cache_flush_and_invalidate.h"
#include "code_0208e2f0.h"
#include "code_02079d64.h"
#include "code_02085554.h"

void _Z19func_ov004_0229007cP15WirelessMessage(WirelessMessage *a0);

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
extern const u8 data_ov004_022afd54[];
s32 WM_ReadStatus();
s32 WM_Reset();
s32 WM_End();

const u8 data_ov004_022afd50[4] = {0, 0x50, 0xf2, 1};
const u8 data_ov004_022afd54[8] = {0, 0, 0, 0, 0, 0, 0, 0};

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

extern const u8 data_ov004_022afd50[];

struct Unkov004_022900e0Msg;
void func_ov004_022900e0(struct Unkov004_022900e0Msg *a0);

s32 _Z19func_ov004_02290020PP11ApScanEntry(ApScanEntry **a0) {
    s32 n = 0;
    s32 i;
    ApScanEntry *e = (ApScanEntry *) &gApScan->mUnk_1300;

    *a0 = e;
    for (i = 0; i < 0x14; i++) {
        if (memcmp(e->mBssid, data_ov004_022afd54, 6) != 0) {
            n++;
        }
        e++;
    }
    return n;
}

void _Z19func_ov004_0229007cP15WirelessMessage(WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        return;
    }
    if (gApScan->mUnk_1e5c != 0 || a0->mCommand != 0x26) {
        return;
    }
    switch (a0->mUnk_08_h[0]) {
        case 5:
            func_ov004_022900e0((struct Unkov004_022900e0Msg *) a0);
            StartApScan();
            break;
        case 4:
            StartApScan();
            break;
        default:
            func_020793c0();
            break;
    }
}

struct Unkov004_022900e0Entry {
    /* 00 */ u8 mSsid[0x20];
    /* 20 */ u8 mBssid[6];
    /* 26 */ u16 mLinkLevel;
    /* 28 */ u8 mCapaLevel;
    /* 29 */ u8 pad_29;
};

struct Unkov004_022900e0Desc {
    /* 00 */ u16 pad_00[2];
    /* 04 */ u8 mBssid[6];
    /* 0a */ u16 mSsidLength;
    /* 0c */ u8 mSsid[0x20];
    /* 2c */ u16 mCapaInfo;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ u16 mGameInfoLength;
};

struct Unkov004_022900e0Elem {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 *mUnk_04;
};

struct Unkov004_022900e0Elems {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov004_022900e0Elem mUnk_04[16];
};

struct Unkov004_022900e0Msg {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ struct Unkov004_022900e0Desc *mUnk_10[16];
    /* 50 */ u16 mUnk_50[1];
};

void func_ov004_022900e0(struct Unkov004_022900e0Msg *a0) {
    struct Unkov004_022900e0Entry *v1 = (struct Unkov004_022900e0Entry *) ((u8 *) gApScan + 0x1300);
    struct Unkov004_022900e0Elems v2;
    struct Unkov004_022900e0Desc *v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    ((void (*)(void *, u32)) DC_InvalidateRange)((u8 *) gApScan + 0xf00, 0x400);
    for (v5 = 0; v5 < a0->mUnk_0e; v5++) {
        v3 = a0->mUnk_10[v5];
        if (v3->mSsid[0] != 0 && v3->mGameInfoLength == 0) {
            for (v6 = 0; v6 < 20; v6++) {
                if (((s32(*)(const void *, const void *, u32)) memcmp)(v3->mBssid, v1[v6].mBssid, 6) == 0) {
                    break;
                }
            }
            if (v6 == 20) {
                for (v6 = 0; v6 < 20; v6++) {
                    if (((s32(*)(const void *, const void *, u32)) memcmp)(v1[v6].mBssid, data_ov004_022afd54, 6) ==
                        0) {
                        break;
                    }
                }
                if (v6 == 20) {
                    return;
                }
            }
            ((void (*)(const void *, void *, u32)) MI_CpuCopy8)(v3->mBssid, v1[v6].mBssid, 6);
            ((void (*)(const void *, void *, u32)) MI_CpuCopy8)(v3->mSsid, v1[v6].mSsid, 0x20);
            v1[v6].mLinkLevel = a0->mUnk_50[v5];
            if ((v3->mCapaInfo & 0x10) == 0) {
                v1[v6].mCapaLevel = 0;
            } else {
                v1[v6].mCapaLevel = 1;
                ((void (*)(void *, void *)) WM_GetOtherElements)(&v2, v3);
                v8 = v2.mUnk_00;
                for (v7 = 0; v7 < v8; v7++) {
                    if (v2.mUnk_04[v7].mUnk_00 == 0x30) {
                        v1[v6].mCapaLevel = 2;
                        break;
                    }
                    if (v2.mUnk_04[v7].mUnk_00 == 0xdd && v2.mUnk_04[v7].mUnk_01 >= 4 &&
                        ((s32(*)(const void *, const void *, u32)) memcmp)(v2.mUnk_04[v7].mUnk_04, data_ov004_022afd50,
                                                                           4) == 0) {
                        v1[v6].mCapaLevel = 2;
                        break;
                    }
                }
            }
        }
    }
}
