#include "ov004/usb.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0227dc24(u32 variant);
void func_ov004_0228f104(void);

void UpdateUsbFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0);
    if (fadeSlotBusy == 0) {
        func_ov004_0227dc24(2);
        func_ov004_02281b5c(func_ov004_0228f104);
    }
}
