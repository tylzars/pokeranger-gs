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

void func_ov004_0228b650(void);
void LoadHlSetScr(void);
void LoadRecordSavedFilesAndSetBgCnt(void);
void WriteApWorkCopy(void);

void SetupRecordSaved(void) {
    LoadRecordSavedFilesAndSetBgCnt();
    LoadHlSetScr();
    WriteApWorkCopy();
    func_ov004_02281b5c(func_ov004_0228b650);
}

void LoadRecordSavedFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4None.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228b650(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(func_ov004_0228b6a4);
}

void func_ov004_0228b6a4(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_022921c8(0x44, 5, 1, -1, 0);
    func_ov004_02281b5c(UpdateRecordSaved);
}

BOOL func_ov004_0229254c(void);
void func_ov004_0228b71c(void);
void StartRecordSavedFadeOut(void);
void func_ov004_0228b720(void);

void UpdateRecordSaved(void) {
    int messageOpen;
    func_ov004_0228b71c();
    func_ov004_0228b720();
    messageOpen = func_ov004_0229254c();
    if (messageOpen == 0) {
        func_ov004_02281b5c(StartRecordSavedFadeOut);
    }
}

void func_ov004_0228b71c(void) {}

void func_ov004_0228b720(void) {}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL HideSubScreenMessage(void);
void func_ov004_0228cba4(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void StartRecordSavedFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    func_ov004_02281b5c(UpdateRecordSavedRelease);
}

void UpdateRecordSavedRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x14);
        func_ov004_02281b6c(2, 1);
        func_ov004_02281b5c(func_ov004_0228cba4);
    }
}
