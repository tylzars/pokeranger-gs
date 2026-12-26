#include "ov004/code_022849f8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_02285138.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02284810.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"

struct Jb5MoveState gJb5MoveState;

void SetupJb5Move(void) {
    struct Unkov004_02281f1c *v1;
    struct Unkov004_02296dfc *v2;
    u16 b16[12];

    v1 = (struct Unkov004_02281f1c *) GetChildUserBuffer();
    v2 = InitBgTextCanvas(0, 0);
    gJb5MoveState.mShowNext = 0;
    gJb5MoveState.mChildWaitEvent = 0;
    LoadJb5MoveFileAndSetBgCnt();
    MIi_CpuClear16(0, b16, 0x16);
    MIi_CpuCopy16(v1->mUnk_02, b16, v1->mUnk_01 << 1);
    DrawCanvasTextRect(v2, 8, 0x35, 0xf0, 0x1c, 2, 0x480, b16);
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) v2);
    SetChildWaitCallback(Jb5MoveChildWaitCallback);
    CreateMessageBox(0x1d, 4, 0, -1, 0);
    SetUpdateFunction(StartJb5MoveFadeIn);
}

void LoadJb5MoveFileAndSetBgCnt(void) {
    LoadFileToVram("char/jb5Move.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartJb5MoveFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateJb5MoveFadeIn);
}

void UpdateJb5MoveFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    SetUpdateFunction(UpdateJb5MoveMessageIn);
}

void UpdateJb5MoveMessageIn(void) {
    if (GetMessageBoxResult() == -2) {
        return;
    }
    SetUpdateFunction(UpdateJb5MoveMessage);
}

void UpdateJb5MoveMessage(void) {
    UpdateJb5MoveMessageInputNop();
    UpdateJb5MoveMessageNop();
    switch (GetMessageBoxResult()) {
        case 0:
            gJb5MoveState.mShowNext = 0;
            StartSoundSeq(7);
            break;
        case 1:
            gJb5MoveState.mShowNext = 1;
            StartSoundSeq(0xe);
            break;
        default:
            return;
    }
    SetChildWaitCallback(0);
    CloseMessageBox();
    SetUpdateFunction(UpdateJb5MoveMessageClose);
}

void UpdateJb5MoveMessageInputNop(void) {}

void UpdateJb5MoveMessageNop(void) {}

void UpdateJb5MoveMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    if (gJb5MoveState.mShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateJb5MoveFadeOut);
}

void UpdateJb5MoveFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (gJb5MoveState.mChildWaitEvent == 0 && gJb5MoveState.mShowNext == 1) {
        ConfirmChildWaitUser();
    } else {
        StartChildWaitStop();
    }
    SetUpdateFunction(UpdateJb5MoveRelease);
}

void UpdateJb5MoveRelease(void) {
    s32 v1;

    if ((gJb5MoveState.mChildWaitEvent != 0 || gJb5MoveState.mShowNext == 0) &&
        (v1 = IsChildWaitSessionReleased()) == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    ClearDispcntBits(0, 0x15);
    if (gJb5MoveState.mShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    SetPrimaryMenuPair(0, 1);
    if (gJb5MoveState.mChildWaitEvent != 0) {
        SetUpdateFunction(SetupChildWaitMessage);
        return;
    }
    if (gJb5MoveState.mShowNext == 0) {
        ClearDispcntBits(1, 1);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetUpdateFunction(SetupLinkMessage);
}

void Jb5MoveChildWaitCallback(void) {
    gJb5MoveState.mChildWaitEvent = 1;
}
