#include "ov004/code_0228c6c0.h"
#include "code_020757a8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/ap_scan_screen.h"
#include "ov004/code_0228c9ec.h"
#include "ov004/code_0228cb58.h"
#include "ov004/ap_scan.h"
#include "ov004/code_0228fde0.h"
#include "ov004/code_0228fe50.h"
#include "ov004/code_0228ff84.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

char data_ov004_022b239c[24] = "char/jbBgStep3.ncg.l";
char data_ov004_022b23b4[24] = "char/ybBgStep3.ncl.l";
char data_ov004_022b23cc[20] = "char/xb4Multi.nsc.l";

void func_ov004_0228c6c0(void) {
    gApScanKind.mUnk_02 = 0;
    gApScanKind.mUnk_00 = 0;
    func_ov004_0228c728();
    func_ov004_0227da28(0x33, -1, 0);
    LoadHlSetScr();
    func_ov004_0227dbd4(2);
    func_ov004_0227dc5c(0x33);
    func_ov004_0227d1c8(0);
    CreateApScan();
    func_ov004_0228fe84();
    StartSoundSeq(0xa);
    func_ov004_02281b5c(func_ov004_0228c7d0);
}

void func_ov004_0228c728(void) {
    LoadFileToVram(data_ov004_022b239c, func_02075c28);
    LoadFileToVram(data_ov004_022b23b4, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b23cc, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228c7d0(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_0228c824);
}

void func_ov004_0228c824(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(1);
    func_ov004_02281b5c(func_ov004_0228c860);
}

void func_ov004_0228c860(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228c888);
}

void func_ov004_0228c888(void) {
    UpdateApScanInput();
    func_ov004_0228c9ec();
    func_ov004_0228c9f0();
    func_ov004_0228c8a0();
}

void func_ov004_0228c8a0(void) {
    s32 v1;
    s32 v2;
    ApScanEntry *b4;

    gApScanKind.mUnk_02 = gApScanKind.mUnk_02 + 1;
    if (gApScanKind.mUnk_02 < 0x12c) {
        return;
    }
    StopSoundSeq();
    v1 = func_ov004_02290020(&b4);
    if (v1 == 0) {
        gApScanKind.mUnk_00 = 2;
        func_ov004_022921c8(0xf, 1, 1, -1, 0);
        StartSoundSeq(0x12);
        func_ov004_0227d554();
        func_ov004_02281b5c(func_ov004_0228cb58);
        return;
    }
    for (v2 = 0; v2 < v1; v2++) {
        if (b4[v2].mCapaLevel != 2) {
            break;
        }
    }
    if (v2 == v1) {
        gApScanKind.mUnk_00 = 3;
        func_ov004_022921c8(0xe, 1, 1, -1, 0);
        StartSoundSeq(0x12);
        func_ov004_0227d554();
        func_ov004_02281b5c(func_ov004_0228cb58);
        return;
    }
    gApScanKind.mUnk_00 = 1;
    StartSoundSeq(0xf);
    func_ov004_02281b5c(func_ov004_0228ca1c);
}

struct Unkov004_022f1a48 gApScanKind;
