#include "ov004/code_0228e940.h"
#include "types.h"

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228e09c(void);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0229254c(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void UpdateConnectMessageClose(void) {
    int messageOpen;
    messageOpen = func_ov004_0229254c();
    if (messageOpen == 0) {
        StartBlendBrightnessFade(3, 0, 0x14, 8);
        func_ov004_02281b5c(UpdateConnectMessageFadeOut);
    }
}

void UpdateConnectMessageFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0);
    if (fadeSlotBusy == 0) {
        ClearDispcntBits(0, 0x14);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_0228e09c);
    }
}
