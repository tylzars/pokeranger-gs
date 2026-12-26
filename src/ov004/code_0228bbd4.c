#include "ov004/code_0228b7bc.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0228bbd4.h"
#include "ov004/code_0228cba4.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297854.h"
#include "ov004/exchange_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "code_020779a0.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_0228c22c.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

BOOL func_ov004_0228bbd4(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void func_ov004_0228bbf4(void) {
    gExchangeKeyShowNext = 0;
    func_ov004_0228bc30();
    LoadHlSetScr();
    func_ov004_0227dc5c(0x2a);
    func_ov004_0227d1c8(2);
    func_ov004_02281b5c(func_ov004_0228bcb0);
}

s32 func_ov004_0228bc30(void) {
    s32 v1;

    LoadFileToVram("char/xb4Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void func_ov004_0228bcb0(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_0228bce4);
}

void func_ov004_0228bce4(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(1);
    func_ov004_02281b5c(func_ov004_0228bd10);
}

void func_ov004_0228bd10(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228bd38);
}

void func_ov004_0228bd38(void) {
    func_020779a0(10);
    func_ov004_0228bf00();
    func_ov004_0228bd58();
    func_ov004_0228bd90();
    func_ov004_0228bd94();
}

void func_ov004_0228bd58(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_0228bbd4();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228bd90(void) {}

void func_ov004_0228bd94(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c(func_ov004_0228bdc0);
}

void func_ov004_0228bdc0(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_0228bde0);
}

void func_ov004_0228bde0(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (gExchangeKeyShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(UpdateExchangeKeyRelease);
}

u8 gExchangeKeyShowNext;

void ClearDispcntBits(int screen, u32 bits);
extern u8 gExchangeKeyShowNext;
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ReleaseAnimatedIcon(void);
void func_ov004_0228c024(void);
void func_ov004_0228d8e4(void);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void StopExchangeWithStatusRecord(void);
void func_ov004_02296e60(u32 index);

void UpdateExchangeKeyRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) &&
        (((gExchangeKeyShowNext != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
          (checkResult = func_ov004_0227d510(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        if (gExchangeKeyShowNext == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        StopExchangeWithStatusRecord();
        if (gExchangeKeyShowNext == 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228d8e4);
            return;
        }
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_0228c024);
    }
}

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
