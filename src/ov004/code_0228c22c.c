#include "ov004/code_0228bbd4.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228b7bc.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0228c22c.h"
#include "ov004/exchange_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_02297854.h"
#include "code_020779a0.h"
#include "ov004/code_0228cba4.h"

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

    LoadFileToVram("char/jbBgStep3.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", func_02075928);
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

void func_ov004_0228c3e4(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0227dc24(u32 variant);
void StartExchangeWithStatusRecord(void);

void UpdateExchangeSearchFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        StartExchangeWithStatusRecord();
        func_ov004_0227dc24(1);
        func_ov004_02281b5c(func_ov004_0228c3e4);
    }
}

void func_ov004_0228c3e4(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228c40c);
}

void func_ov004_0228c40c(void) {
    func_020779a0(10);
    func_ov004_0228c5f0();
    func_ov004_0228c42c();
    func_ov004_0228c464();
    func_ov004_0228c468();
}

void func_ov004_0228c42c(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_0228c22c();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228c464(void) {}

void func_ov004_0228c468(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c(func_ov004_0228c494);
}

void func_ov004_0228c494(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(UpdateExchangeSearchFadeOut);
}

u8 IsBlendBrightnessFadeSlotBusy(int screen);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
extern u8 gExchangeSearchShowNext;
void func_ov004_0228c528(void);
void func_ov004_0227d498(void);

void UpdateExchangeSearchFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        if (gExchangeSearchShowNext == 0) {
            func_ov004_0227d498();
        }
        if (gExchangeSearchShowNext == 0) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x14, 8);
        func_ov004_02281b5c(func_ov004_0228c528);
    }
}

u8 gExchangeSearchShowNext;

void func_ov004_0228c528(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (gExchangeSearchShowNext == 0 && IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (func_ov004_0227d510() == 0) {
        return;
    }
    ReleaseAnimatedIcon();
    func_ov004_02296e60(0);
    if (gExchangeSearchShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gExchangeSearchShowNext == 0) {
        StopExchangeWithStatusRecord();
        func_ov004_02281b6c(2, 1);
        func_ov004_02281b5c(func_ov004_0228d8e4);
        return;
    }
    func_ov004_02281b6c(0, 0);
    func_ov004_02281b5c(func_ov004_0228b7dc);
}

void func_ov004_0228c5f0(void) {
    s32 v1;

    v1 = GetExchangeOutcome();
    switch (v1) {
        default:
            return;
        case 1:
            gExchangeSearchShowNext = 1;
            func_ov004_02281b5c(func_ov004_0228c494);
            return;
        case 4:
            gExchangeSearchShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(9);
            func_ov004_022921c8(0xd, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(func_ov004_0228c674);
            return;
    }
}

void func_ov004_0228c674(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228c6a0);
}

void func_ov004_0228c6a0(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228c494);
}
