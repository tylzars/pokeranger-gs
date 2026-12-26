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

void SetupConnectMessage(void) {
    s32 b0;

    ReleaseApScan();
    GetSecondaryMenuPair(0, &b0);
    LoadConnectMessageFileAndSetBgCnt();
    ShowSubScreenMessage(0x31, -1, 0);
    if (b0 != 2) {
        LoadHlSetScr();
    }
    if (b0 == 1) {
        WriteApWorkCopy();
    }
    SetUpdateFunction(StartConnectMessageFadeIn);
}

void LoadConnectMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4None.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartConnectMessageFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    SetUpdateFunction(UpdateConnectMessageFadeIn);
}

void UpdateConnectMessageInputNop(void);
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void CloseMessageBox(void);
void UpdateConnectMessageClose(void);
void UpdateConnectMessageNop(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void GetSecondaryMenuPair(s32 *first, s32 *second);

void UpdateConnectMessageFadeIn(void) {
    ConnectMessageIds messageIds = {{43, 43, 73}};
    s32 secondaryPairSecond;
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        GetSecondaryMenuPair(NULL, &secondaryPairSecond);
        CreateMessageBox(messageIds.mMessageIndices[secondaryPairSecond], 1, 1, -1, 0);
        SetUpdateFunction(UpdateConnectMessage);
    }
}

void UpdateConnectMessage(void) {
    int messageAnswer;
    UpdateConnectMessageInputNop();
    UpdateConnectMessageNop();
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(6);
        CloseMessageBox();
        StartSoundSeq(6);
        SetUpdateFunction(UpdateConnectMessageClose);
    }
}

void UpdateConnectMessageInputNop(void) {}

void UpdateConnectMessageNop(void) {}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetupConnect(void);
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL IsMessageBoxOpen(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void UpdateConnectMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        StartBlendBrightnessFade(3, 0, 0x14, 8);
        SetUpdateFunction(UpdateConnectMessageFadeOut);
    }
}

void UpdateConnectMessageFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0);
    if (fadeSlotBusy == 0) {
        ClearDispcntBits(0, 0x14);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupConnect);
    }
}
