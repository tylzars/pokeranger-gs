#include "ov004/code_0227e120.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_0228fe1c.h"
#include "ov004/ap_store.h"
#include "types.h"
#include "code_02085854.h"
#include "code_020854c0.h"
#include "ov004/code_02297538.h"
#include "mi_memory.h"
#include "code_02085048.h"
#include "code_02085380.h"
#include "code_022ab20c.h"
#include "code_02085794.h"
#include "code_020792f0.h"
#include "cache_flush_and_invalidate.h"
#include "code_0208e2f0.h"
#include "code_02079d64.h"
#include "code_02085554.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
void func_ov004_02296274(OamRange *range, s32 index, u32 xPos, u32 yPos);

void CreateApScan(void) {
    if (gApScan == NULL) {
        gApScan = func_ov004_022975e8(0x1e60, HEAP_ALIGN_CACHE_LINE);
    }
}

const struct Unkov004_022afd5c data_ov004_022afd5c = {
    {0, 0x3fff0400, 0xffff0000, 0xffffffff, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

ApScan *gApScan;

void ReleaseApScan(void) {
    if (gApScan != NULL) {
        while (WM_GetAllowedChannel() != 0x8000) {
        }
        FreeExpHeapBlockAndClearPointer(&gApScan);
    }
}

s32 func_ov004_0228fe84(void) {
    MIi_CpuClear16(0, gApScan->mEntries, 0x348);
    if (func_02085854(gApScan, (s32(*)(...)) func_ov004_0229007c, 3) != 2) {
        return 0;
    }
    do {
        WM_ReadStatus(&gApScan->mStatus);
    } while (gApScan->mStatus.mUnk_000 != 2);
    *(struct Unkov004_022afd5c *) ((u8 *) gApScan + 0x1648) = data_ov004_022afd5c;
    gApScan->mScanParam.mScanBuf = gApScan->mScanBuf;
    gApScan->mScanParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
    return StartApScan() != 0;
}

void func_ov004_0229007c(WirelessMessage *message);
s32 func_02085c18(WirelessMessageCallback callback, ScanExParam *param);

BOOL StartApScan(void) {
    int startResult;
    startResult = func_02085c18(func_ov004_0229007c, &gApScan->mScanParam);
    if (startResult == 2) {
        return 1;
    }
    return 0;
}

void func_ov004_0229007c(WirelessMessage *a0);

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

extern const u8 data_ov004_022afd54[];
s32 WM_ReadStatus();
s32 WM_Reset();
s32 WM_End();

const u8 data_ov004_022afd50[4] = {0, 0x50, 0xf2, 1};
const u8 data_ov004_022afd54[8] = {0, 0, 0, 0, 0, 0, 0, 0};

s32 func_ov004_0228ff84(void) {
    gApScan->mStopRequested = 1;
    WM_ReadStatus(&gApScan->mStatus);
    if (gApScan->mStatus.mUnk_000 != 2) {
        if (WM_Reset(func_ov004_0229007c) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(&gApScan->mStatus);
        } while (gApScan->mStatus.mUnk_000 != 2);
    }
    if (WM_End(func_ov004_0229007c) != 2) {
        return 0;
    }
    return 1;
}

extern const u8 data_ov004_022afd50[];

struct Unkov004_022900e0Msg;
void func_ov004_022900e0(struct Unkov004_022900e0Msg *a0);

s32 func_ov004_02290020(ApScanEntry **a0) {
    s32 n = 0;
    s32 i;
    ApScanEntry *e = (ApScanEntry *) &gApScan->mEntries;

    *a0 = e;
    for (i = 0; i < 0x14; i++) {
        if (memcmp(e->mBssid, data_ov004_022afd54, 6) != 0) {
            n++;
        }
        e++;
    }
    return n;
}

void func_ov004_0229007c(WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        return;
    }
    if (gApScan->mStopRequested != 0 || a0->mCommand != 0x26) {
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
    /* 0e */ u16 mBssDescCount;
    /* 10 */ struct Unkov004_022900e0Desc *mBssDesc[16];
    /* 50 */ u16 mLinkLevel[1];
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
    for (v5 = 0; v5 < a0->mBssDescCount; v5++) {
        v3 = a0->mBssDesc[v5];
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
            v1[v6].mLinkLevel = a0->mLinkLevel[v5];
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
