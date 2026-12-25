#include "ov004/exchange_entry.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0228ba3c(void);
extern u8 gExchangeEntryShowNext;
void func_ov004_0227d498(void);

void UpdateExchangeEntryFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        if (gExchangeEntryShowNext == 0) {
            func_ov004_0227d498();
        }
        if (gExchangeEntryShowNext == 0) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        func_ov004_02281b5c(func_ov004_0228ba3c);
    }
}
