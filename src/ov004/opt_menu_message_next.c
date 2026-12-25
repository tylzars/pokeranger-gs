#include "ov004/opt_menu_message_next.h"
#include "types.h"

void func_ov004_02285158(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ClearDispcntBits(int screen, u32 bits);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
void func_ov004_02296e60(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_0227d498(void);

void UpdateOptMenuMessageNextFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        func_ov004_0227d498();
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        func_ov004_02281b5c(UpdateOptMenuMessageNextRelease);
    }
}

void UpdateOptMenuMessageNextRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) && (checkResult = func_ov004_0227d510(), checkResult != 0)) {
        func_ov004_02296e60(0);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_02285158);
    }
}
