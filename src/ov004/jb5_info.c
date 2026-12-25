#include "ov004/jb5_info.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0227dc24(u32 variant);
void func_ov004_02283590(void);

void UpdateJb5InfoFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_0227dc24(2);
        func_ov004_02281b5c(func_ov004_02283590);
    }
}
