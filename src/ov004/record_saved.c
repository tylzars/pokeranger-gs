#include "ov004/record_saved.h"
#include "ov004/code_022816a0.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227db34.h"
#include "registers.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "types.h"

void StartRecordSavedFadeIn(void);
void LoadHlSetScr(void);
void LoadRecordSavedFilesAndSetBgCnt(void);
void WriteApWorkCopy(void);

void SetupRecordSaved(void) {
    LoadRecordSavedFilesAndSetBgCnt();
    LoadHlSetScr();
    WriteApWorkCopy();
    SetUpdateFunction(StartRecordSavedFadeIn);
}

void LoadRecordSavedFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4None.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartRecordSavedFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    SetUpdateFunction(UpdateRecordSavedFadeIn);
}

void UpdateRecordSavedFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateMessageBox(0x44, 5, 1, -1, 0);
    SetUpdateFunction(UpdateRecordSaved);
}

BOOL IsMessageBoxOpen(void);
void UpdateRecordSavedInputNop(void);
void StartRecordSavedFadeOut(void);
void UpdateRecordSavedNop(void);

void UpdateRecordSaved(void) {
    int messageOpen;
    UpdateRecordSavedInputNop();
    UpdateRecordSavedNop();
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartRecordSavedFadeOut);
    }
}

void UpdateRecordSavedInputNop(void) {}

void UpdateRecordSavedNop(void) {}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL HideSubScreenMessage(void);
void CreateAp(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void StartRecordSavedFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    SetUpdateFunction(UpdateRecordSavedRelease);
}

void UpdateRecordSavedRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x14);
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(CreateAp);
    }
}
