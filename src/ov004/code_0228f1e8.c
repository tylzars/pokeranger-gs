#include "ov004/code_0228f1e8.h"
#include "types.h"

void ClearDispcntBits(int screen, u32 bits);
void ReleaseAnimatedIcon(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228e9b0(void);
extern u8 gUsbExitKind;
void func_ov004_02281b5c(void (*callback)(void));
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
