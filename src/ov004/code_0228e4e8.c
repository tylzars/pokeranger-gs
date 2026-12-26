#include "ov004/code_0228e09c.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0228e4e8.h"
#include "ov004/code_02297538.h"
#include "registers.h"
#include "types.h"

void SetupConnectDone(void) {
    gConnectDoneFrames = 0;
    LoadConnectDoneFileAndSetBgCnt();
    PrintMessage(0x2d);
    SetUpdateFunction(StartConnectDoneFadeIn);
}

void LoadConnectDoneFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartConnectDoneFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateConnectDoneFadeIn);
}

void UpdateConnectDoneFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    SetUpdateFunction(UpdateConnectDone);
}

void UpdateConnectDone(void) {
    UpdateConnectDoneFrames();
    UpdateConnectDoneNop();
}

void UpdateConnectDoneNop(void) {}

u8 gConnectDoneFrames;

void GetSecondaryMenuPair(s32 *first, s32 *second);
void StartMainFadeOut(void);
u32 GetMode(void);
extern u8 gConnectDoneFrames;
void CreateJb3List(void);
BOOL IsMenuPairObjectsNotSlidingOut(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetSecondaryMenuPair(u32 third, u32 fourth);
void ClearDispcntBits(int screen, u32 bits);
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL HideSubScreenMessage(void);
void SetupJb2Menu(void);
void ReleaseBgTextCanvasOfScreen(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void StartMenuPairObjectsSlideOut(void);

void StartConnectDoneFadeOut(void) {
    int secondaryPairSecond[1];
    GetSecondaryMenuPair(NULL, secondaryPairSecond);
    if (secondaryPairSecond[0] != 0) {
        StartMenuPairObjectsSlideOut();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateConnectDoneRelease);
}

void UpdateConnectDoneRelease(void) {
    int queryResult;
    int secondaryPairSecond[1];
    queryResult = IsBlendBrightnessFadeSlotBusy(1);
    if (((queryResult == 0) && (queryResult = IsBlendBrightnessFadeSlotBusy(0), queryResult == 0)) &&
        (queryResult = IsMenuPairObjectsNotSlidingOut(), queryResult != 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        SetPrimaryMenuPair(2, 1);
        GetSecondaryMenuPair(NULL, secondaryPairSecond);
        if (secondaryPairSecond[0] == 0) {
            SetSecondaryMenuPair(0, 0);
            SetUpdateFunction(CreateJb3List);
            return;
        }
        SetUpdateFunction(SetupJb2Menu);
    }
}

void UpdateConnectDoneFrames(void) {
    s32 secondaryPairSecond;
    gConnectDoneFrames++;
    if (gConnectDoneFrames >= 0xb4) {
        GetSecondaryMenuPair(NULL, &secondaryPairSecond);
        switch (GetMode()) {
            case 0:
                break;
            case 1:
                if (secondaryPairSecond != 0) {
                    SetUpdateFunction(StartMainFadeOut);
                    return;
                }
                break;
        }
        SetUpdateFunction(StartConnectDoneFadeOut);
    }
}
