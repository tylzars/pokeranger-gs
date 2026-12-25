#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02291e28.h"
#include "cache_flush_and_invalidate.h"
#include "registers.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02281ccc.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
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

u8 data_ov004_022afe30[10] = {8, 0, 8, 0, 1, 1, 0, 0, 1, 1};

const u8 data_ov004_022afdd8[6] = {0};
const u16 data_ov004_022afe3a[4] = {4, 0x1d, 0xfc, 0x44};
const u16 data_ov004_022afe74[6][2] = {{0xd8, 0x50}, {0xd8, 0x50}, {0xe6, 0x4f},
                                       {0xe6, 0x4f}, {0xe6, 0x48}, {0xda, 0x5c}};
const u8 data_ov004_022afee4[6] = {0, 0, 0x46, 0x46, 0x4f, 0x2f};

void func_ov004_022921c8(u32 a0, s32 a1, u8 a2, u32 a3, u32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    MessageFile *v7;
    void *v8;
    s32 v10;
    s32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    MessageBox *v16;
    u8 b28[8];
    s32 b24;

    v1 = data_ov004_022afe30[5];
    v2 = data_ov004_022afe30[6];
    v3 = data_ov004_022afe30[7];
    v4 = data_ov004_022afe30[8];
    v5 = data_ov004_022afe30[9];
    b28[0] = data_ov004_022afe30[4];
    v7 = data_ov004_022f19d8;
    b28[1] = v1;
    b28[2] = v2;
    b28[3] = v3;
    b28[4] = v4;
    b28[5] = v5;
    v8 = GetMessageEntryAndWriteDigit(v7, a0, a3, a4);
    gMessageBox = (MessageBox *) func_ov004_022975e8(0x20, 4);
    gMessageBox->mKind = a1;
    gMessageBox->mResult = -2;
    gMessageBox->mAdjustBrightness = a2;
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x1f, 0);
    gMessageBox->mBox = CreateOamRangeFromNceImage(0, data_ov004_022afee4[a1], 0);
    func_ov004_02296274(gMessageBox->mBox, -1, 0x100, 0);
    func_ov004_02296364(gMessageBox->mBox, -1, 0);
    v10 = 0;
    v11 = data_ov004_022afeec[a1];
    if (v11 > 0) {
        v12 = (u8 *) data_ov004_022afe56[a1];
        v13 = 0;
        do {
            v14 = *v12;
            v12++;
            gMessageBox->mButtons[v10] = CreateOamRangeFromNceImage(0, v14, 0);
            func_ov004_02296274(gMessageBox->mButtons[v10], -1, 0x100, v13);
            func_ov004_02296364(gMessageBox->mButtons[v10], -1, 0);
            v10++;
            v15 = ((u8 *) data_ov004_022afeec)[a1];
        } while (v10 < v15);
    }
    gMessageBox->mTextCanvas = func_ov004_02296af4(0, 0x20, 0xc, 1, &b24, 0);
    gMessageBox->mText = func_ov004_02295f60(0, b24, 0);
    func_ov004_0229701c((struct Unkov004_02296dfc *) gMessageBox->mTextCanvas, 0, 0, data_ov004_022afe74[a1][0],
                        data_ov004_022afe74[a1][1], 2, func_ov004_0227dd8c(), v8);
    v16 = gMessageBox;
    func_ov004_022970f0((struct Unkov004_02296af4Y *) v16->mTextCanvas, 0x100, 0, v16->mText, 0);
    WriteWinInOutBits(0, 0, 0x1f, 0);
    WriteWinInOutBits(0, 1, 0x1f, b28[gMessageBox->mKind]);
    WriteWinInOutBits(0, 3, 0x1f, 1);
    WriteWinRect(0, 1, data_ov004_022afe3a);
    PlaceMessageBox(0xc0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x6000;
    if (a2 != 0) {
        gMessageBox->mTask =
            (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) AdvanceMessageBoxBrightnessDown, 0, (u32) 0x78);
        return;
    }
    gMessageBox->mTask = (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) AdvanceMessageBoxSlideIn, 0, (u32) 0x78);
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

const char data_ov004_022afde0[] = "NWCUSBAP";

const u8 data_ov004_022afeec[5] = {0x2, 0x1, 0x2, 0x1, 0x2};
