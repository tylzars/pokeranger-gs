#include "ov004/code_022844c4.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02284088.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/code_02284810.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_022849f8.h"

void func_ov004_02284810(void) {
    data_ov004_022f19fc = 0;
    func_ov004_02284840();
    func_ov004_0227dc5c(0x21);
    func_ov004_02281b5c(func_ov004_022848ac);
}

void func_ov004_02284840(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_022848ac(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateTimedMessageFadeIn);
}

u8 data_ov004_022f19fc;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
BOOL IsChildWaitSessionReleased(void);
void func_ov004_02284910(void);

void UpdateTimedMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0 && IsChildWaitSessionReleased() != 0) {
        func_ov004_02281b5c(func_ov004_02284910);
    }
}

void func_ov004_02284910(void) {
    func_ov004_022849c4();
    func_ov004_02284920();
}

void func_ov004_02284920(void) {}

void func_ov004_02284924(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateTimedMessageRelease));
}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL HideSubScreenMessage(void);
void func_ov004_022836f8(void);
void func_ov004_02296e60(u32 index);

void UpdateTimedMessageRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_022836f8);
    }
}

void func_ov004_022849c4(void) {
    s32 v1;

    v1 = data_ov004_022f19fc + 1;
    data_ov004_022f19fc = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02284924);
}
