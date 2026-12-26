#include "ov004/code_0227e120.h"
#include "ov004/code_02291e28.h"
#include "cache_flush_and_invalidate.h"
#include "registers.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02281ccc.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022925c8.h"
#include "ov004/code_02292864.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/message_box.h"
#include "types.h"
#include "code_020744a4.h"
#include "code_02079d64.h"
#include "code_020788a0.h"
#include "code_02078944.h"
#include "code_02085554.h"
#include "code_0208e2f0.h"
#include "ov004/code_022924f4.h"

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
