#include "ov004/code_02284960.h"
#include "types.h"

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281b6c(u32 first, u32 second);
BOOL HideSubScreenMessage(void);
void func_ov004_022836f8(void);
void func_ov004_02296e60(u32 index);

void UpdateTimedMessageRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_022836f8);
    }
}
