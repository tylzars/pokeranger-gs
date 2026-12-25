#include "ov004/code_02289d48.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_02281b5c(void (*callback)(void));
void UpdateJb3ListRelease(void);

void UpdateJb3ListFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
        StartBlendBrightnessFade(3, 0, 0x1d, 8);
        func_ov004_02281b5c(UpdateJb3ListRelease);
    }
}
