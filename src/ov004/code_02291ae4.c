#include "ov004/code_02291ae4.h"
#include "ov004/code_0227e120.h"
#include "code_02085c18.h"
#include "code_020792f0.h"
#include "code_020854c0.h"
#include "code_02085854.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_02084568.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "code_02085048.h"
#include "code_02085794.h"
#include "code_020858dc.h"
#include "cache_flush_and_invalidate.h"
#include "registers.h"
#include "ov004/messages.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022925c8.h"
#include "ov004/code_02292864.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/message_box.h"
#include "code_020744a4.h"
#include "code_020788a0.h"
#include "code_02085554.h"
#include "code_0208e2f0.h"
#include "ov004/code_022924f4.h"

const struct Unk02291ae4B data_ov004_022afdec = {
    {0, 0x3fff0400, 0xffff0000, 0xffffffff, 0x200002, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0}};

struct Unkov004_02291c9cZ *data_ov004_022f1a98;

BOOL func_ov004_02291ae4(void (*a0)(u32)) {
    OSOwnerInfo b0;

    data_ov004_022f1a98 = (struct Unkov004_02291c9cZ *) func_ov004_022975e8(0x1ba0, 0x20);
    data_ov004_022f1a98->mUnk_1370 = a0;
    data_ov004_022f1a98->mUnk_1b88 = OS_GetTick();
    if (func_02085854(*(struct Unkov004_02291c9cZ *volatile *) &data_ov004_022f1a98, (s32(*)(...)) func_ov004_02291d98,
                      3) == 2) {
        do {
            WM_ReadStatus(&data_ov004_022f1a98->mUnk_13b8);
        } while (data_ov004_022f1a98->mUnk_13b8 != 2);
        *(struct Unk02291ae4B *) ((u8 *) data_ov004_022f1a98 + 0x1374) = data_ov004_022afdec;
        data_ov004_022f1a98->mUnk_1374.mScanBuf = data_ov004_022f1a98->mUnk_f00;
        data_ov004_022f1a98->mUnk_1374.mMaxChannelTime = WM_GetDispersionScanPeriod();
        OS_GetOwnerInfo(&b0);
        MI_CpuCopy8(data_ov004_022afde0, data_ov004_022f1a98->mUnk_1374.mSsid, 8);
        data_ov004_022f1a98->mUnk_1374.mSsid[9] = 1;
        MI_CpuCopy8(b0.nickName, &data_ov004_022f1a98->mUnk_1374.mSsid[12], b0.nickNameLength << 1);
        if (func_ov004_02291c68()) {
            data_ov004_022f1a98->mUnk_1b90 = func_ov004_022988b4(0, func_ov004_0229208c, NULL, 0x78);
            return 1;
        }
    }
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1a98);
    return 0;
}

s32 func_ov004_02291c68(void) {
    return func_02085c18((WirelessMessageCallback) func_ov004_02291d98, &data_ov004_022f1a98->mUnk_1374) == 2;
}

BOOL func_ov004_02291c9c(void) {
    TaskEntry *v1;
    struct Unkov004_02291c9cZ *v2;

    data_ov004_022f1a98->mUnk_1b94 = 1;
    WM_ReadStatus(&data_ov004_022f1a98->mUnk_13b8);
    if (data_ov004_022f1a98->mUnk_13b8 != 2) {
        if (WM_Reset((WMCallback) func_ov004_02291d98) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(&data_ov004_022f1a98->mUnk_13b8);
        } while (data_ov004_022f1a98->mUnk_13b8 != 2);
    }
    if (WM_End((WMCallback) func_ov004_02291d98) != 2) {
        return 0;
    }
    v1 = data_ov004_022f1a98->mUnk_1b90;
    if (v1 != 0) {
        func_ov004_0229897c(0, v1);
    }
    v2 = data_ov004_022f1a98;
    while (v2->mUnk_1b94 != 2) {
    }
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1a98);
    return 1;
}

void SetUsbScanCallback(void (*a0)(u32)) {
    data_ov004_022f1a98->mUnk_1370 = a0;
}

void func_ov004_02291d98(struct Unkov004_02291d98Z *a0) {
    struct Unkov004_02291c9cZ *v1;

    if (a0->mUnk_02 != 0) {
        return;
    }
    v1 = data_ov004_022f1a98;
    if (v1->mUnk_1b94 != 0) {
        if (a0->mUnk_00 == 2) {
            v1->mUnk_1b94 = 2;
        }
        return;
    }
    if (a0->mUnk_00 != 0x26) {
        return;
    }
    switch (a0->mUnk_08) {
        case 5:
            if (v1->mUnk_1b96 != 0) {
                func_ov004_02291f80(a0);
            } else {
                func_ov004_02291e28(a0);
            }
            func_ov004_02291c68();
            return;
        case 4:
            func_ov004_02291c68();
            return;
        default:
            func_020793c0();
            return;
    }
}

const u8 data_ov004_022afdd8[6] = {0};

void func_ov004_02291e28(struct Unkov004_02291d98Z *a0) {
    Unkov004_02291c9cZ *v1;
    WMBssDesc *v2;
    s32 i;
    s32 j;

    for (i = 0; i < a0->mUnk_0e; i++) {
        v2 = a0->mUnk_10[i];
        DC_InvalidateRange(v2, 0xc0);
        if (memcmp(v2->mSsid, data_ov004_022afde0, 8) == 0) {
            v1 = data_ov004_022f1a98;
            for (j = 0; j < 16; j++) {
                if (memcmp(v2->mBssid, v1->mUnk_1300[j].mUnk_00, 6) == 0) {
                    if (v1->mUnk_1300[j].mUnk_06 == 0 && (v2->mSsid[9] & 1)) {
                        if (v1->mUnk_1370) {
                            v1->mUnk_1370(1);
                        }
                        return;
                    }
                    goto next;
                }
            }
            for (j = 0; j < 16; j++) {
                if (memcmp(v1->mUnk_1300[j].mUnk_00, data_ov004_022afdd8, 6) == 0) {
                    MI_CpuCopy8(v2->mBssid, v1->mUnk_1300[j].mUnk_00, 6);
                    data_ov004_022f1a98->mUnk_1300[j].mUnk_06 = (v2->mSsid[9] & 1) ? 1 : 0;
                    break;
                }
            }
        }
    next:;
    }
}

void func_ov004_02291f80(struct Unkov004_02291d98Z *a0) {
    Unkov004_02291c9cZ *v1;
    WMBssDesc *v2;
    s32 i;
    s32 v3;
    s32 j;
    Unkov004_02291c9cZ *v4;

    v1 = data_ov004_022f1a98;
    if (v1->mUnk_1b95 != 0) {
        if (v1->mUnk_1370) {
            v1->mUnk_1370(v1->mUnk_1b95);
        }
        return;
    }
    DC_InvalidateRange(v1->mUnk_f00, 0x400);
    v3 = a0->mUnk_0e;
    i = 0;
    if (v3 > 0) {
        v4 = v1 = data_ov004_022f1a98;
        do {
            v2 = a0->mUnk_10[i];
            if (memcmp(v2->mSsid, data_ov004_022afde0, 8) == 0 && (v2->mSsid[9] & 1)) {
                for (j = 0; j < 16; j++) {
                    if (memcmp(v2->mBssid, v4->mUnk_1300[j].mUnk_00, 6) == 0) {
                        if (v4->mUnk_1300[j].mUnk_06 != 0) {
                            break;
                        }
                        if (!v4->mUnk_1370) {
                            v4->mUnk_1b95 = 1;
                            return;
                        }
                        v4->mUnk_1370(1);
                        return;
                    }
                }
            }
            i++;
        } while (i < v3);
    }
}

void func_ov004_0229208c(TaskEntry *a0, void *a1) {
    Unkov004_02291c9cZ *v1;
    OSTick v2;
    s32 i;
    s32 v3;
    s32 v4;

    v2 = OS_GetTick();
    v1 = data_ov004_022f1a98;
    if (v2 < v1->mUnk_1b88 + 0x17f898) {
        return;
    }
    v4 = 0;
    v3 = 0;
    for (i = 0; i < 16; i++) {
        if (memcmp(v1->mUnk_1300[i].mUnk_00, data_ov004_022afdd8, 6) != 0) {
            if (v1->mUnk_1300[i].mUnk_06 != 0) {
                v3 = 1;
            } else {
                v4 = 1;
            }
        }
    }
    if (v3 && v4) {
        if (v1->mUnk_1370) {
            v1->mUnk_1370(2);
        }
    } else if (v3) {
        if (v1->mUnk_1370) {
            v1->mUnk_1370(1);
        }
    } else if (!v4) {
        if (v1->mUnk_1370) {
            v1->mUnk_1370(0);
        }
    }
    data_ov004_022f1a98->mUnk_1b90 = 0;
    data_ov004_022f1a98->mUnk_1b96 = 1;
    func_ov004_0229895c(0, a0);
}

const char data_ov004_022afde0[] = "NWCUSBAP";
