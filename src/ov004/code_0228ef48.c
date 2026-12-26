#include "ov004/code_0228ef48.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "mi_memory.h"
#include "code_020790cc.h"
#include "code_02075988.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_0227e120.h"
#include "code_02079c48.h"
#include "ov004/code_0228f544.h"

BOOL UsbPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void SetupUsb(void) {
    u8 b0[22];
    OSOwnerInfo b22;

    gUsbExitKind = 0;
    LoadUsbFilesAndSetBgCnt();
    LoadHlScr(8);
    CreateObjectsForMenuPair(2);
    OS_GetOwnerInfo(&b22);
    MIi_CpuClear16(0, b0, 0x16);
    MIi_CpuCopy16(b22.nickName, b0, b22.nickNameLength << 1);
    PrintMessageAndText(b0, 0x28);
    CreateAnimatedIcon(0);
    InitUsbScan(UsbEventCallback);
    StartSoundSeq(0xb);
    SetUpdateFunction(StartUsbFadeIn);
}

void LoadUsbFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb4Usb.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartUsbFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateUsbFadeIn);
}

u8 gUsbExitKind;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void CreateSlideButtonsForMenuPair(u32 variant);
void UpdateUsbButtonsIn(void);

void UpdateUsbFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(2);
        SetUpdateFunction(UpdateUsbButtonsIn);
    }
}

void UpdateUsbButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateUsb);
}

void UpdateUsb(void) {
    UpdateUsbInput();
    UpdateUsbNop();
    UpdateUsbResult();
}

void UpdateUsbInput(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    v1 = UsbPAD_DetectFold();
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateUsbNop(void) {}

void StopSoundSeq(void);
int GetButtonResult(void);
void StartSoundSeq(u32 index);
extern u8 gUsbExitKind;
void StartUsbClose(void);

void UpdateUsbResult(void) {
    int buttonResult;
    if ((gUsbExitKind == 0) && (buttonResult = GetButtonResult(), buttonResult == 0)) {
        gUsbExitKind = 2;
        StopSoundSeq();
        StartSoundSeq(7);
        SetUpdateFunction(StartUsbClose);
    }
}

void StartUsbClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateUsbFadeOut));
}

void ClearDispcntBits(int screen, u32 bits);
void ReleaseAnimatedIcon(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetupUsbNext(void);
extern u8 gUsbExitKind;
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL IsSlideButtonsNotSlidingOut(void);
BOOL HideSubScreenMessage(void);
BOOL ReleaseUsbScan(void);
void SetupXb3Multi(void);
void CreateAp(void);
void ReleaseBgTextCanvasOfScreen(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void StartSlideButtonsOut(void);

void UpdateUsbFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0) {
        StartSlideButtonsOut();
        if ((u8) (gUsbExitKind + 0xfe) <= 1) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        SetUpdateFunction(UpdateUsbRelease);
    }
}

void UpdateUsbRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0 && (gUsbExitKind != 2 || IsBlendBrightnessFadeSlotBusy(1) == 0) &&
        IsSlideButtonsNotSlidingOut() != 0) {
        ReleaseUsbScan();
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gUsbExitKind == 2 || gUsbExitKind == 3) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gUsbExitKind == 2) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(CreateAp);
        } else if (gUsbExitKind == 3) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupXb3Multi);
        } else {
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupUsbNext);
        }
    }
}

void UsbEventCallback(u32 a0) {
    if (gUsbExitKind != 0) {
        return;
    }
    switch (a0) {
        case 0:
            gUsbExitKind = 3;
            StopSoundSeq();
            StartSoundSeq(0x12);
            CreateMessageBox(0x10, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateUsbMessageResult);
            return;
        case 1:
            gUsbExitKind = 1;
            StopSoundSeq();
            SetUpdateFunction(StartUsbClose);
            return;
        case 2:
            StopSoundSeq();
            SetUsbScanCallback(0);
            CreateMessageBox(0x11, 0, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateUsbChoiceMessageResult);
            return;
        case 3:
            gUsbExitKind = 2;
            StopSoundSeq();
            StartSoundSeq(9);
            SetUpdateFunction(StartUsbClose);
            return;
    }
}

void UpdateUsbMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction(UpdateUsbMessageClose);
}

void UpdateUsbMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction(StartUsbClose);
}

TaskEntry *AddTask(u32 a0, TaskCallback a1, void *a2, u32 a3);

void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
void AdvanceBg2ScrUpload(TaskEntry *task, void *arg);
void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);
BOOL IsMessageBoxOpen(void);
void StartSoundSeq(u32 index);
void UpdateUsb(void);
void UsbEventCallback(u32 eventCode);
extern u8 gUsbExitKind;
void StartUsbClose(void);
void SetUsbScanCallback(void (*callback)(u32));
void EnableButtonTouch(void);
int GetMessageBoxResult(void);
void CloseMessageBox(void);

void UpdateUsbChoiceMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            gUsbExitKind = 3;
            StartSoundSeq(6);
            break;
        case 0:
            gUsbExitKind = 1;
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateUsbChoiceMessageClose);
}

void UpdateUsbChoiceMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        if (gUsbExitKind == 1) {
            SetUpdateFunction(StartUsbClose);
            return;
        }
        StartSoundSeq(0xb);
        EnableButtonTouch();
        gUsbExitKind = 0;
        SetUsbScanCallback(UsbEventCallback);
        SetUpdateFunction(UpdateUsb);
    }
}
