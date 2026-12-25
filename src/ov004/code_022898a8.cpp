#include "ov004/code_022898a8.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_02289d48.h"
#include "ov004/code_02289d94.h"
#include "ov004/code_0228a9cc.h"
#include "ov004/scroll_bar.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02298698.h"
#include "ov004/code_0228a438.h"
#include "ov004/code_0228b48c.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_0228b52c.h"
#include "ov004/code_0228a4cc.h"
#include "ov004/sound_data.h"
#include "types.h"
#include "code_020724c8.h"

const u8 data_ov004_022afbac[11] = {0x0, 0x1, 0x2, 0x2, 0x3, 0x4, 0x5, 0x6, 0x6, 0x7, 0x8};

void func_ov004_022898a8(u32 a0) {
    if (!IsJb3ListIdEnabled(a0)) {
        StartSoundSeq(9);
        return;
    }
    switch (a0) {
        case 2:
        case 3:
            StartSoundSeq(6);
            func_ov004_02289a28(((a0 - 2) ^ 1) != 0);
            return;
        case 7:
        case 8:
            StartSoundSeq(6);
            func_ov004_02289a94(((a0 - 7) ^ 1) != 0);
            return;
    }
    data_ov004_022f1a2c.mUnk_08->mUnk_40 = a0;
    if (a0 == 0xb || a0 == 0xc) {
        func_ov004_0228b340();
        if (!IsJb3ListRecordValid()) {
            StartSoundSeq(9);
            func_ov004_022921c8(6, 1, 1, -1, 0);
            func_ov004_02281b5c(func_ov004_0228b52c);
            return;
        }
        if (a0 == 0xb) {
            StartSoundSeq(6);
        } else {
            StartSoundSeq(0xe);
        }
    } else if (a0 == 0xd) {
        func_ov004_0228b340();
        StartSoundSeq(7);
    } else {
        StartSoundSeq(6);
        func_ov004_0228a4cc(0, 1, func_ov004_0228ac40(data_ov004_022afbac[a0]));
        func_ov004_0228a7bc();
    }
    DisableScrollBarInput();
    func_ov004_02281b5c(func_ov004_02289d28);
}

void func_ov004_02289a28(s32 a0) {
    ApWorkCopy *v1;
    s32 v2;

    v1 = GetApWorkCopy();
    if (v1->mIpNone == a0) {
        return;
    }
    if (a0 != 0) {
        v2 = data_ov004_022f1a2c.mUnk_08->mUnk_43 != 0;
    } else {
        v2 = 0;
        data_ov004_022f1a2c.mUnk_08->mUnk_43 = v1->mDnsNone;
    }
    SetApWorkIpNone(a0);
    SetApWorkDnsNone(v2);
    func_ov004_0228a088();
}

void func_ov004_02289a94(s32 a0) {
    s32 v1;

    v1 = GetApWorkCopy()->mDnsNone;
    if (v1 == a0) {
        return;
    }
    data_ov004_022f1a2c.mUnk_08->mUnk_43 = a0;
    SetApWorkDnsNone(a0);
    func_ov004_0228a088();
}

void func_ov004_02289acc(void) {
    struct Unkov004_02297a30 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = data_ov004_022f1a2c.mUnk_08;
    if (v1->mUnk_38 != 0) {
        return;
    }
    v2 = v1->mUnk_41;
    if (v2 != 0) {
        v1->mUnk_41 = v2 - 1;
    }
    v3 = GetScrollBarEvent();
    switch (v3) {
        default:
            break;
        case 0:
            break;
        case 1:
            data_ov004_022f1a2c.mUnk_08->mUnk_45 = 1;
            break;
        case 2:
            if (data_ov004_022f1a2c.mUnk_08->mUnk_41 != 0) {
                break;
            }
            func_ov004_0227df88();
            v4 = GetScrollBarOffset() * 0x91;
            data_ov004_022f1a2c.mUnk_04 = v4 / 0x37;
            func_ov004_0228a088();
            data_ov004_022f1a2c.mUnk_08->mUnk_41 = 4;
            break;
        case 3:
            data_ov004_022f1a2c.mUnk_08->mUnk_45 = 0;
            v5 = GetScrollBarOffset() * 0x91;
            data_ov004_022f1a2c.mUnk_04 = v5 / 0x37;
            StartSoundSeq(0x13);
            func_ov004_0228a088();
            v6 = FX_ModS32(data_ov004_022f1a2c.mUnk_04, 0x1d);
            if (v6 == 0) {
                func_ov004_0228af70();
                break;
            }
            if (v6 < 0x10) {
                data_ov004_022f1a2c.mUnk_08->mUnk_38 =
                    (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0228aca8, 0, (u32) 0x78);
                break;
            }
            data_ov004_022f1a2c.mUnk_08->mUnk_38 =
                (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0228ad70, 0, (u32) 0x78);
            break;
        case 4:
            if (data_ov004_022f1a2c.mUnk_04 == 0) {
                if (data_ov004_022f1a2c.mUnk_08->mUnk_46 != 0) {
                    break;
                }
                StartSoundSeq(9);
                data_ov004_022f1a2c.mUnk_08->mUnk_46 = 1;
                break;
            }
            StartSoundSeq(0x13);
            data_ov004_022f1a2c.mUnk_08->mUnk_38 =
                (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0228aca8, 0, (u32) 0x78);
            break;
        case 6:
            if (data_ov004_022f1a2c.mUnk_04 == 0x91) {
                if (data_ov004_022f1a2c.mUnk_08->mUnk_46 != 0) {
                    break;
                }
                StartSoundSeq(9);
                data_ov004_022f1a2c.mUnk_08->mUnk_46 = 1;
                break;
            }
            StartSoundSeq(0x13);
            data_ov004_022f1a2c.mUnk_08->mUnk_38 =
                (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0228ad70, 0, (u32) 0x78);
            break;
        case 5:
        case 7:
            data_ov004_022f1a2c.mUnk_08->mUnk_46 = 0;
            break;
    }
}

void func_ov004_02289d28(void) {
    DisableScrollBarInput();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(UpdateJb3ListFadeOut);
}
