#include "ov004/connect.h"
#include "types.h"

void func_ov004_02281b5c(void (*callback)(void));
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_02281bbc(s32 *first, s32 *second);
void CombineDispcntBits(int screen, u32 bits);
void func_ov004_0228e2dc(void);

void StartConnectFadeIn(void) {
    int secondaryPairSecond[1];
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281bbc(NULL, secondaryPairSecond);
    if (secondaryPairSecond[0] == 0) {
        StartBlendBrightnessFade(2, 1, 1, 8);
        CombineDispcntBits(1, 1);
    }
    func_ov004_02281b5c(func_ov004_0228e2dc);
}
