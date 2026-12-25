#include "ov004/code_022890b0.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02288aa0.h"
#include "ov004/code_022892bc.h"
#include "ov004/code_02289d94.h"
#include "ov004/code_0228a9cc.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/hl_scr.h"
#include "types.h"

const s8 data_ov004_022afb8c[8] = {-1, 0x23, 0x27, -1, 0x23, 0x2f, -1, 0};

void func_ov004_022890b0(u32 a0) {
    data_ov004_022f1a28 = a0;
}

void func_ov004_022890c0(void) {
    ApWorkCopy *v1;
    struct Unkov004_02297a30 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    OamEntry *v8;
    OamEntry *v9;

    v1 = GetApWorkCopy();
    v2 = (struct Unkov004_02297a30 *) func_ov004_022975e8(0x48, 4);
    data_ov004_022f1a2c.mUnk_08 = v2;
    v2->mUnk_43 = v1->mDnsNone;
    data_ov004_022f1a2c.mUnk_08->mUnk_42 = 0xc;
    func_ov004_022894d0();
    func_ov004_022892bc();
    if (data_ov004_022f1a2c.mUnk_01 == 0) {
        func_ov004_0227da28(0x30, data_ov004_022afb8c[func_ov004_02281be4()], v1->mEntryIndex + 1);
    } else {
        func_ov004_0227da28(0x45, -1, 0);
    }
    func_ov004_0227dbd4(1);
    LoadHlListScr();
    v3 = data_ov004_022f1a2c.mUnk_04 * 0x37;
    func_ov004_0228f758(2, 0x55, 0xf1, 0x41, v3 / 0x91);
    data_ov004_022f1a2c.mUnk_08->mUnk_14 = func_ov004_02296bfc(0, 1);
    v4 = 0;
    v5 = 0;
    do {
        (&data_ov004_022f1a2c.mUnk_08->mUnk_18)[v4] = func_ov004_022964e0(v5, 0x29);
        v4++;
    } while (v4 < 7);
    v7 = v1->mEntry.mSetType;
    switch (v7) {
        case 1:
            data_ov004_022f1a2c.mUnk_08->mUnk_34 = func_ov004_022964e0(0, 0x50);
            v8 = data_ov004_022f1a2c.mUnk_08->mUnk_34;
            v8->mAttr2 = (v8->mAttr2 & ~0xc00) | 0xc00;
            break;
        case 2:
            data_ov004_022f1a2c.mUnk_08->mUnk_34 = func_ov004_022964e0(0, 0x51);
            v9 = data_ov004_022f1a2c.mUnk_08->mUnk_34;
            v9->mAttr2 = (v9->mAttr2 & ~0xc00) | 0xc00;
            break;
    }
    data_ov004_022f1a2c.mUnk_08->mUnk_3c =
        (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) (TaskCallback) func_ov004_0228ae14, 0, (u32) 0x6e);
    data_ov004_022f1a2c.mUnk_08->mUnk_00 =
        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) (TaskCallback) func_ov004_0228b374, 0, (u32) 0x78);
    func_ov004_0228a088();
    func_ov004_0228ae98();
    func_ov004_02281b5c(func_ov004_0228950c);
}

s32 data_ov004_022f1a28;
