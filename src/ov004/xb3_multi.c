#include "ov004/xb3_multi.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0227dc24(u32 variant);
void func_ov004_0228ed44(void);

void UpdateXb3MultiFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_0227dc24(6);
        func_ov004_02281b5c(func_ov004_0228ed44);
    }
}
