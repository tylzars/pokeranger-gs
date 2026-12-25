#include "ov004/code_0228bf00_ov004.h"
#include "code_020757a8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228ba3c.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022969a4.h"
#include "ov004/exchange_search.h"
#include "ov004/exchange_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

char data_ov004_022b2344[20] = "char/xb4Multi.nsc.l";
char data_ov004_022b2358[24] = "char/jbBgStep3.ncg.l";
char data_ov004_022b2370[24] = "char/ybBgStep3.ncl.l";
char data_ov004_022b2388[20] = "char/xb4Multi.nsc.l";
u8 data_ov004_022f1a40;

void func_ov004_0228bf00(void) {
    s32 v1;

    v1 = GetExchangeOutcome();
    switch (v1) {
        default:
            return;
        case 3:
            gExchangeKeyShowNext = 1;
            StopSoundSeq();
            StoreExchangeResultForAp();
            func_ov004_02281b5c(func_ov004_0228bdc0);
            return;
        case 4:
            gExchangeKeyShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(9);
            func_ov004_022921c8(0xd, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(func_ov004_0228bfd8);
            return;
        case 5:
            gExchangeKeyShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(0x12);
            func_ov004_022921c8(0xe, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(func_ov004_0228bfd8);
            return;
    }
}

void func_ov004_0228bfd8(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228c004);
}

void func_ov004_0228c004(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228bdc0);
}

void func_ov004_0228c024(void) {
    data_ov004_022f1a40 = 0;
    func_ov004_0228c060();
    LoadHlSetScr();
    func_ov004_0227dc5c(0x26);
    StartSoundSeq(0x10);
    func_ov004_02281b5c(func_ov004_0228c0e0);
}

s32 func_ov004_0228c060(void) {
    s32 v1;

    LoadFileToVram(data_ov004_022b2344, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void func_ov004_0228c0e0(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_0228c114);
}

void func_ov004_0228c114(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228c138);
}

void func_ov004_0228c138(void) {
    func_ov004_0228c1f8();
    func_ov004_0228c148();
}

void func_ov004_0228c148(void) {}

void func_ov004_0228c14c(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(func_ov004_0228c188);
}

void func_ov004_0228c188(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02296e60(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    func_ov004_02281b6c(0, 0);
    func_ov004_02281ba8(0, 1);
    func_ov004_02281b5c(func_ov004_0228e75c);
}

void func_ov004_0228c1f8(void) {
    s32 v1;

    v1 = data_ov004_022f1a40 + 1;
    data_ov004_022f1a40 = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228c14c);
}

BOOL func_ov004_0228c22c(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void func_ov004_0228c24c(void) {
    gExchangeSearchShowNext = 0;
    func_ov004_0228c2a8();
    LoadHlSetScr();
    func_ov004_0227da28(0x37, -1, 0);
    func_ov004_0227dbd4(2);
    func_ov004_0227dc5c(0x24);
    func_ov004_0227d1c8(0);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_0228c350);
}

s32 func_ov004_0228c2a8(void) {
    s32 v1;

    LoadFileToVram(data_ov004_022b2358, func_02075c28);
    LoadFileToVram(data_ov004_022b2370, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b2388, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void func_ov004_0228c350(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateExchangeSearchFadeIn);
}
