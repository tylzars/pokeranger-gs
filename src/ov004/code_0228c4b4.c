#include "ov004/code_0228c4b4.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
extern u8 gExchangeSearchShowNext;
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0228c528(void);
void func_ov004_0227d498(void);

void UpdateExchangeSearchFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        if (gExchangeSearchShowNext == 0) {
            func_ov004_0227d498();
        }
        if (gExchangeSearchShowNext == 0) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x14, 8);
        func_ov004_02281b5c(func_ov004_0228c528);
    }
}
