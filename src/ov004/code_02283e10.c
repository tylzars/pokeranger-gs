#include "ov004/code_022836f8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "code_020757a8.h"
#include "ov004/selection_objects.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022844c4.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02283e10.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"

void SetupLinkMessage(void) {
    LoadLinkMessageFileAndSetBgCnt();
    PrintMessage(0x1e);
    CreateAnimatedIcon(0);
    CreateLinkLevel(1);
    StartSoundSeq(0xb);
    SetUpdateFunction(StartLinkMessageFadeIn);
}

void LoadLinkMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartLinkMessageFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateLinkMessageFadeIn);
}

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetChildWaitCallback(void *callback);
void LinkMessageResultCallback(int callbackResult);
void UpdateLinkMessage(void);

void UpdateLinkMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0) {
        SetChildWaitCallback(LinkMessageResultCallback);
        SetUpdateFunction(UpdateLinkMessage);
    }
}

void UpdateLinkMessage(void) {
    UpdateLinkMessageInputNop();
    UpdateLinkMessageNop();
}

void UpdateLinkMessageInputNop(void) {}

void UpdateLinkMessageNop(void) {}

void StartLinkMessageFadeOut(void) {
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateLinkMessageRelease));
}

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void ResetApEntries(void);
void SetChildWaitCallback(void *callback);
void StartLinkMessageFadeOut(void);
void StartChildWaitStop(void);
u8 gLinkMessageResult;
void ClearDispcntBits(int screen, u32 bits);
void ReleaseAnimatedIcon(void);
void SetupChildWaitMessage(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
BOOL IsChildWaitSessionReleased(void);
void SetPrimaryMenuPair(u32 first, u32 second);
void SetupLinkMessageNext(void);
void SetupTimedMessage(void);
void ReleaseBgTextCanvasOfScreen(u32 index);
void ReleaseLinkLevel(void);

void UpdateLinkMessageRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((queryResult == 0) && (queryResult = IsChildWaitSessionReleased(), queryResult != 0)) {
        ReleaseLinkLevel();
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        ClearDispcntBits(0, 0x15);
        SetPrimaryMenuPair(0, 1);
        if (gLinkMessageResult == 0) {
            SetUpdateFunction(SetupChildWaitMessage);
            return;
        }
        if (gLinkMessageResult == 2) {
            SetUpdateFunction(SetupTimedMessage);
            return;
        }
        SetUpdateFunction(SetupLinkMessageNext);
    }
}

void LinkMessageResultCallback(int callbackResult) {
    if (callbackResult == 2) {
        ResetApEntries();
        gLinkMessageResult = 1;
        StopSoundSeq();
        StartSoundSeq(0x10);
    } else if (callbackResult == 3) {
        gLinkMessageResult = 2;
        StopSoundSeq();
        StartSoundSeq(0x12);
    } else {
        gLinkMessageResult = 0;
        StopSoundSeq();
        StartSoundSeq(0x12);
    }
    SetChildWaitCallback(NULL);
    StartChildWaitStop();
    SetUpdateFunction(StartLinkMessageFadeOut);
}
