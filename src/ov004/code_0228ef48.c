#include "ov004/code_0228ef48.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02296694.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "mi_memory.h"
#include "code_020790cc.h"
#include "code_02075988.h"
#include "ov004/code_02297854.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_0227e120.h"
#include "code_02079c48.h"
#include "ov004/code_0228f544.h"

BOOL func_ov004_0228ef48(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void func_ov004_0228ef68(void) {
    u8 b0[22];
    OSOwnerInfo b22;

    gUsbExitKind = 0;
    func_ov004_0228effc();
    LoadHlScr(8);
    func_ov004_0227dbd4(2);
    OS_GetOwnerInfo(&b22);
    MIi_CpuClear16(0, b0, 0x16);
    MIi_CpuCopy16(b22.nickName, b0, b22.nickNameLength << 1);
    func_ov004_0227dcd0(b0, 0x28);
    func_ov004_0227d1c8(0);
    func_ov004_02291ae4(func_ov004_0228f348);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_0228f0a4);
}

void func_ov004_0228effc(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb4Usb.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228f0a4(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateUsbFadeIn);
}

u8 gUsbExitKind;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0227dc24(u32 variant);
void func_ov004_0228f104(void);

void UpdateUsbFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0);
    if (fadeSlotBusy == 0) {
        func_ov004_0227dc24(2);
        func_ov004_02281b5c(func_ov004_0228f104);
    }
}

void func_ov004_0228f104(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228f12c);
}

void func_ov004_0228f12c(void) {
    func_ov004_0228f140();
    func_ov004_0228f178();
    UpdateUsbResult();
}

void func_ov004_0228f140(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_0228ef48();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228f178(void) {}

void StopSoundSeq(void);
int func_ov004_0227d4c8(void);
void StartSoundSeq(u32 index);
extern u8 gUsbExitKind;
void func_ov004_0228f1c8(void);

void UpdateUsbResult(void) {
    int buttonResult;
    if ((gUsbExitKind == 0) && (buttonResult = func_ov004_0227d4c8(), buttonResult == 0)) {
        gUsbExitKind = 2;
        StopSoundSeq();
        StartSoundSeq(7);
        func_ov004_02281b5c(func_ov004_0228f1c8);
    }
}

void func_ov004_0228f1c8(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateUsbFadeOut));
}

void ClearDispcntBits(int screen, u32 bits);
void ReleaseAnimatedIcon(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228e9b0(void);
extern u8 gUsbExitKind;
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
BOOL func_ov004_02291c9c(void);
void func_ov004_0228ebbc(void);
void func_ov004_0228cba4(void);
void func_ov004_02296e60(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_0227d498(void);

void UpdateUsbFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0) {
        func_ov004_0227d498();
        if ((u8) (gUsbExitKind + 0xfe) <= 1) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        func_ov004_02281b5c(UpdateUsbRelease);
    }
}

void UpdateUsbRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0 && (gUsbExitKind != 2 || IsBlendBrightnessFadeSlotBusy(1) == 0) &&
        func_ov004_0227d510() != 0) {
        func_ov004_02291c9c();
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        if (gUsbExitKind == 2 || gUsbExitKind == 3) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gUsbExitKind == 2) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228cba4);
        } else if (gUsbExitKind == 3) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228ebbc);
        } else {
            func_ov004_02281b6c(0, 0);
            func_ov004_02281b5c(func_ov004_0228e9b0);
        }
    }
}

void func_ov004_0228f348(u32 a0) {
    if (gUsbExitKind != 0) {
        return;
    }
    switch (a0) {
        case 0:
            gUsbExitKind = 3;
            StopSoundSeq();
            StartSoundSeq(0x12);
            func_ov004_022921c8(0x10, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(func_ov004_0228f434);
            return;
        case 1:
            gUsbExitKind = 1;
            StopSoundSeq();
            func_ov004_02281b5c(func_ov004_0228f1c8);
            return;
        case 2:
            StopSoundSeq();
            SetUsbScanCallback(0);
            func_ov004_022921c8(0x11, 0, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(UpdateUsbChoiceMessageResult);
            return;
        case 3:
            gUsbExitKind = 2;
            StopSoundSeq();
            StartSoundSeq(9);
            func_ov004_02281b5c(func_ov004_0228f1c8);
            return;
    }
}

void func_ov004_0228f434(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228f460);
}

void func_ov004_0228f460(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228f1c8);
}

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);

void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
void AdvanceBg2ScrUpload(TaskEntry *task, void *arg);
void *func_ov004_022975e8(u32 size, s32 alignment);
BOOL func_ov004_0229254c(void);
void StartSoundSeq(u32 index);
void func_ov004_0228f12c(void);
void func_ov004_0228f348(u32 eventCode);
extern u8 gUsbExitKind;
void func_ov004_0228f1c8(void);
void SetUsbScanCallback(void (*callback)(u32));
void func_ov004_0227d53c(void);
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
    func_ov004_02281b5c(UpdateUsbChoiceMessageClose);
}

void UpdateUsbChoiceMessageClose(void) {
    int messageOpen;
    messageOpen = func_ov004_0229254c();
    if (messageOpen == 0) {
        if (gUsbExitKind == 1) {
            func_ov004_02281b5c(func_ov004_0228f1c8);
            return;
        }
        StartSoundSeq(0xb);
        func_ov004_0227d53c();
        gUsbExitKind = 0;
        SetUsbScanCallback(func_ov004_0228f348);
        func_ov004_02281b5c(func_ov004_0228f12c);
    }
}
