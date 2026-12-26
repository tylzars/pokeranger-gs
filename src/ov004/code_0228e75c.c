#include "ov004/code_0228e75c.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0228fe1c.h"
#include "ov004/ap_store.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_0227db34.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_02291ae4.h"

void func_ov004_0228e75c(void) {
    s32 b0;

    ReleaseApScan();
    func_ov004_02281bbc(0, &b0);
    func_ov004_0228e7b4();
    func_ov004_0227da28(0x31, -1, 0);
    if (b0 != 2) {
        LoadHlSetScr();
    }
    if (b0 == 1) {
        WriteApWorkCopy();
    }
    func_ov004_02281b5c(func_ov004_0228e820);
}

void func_ov004_0228e7b4(void) {
    LoadFileToVram("char/xb4None.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228e820(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(UpdateConnectMessageFadeIn);
}

void func_ov004_0228e938(void);
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void CloseMessageBox(void);
void UpdateConnectMessageClose(void);
void func_ov004_0228e93c(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281bbc(s32 *first, s32 *second);

void UpdateConnectMessageFadeIn(void) {
    ConnectMessageIds messageIds = {{43, 43, 73}};
    s32 secondaryPairSecond;
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        func_ov004_02281bbc(NULL, &secondaryPairSecond);
        func_ov004_022921c8(messageIds.mMessageIndices[secondaryPairSecond], 1, 1, -1, 0);
        func_ov004_02281b5c(UpdateConnectMessage);
    }
}

void UpdateConnectMessage(void) {
    int messageAnswer;
    func_ov004_0228e938();
    func_ov004_0228e93c();
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(6);
        CloseMessageBox();
        StartSoundSeq(6);
        func_ov004_02281b5c(UpdateConnectMessageClose);
    }
}

void func_ov004_0228e938(void) {}

void func_ov004_0228e93c(void) {}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228e09c(void);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0229254c(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void UpdateConnectMessageClose(void) {
    int messageOpen;
    messageOpen = func_ov004_0229254c();
    if (messageOpen == 0) {
        StartBlendBrightnessFade(3, 0, 0x14, 8);
        func_ov004_02281b5c(UpdateConnectMessageFadeOut);
    }
}

void UpdateConnectMessageFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0);
    if (fadeSlotBusy == 0) {
        ClearDispcntBits(0, 0x14);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_0228e09c);
    }
}
