#include "ov004/child_wait_message.h"
#include "types.h"

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_02281b5c(void (*callback)(void));
extern u8 gChildWaitMessageSubScreenShown;
void CombineDispcntBits(int screen, u32 bits);
void func_ov004_02284b1c(void);

void StartChildWaitMessageFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    if (gChildWaitMessageSubScreenShown != 0) {
        StartBlendBrightnessFade(2, 1, 1, 8);
        CombineDispcntBits(1, 1);
    }
    func_ov004_02281b5c(func_ov004_02284b1c);
}
