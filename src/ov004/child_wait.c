#include "ov004/child_wait.h"
#include "types.h"

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void func_ov004_02281b5c(void (*callback)(void));
void SetChildWaitCallback(void *callback);
extern u8 gChildWaitResult;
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
