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
#include "ov004/code_02283c48.h"
#include "ov004/code_02284810.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"

BOOL func_ov004_02285138(void) {
    return ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0);
}

void func_ov004_02285158(void) {
    func_ov004_02281d94(ChildWaitResultCallback);
    gChildWaitResult = 0;
    func_ov004_022851a4();
    func_ov004_0227dc5c(0x1c);
    func_ov004_0227d1c8(0);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_02285224);
}

void func_ov004_022851a4(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02285224(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02285258);
}

void func_ov004_02285258(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(1);
    func_ov004_02281b5c(func_ov004_02285284);
}

void func_ov004_02285284(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_02281b5c(func_ov004_022852a8);
}

void func_ov004_022852a8(void) {
    func_ov004_022852bc();
    func_ov004_022852f4();
    func_ov004_022852f8();
}

void func_ov004_022852bc(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_02285138();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_022852f4(void) {}

void func_ov004_022852f8(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c(StartChildWaitClose);
}

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void SetChildWaitCallback(void *callback);
u8 gChildWaitResult;
void ClearDispcntBits(int screen, u32 bits);
void ReleaseAnimatedIcon(void);
void func_ov004_022849f8(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
BOOL IsChildWaitSessionReleased(void);
void func_ov004_02281b6c(u32 first, u32 second);
void func_ov004_02284d60(void);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void func_ov004_022836f8(void);
void func_ov004_02296e60(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_0227d498(void);
u32 StartBlendBrightnessFadeWait(u16 frameCount);
void StartChildWaitStop(void);
void func_ov004_0227d554(void);

void StartChildWaitClose(void) {
    if (gChildWaitResult == 0) {
        StartChildWaitStop();
    }
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(UpdateChildWaitFadeOut);
}

void UpdateChildWaitFadeOut(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if ((checkResult == 0) &&
        ((gChildWaitResult != 0 || (checkResult = IsChildWaitSessionReleased(), checkResult != 0)))) {
        func_ov004_0227d498();
        if (gChildWaitResult == 0) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        func_ov004_02281b5c(UpdateChildWaitRelease);
    }
}

void UpdateChildWaitRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if (((checkResult == 0) &&
         (((gChildWaitResult != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
           (checkResult = func_ov004_0227d510(), checkResult != 0)))) &&
        ((gChildWaitResult != 0 || (checkResult = IsChildWaitSessionReleased(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        if (gChildWaitResult == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gChildWaitResult == 0) {
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_022836f8);
            return;
        }
        if (gChildWaitResult == 2) {
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_022849f8);
            return;
        }
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_02284d60);
    }
}

void ChildWaitResultCallback(int eventCode) {
    StopSoundSeq();
    if (eventCode == 0) {
        gChildWaitResult = 1;
        StartSoundSeq(0x10);
    } else {
        gChildWaitResult = 2;
        StartSoundSeq(0x12);
    }
    SetChildWaitCallback(NULL);
    func_ov004_02281b5c(StartChildWaitClose);
}
