#include "ov004/usb_next.h"
#include "types.h"

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281ba8(u32 third, u32 fourth);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281b6c(u32 first, u32 second);
void func_ov004_0228e75c(void);
BOOL HideSubScreenMessage(void);
void func_ov004_02296e60(u32 index);

void UpdateUsbNextRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 0);
        func_ov004_02281ba8(0, 2);
        func_ov004_02281b5c(func_ov004_0228e75c);
    }
}
