#include "ov004/code_0228e09c.h"
#include "ov004/code_0228e4c4.h"
#include "ov004/code_0228e4d8.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "ov004/menu_pair_loading.h"
#include "vram_load_2d_graphics.h"
#include "registers.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/hl_scr.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227e120.h"
#include "ov004/sound_data.h"
#include "ov004/connect.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_0226c000.h"
#include "code_0226c6d4.h"
#include "ov004/code_02298698.h"
#include "ov004/code_0228e37c.h"
#include "mi_memory.h"

struct Unkov004_022f1a5c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov004_022f1a5c data_ov004_022f1a5c;

char data_ov004_022b2494[24] = "char/jbBgStep3.ncg.l";
char data_ov004_022b24ac[24] = "char/ybBgStep3.ncl.l";
char data_ov004_022b24c4[20] = "char/xb4Multi.nsc.l";

void func_ov004_0228e09c(void) {
    s32 sp0;

    data_ov004_022f1a5c.mUnk_00 = 0;
    func_ov004_0228e128();
    func_ov004_02281bbc(0, &sp0);
    if (sp0 == 0) {
        func_ov004_0227da28(0x31, -1, 0);
    }
    func_ov004_0227dbd4(2);
    if (sp0 == 0) {
        LoadHlSetScr();
    }
    func_ov004_0227dc5c(0x2c);
    func_ov004_0227d1c8(0);
    func_ov004_0228e1d0();
    func_ov004_0227e120(0);
    StartSoundSeq(0xc);
    func_ov004_02281b5c(StartConnectFadeIn);
}

void func_ov004_0228e128(void) {
    LoadFileToVram(data_ov004_022b2494, (void *) func_02075c28);
    LoadFileToVram(data_ov004_022b24ac, (void *) GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b24c4, (void *) func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct Unkov004_0228e1d0Y {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

struct Unkov004_022afd30 {
    /* 0 */ u32 (*mUnk_00)(u32 unused, u32 size);
    /* 4 */ void (*mUnk_04)(s32 a0, void *a1);
    /* 8 */ u32 mUnk_08;
};

extern "C" const struct Unkov004_022afd30 data_ov004_022afd30 = {ConnectAllocExpHeapBlockWrapper, func_ov004_0228e4d8,
                                                                 0x103};

void func_ov004_0228e1d0(void) {
    ApWorkCopy *v1;
    s32 v2;
    s32 sp0;
    struct Unkov004_0228e1d0Y sp4;

    v1 = GetApWorkCopy();
    MIi_CpuCopy32(&data_ov004_022afd30, &sp4, 0xc);
    func_ov004_02281bbc(0, &sp0);
    if (sp0 == 2) {
        sp4.mUnk_0a = 4;
    } else {
        sp4.mUnk_0a = v1->mEntryIndex + 1;
    }
    v2 = func_ov004_0226c210((struct Unkov004_0226c210 *) &sp4);
    (*(struct Unkov004_022f1a5c *) &data_ov004_022f1a5c).mUnk_04 = v2;
    if (v2 != 0 && sp0 == 0) {
        DWCi_AC_InsertApInfo(v1->mEntryIndex, v1);
    }
    func_ov004_022988b4((u32) 0, (s32) func_ov004_0228e420, 0, (u32) 0x78);
}
