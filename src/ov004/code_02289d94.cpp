#include "code_0208e290.h"
#include "ov004/code_02289d94.h"
#include "registers.h"
#include "ov004/bg2_scr_buffer.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228a438.h"
#include "ov004/code_0228a4cc.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_022969a4.h"
#include "ov004/blend_brightness_fade.h"
#include "code_022745c8.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_02287b10.h"
#include "ov004/code_0228cb58.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228d400.h"
#include "ov004/code_0228e09c.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_02290730.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/record_saved.h"
#include "ov004/sub_screen_message.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_02074f54.h"
#include "vram_load_2d_graphics.h"
#include "code_02079d64.h"
#include "code_0208e2dc.h"

const u16 data_ov004_022afaee[9] = {0, 0x60, 0xe0, 0x140, 0x1c0, 0x240, 0x2a0, 0x320, 0x3a0};
char data_ov004_022b22b0[24] = "char/ybObjMain.ncl.l";

extern "C" void UpdateJb3ListRelease(void) {
    s32 i;
    ApWorkCopy *v1;
    s32 v2;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0229897c(0, data_ov004_022f1a2c.mUnk_08->mUnk_00);
    func_ov004_0229897c(1, data_ov004_022f1a2c.mUnk_08->mUnk_3c);
    for (i = 0; i < 7; i++) {
        DeleteOamEntry((&data_ov004_022f1a2c.mUnk_08->mUnk_18)[i]);
    }
    if (data_ov004_022f1a2c.mUnk_08->mUnk_34) {
        DeleteOamEntry(data_ov004_022f1a2c.mUnk_08->mUnk_34);
    }
    func_ov004_0228f830();
    func_ov004_02296e60(0);
    func_ov004_0227df88();
    if (data_ov004_022f1a2c.mUnk_08->mUnk_40 != 0xc) {
        HideSubScreenMessage();
    }
    func_ov004_0228f5a4();
    DeleteLoadedFile(data_ov004_022f1a2c.mUnk_08->mUnk_08);
    for (i = 0; i < 2; i++) {
        DeleteLoadedFile((&data_ov004_022f1a2c.mUnk_08->mUnk_0c)[i]);
    }
    LoadFileToVram(data_ov004_022b22b0, GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x1d);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xe10;
    v2 = data_ov004_022f1a2c.mUnk_08->mUnk_40;
    switch (v2) {
        case 0:
        case 1:
            func_ov004_02281ba8(v2, 0);
            func_ov004_02281b6c(2, 0);
            func_ov004_02281b5c(func_ov004_0228727c);
            break;
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
            i = v2 - 4;
            if ((u32) v2 >= 9) {
                i -= 2;
            }
            func_ov004_02281b6c(2, 0);
            func_ov004_02281ba8(i, 0);
            func_ov004_02281b5c(func_ov004_02287dbc);
            break;
        case 11:
            v1 = GetApWorkCopy();
            v1->mEntry.mNetmaskCidr = DWCi_BACKUPlConvMaskCidr(v1->mNetmask);
            if (v1->mIpNone != 0) {
                MI_CpuFill8(v1->mEntry.mIp, 0, 4);
                MI_CpuFill8(v1->mEntry.mGateway, 0, 4);
                MI_CpuFill8(v1->mNetmask, 0, 4);
                v1->mEntry.mNetmaskCidr = 0;
            }
            if (v1->mDnsNone != 0) {
                MI_CpuFill8(v1->mEntry.mDns, 0, 8);
            }
            func_ov004_02281b6c(2, 0);
            func_ov004_02281ba8(0, 0);
            func_ov004_02281b5c(func_ov004_0228e09c);
            break;
        case 12:
            func_ov004_02281b6c(0, 0);
            func_ov004_02281b5c(SetupRecordSaved);
            break;
        case 13:
            if (data_ov004_022f1a2c.mUnk_01 == 0) {
                func_ov004_02281b6c(2, 1);
                func_ov004_02281b5c(func_ov004_0228cba4);
            } else {
                CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
                func_ov004_02281b6c(0, 1);
                func_ov004_02281b5c(func_ov004_0228d8e4);
            }
            break;
    }
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1a2c.mUnk_08);
}

void func_ov004_0228a088(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = FX_DivS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
    func_ov004_022970dc(data_ov004_022f1a2c.mUnk_08->mUnk_14, 0);
    v2 = v1;
    v3 = 0;
    do {
        func_ov004_0228a148(v2, v3);
        v3++;
        v2++;
    } while (v3 < 5);
    CopyBg2ScrBufferRect(data_ov004_022f1a2c.mUnk_08->mUnk_08 + (data_ov004_022afaee[v1] << 1), 0, 0x1e, 0x13);
    v4 = 0;
    do {
        func_ov004_0228a2e4(v1, v4);
        v4++;
        v1++;
    } while (v4 < 5);
    RequestBg2ScrUpload();
    func_ov004_02297188((struct Unkov004_02296dfc_4 *) data_ov004_022f1a2c.mUnk_08->mUnk_14);
    func_ov004_0228a7bc();
}

void func_ov004_0228a148(s32 a0, s32 a1) {
    ApWorkCopy *v1;
    s32 v2;
    s32 v3;
    u8 b0[36];

    v1 = GetApWorkCopy();
    switch (a0) {
        case 0:
            func_ov004_0228a5d0(v1->mEntry.mSsids[0], a1);
            return;
        case 1:
            v2 = v1->mEntry.mWepMode;
            switch (v2) {
                case 0:
                    return;
                case 1:
                    v3 = 0xa;
                    break;
                case 2:
                    v3 = 0x1a;
                    break;
                case 3:
                    v3 = 0x20;
                    break;
            }
            if (v1->mEntry.mWepNotation == 1) {
                v3 = v3 / 2;
            }
            MI_CpuFill8(b0, 0, 0x21);
            func_0208e2dc(b0, 0x2a, v3);
            func_ov004_0228a5d0(b0, a1);
            return;
        case 3:
            if (v1->mIpNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mEntry.mIp, a1);
            return;
        case 4:
            if (v1->mIpNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mNetmask, a1);
            return;
        case 5:
            if (v1->mIpNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mEntry.mGateway, a1);
            return;
        case 7:
            if (v1->mDnsNone != 0) {
                return;
            }
            func_ov004_0228a724(v1->mEntry.mDns, a1);
            return;
        case 8:
            if (v1->mDnsNone != 0) {
                return;
            }
            func_ov004_0228a724(&v1->mEntry.mDns[4], a1);
            return;
        case 2:
        case 6:
        default:
            return;
    }
}

void func_ov004_0228a2e4(s32 a0, s32 a1) {
    struct Unkov004_02297a30 *v11;
    s32 v10;
    s32 v9;
    s32 v7;
    s32 v5;
    struct Unkov004_02297a30 *v4;
    s32 v3;
    s32 v2;
    ApWorkCopy *v1;

    v1 = GetApWorkCopy();
    switch (a0) {
        case 0:
        case 1:
            v2 = 0;
            v3 = 0;
            if (IsJb3ListIdEnabled(v2) == 0) {
                v3 = 2;
            }
            break;
        case 2:
            v5 = 0;
            v3 = 0;
            if (v1->mIpNone != 0) {
                v2 = 1;
                v7 = 4;
            } else {
                v2 = 2;
                v7 = 3;
            }
            v4 = data_ov004_022f1a2c.mUnk_08;
            if (v4->mUnk_04[0] != 0) {
                v3 = 1;
            }
            if (v4->mUnk_04[1] != 0) {
                v5 = 1;
            }
            func_ov004_0228a4cc(v7, v5, a1);
            break;
        case 3:
        case 4:
        case 5:
            v2 = 0;
            v3 = v1->mIpNone != 0 ? 2 : 0;
            break;
        case 6:
            v9 = 0;
            v3 = 0;
            if (v1->mDnsNone != 0) {
                v2 = 1;
                v10 = 4;
            } else {
                if (v1->mIpNone == 0) {
                    v3 = 2;
                }
                v2 = 2;
                v10 = 3;
            }
            v11 = data_ov004_022f1a2c.mUnk_08;
            if (v11->mUnk_04[2] != 0) {
                v3 = 1;
            }
            if (v11->mUnk_04[3] != 0) {
                v9 = 1;
            }
            func_ov004_0228a4cc(v10, v9, a1);
            break;
        case 7:
        case 8:
            v2 = 0;
            v3 = v1->mDnsNone != 0 ? 2 : 0;
            break;
        default:
            v2 = 0;
            v3 = 2;
            break;
    }
    func_ov004_0228a4cc(v2, v3, a1);
}
