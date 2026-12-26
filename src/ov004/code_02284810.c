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
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "ov004/code_02284810.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_022849f8.h"

void SetupTimedMessage(void) {
    gTimedMessageFrames = 0;
    LoadTimedMessageFileAndSetBgCnt();
    PrintMessage(0x21);
    SetUpdateFunction(StartTimedMessageFadeIn);
}

void LoadTimedMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTimedMessageFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateTimedMessageFadeIn);
}

u8 gTimedMessageFrames;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
BOOL IsChildWaitSessionReleased(void);
void UpdateTimedMessage(void);

void UpdateTimedMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0 && IsChildWaitSessionReleased() != 0) {
        SetUpdateFunction(UpdateTimedMessage);
    }
}

void UpdateTimedMessage(void) {
    UpdateTimedMessageFrames();
    UpdateTimedMessageNop();
}

void UpdateTimedMessageNop(void) {}

void StartTimedMessageFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateTimedMessageRelease));
}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL HideSubScreenMessage(void);
void SetupOptMenu(void);
void ReleaseBgTextCanvasOfScreen(u32 index);

void UpdateTimedMessageRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
    }
}

void UpdateTimedMessageFrames(void) {
    s32 v1;

    v1 = gTimedMessageFrames + 1;
    gTimedMessageFrames = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    SetUpdateFunction(StartTimedMessageFadeOut);
}
