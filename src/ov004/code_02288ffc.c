#include "ov004/code_02288ffc.h"
#include "types.h"

void func_ov004_022890c0(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281ba8(u32 third, u32 fourth);
void ClearDispcntBits(int screen, u32 bits);
void func_ov004_02281bbc(s32 *first, s32 *second);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281b6c(u32 first, u32 second);
void SetJb3ListMode(u8 mode);
BOOL HideSubScreenMessage(void);
BOOL func_ov004_0227d510(void);
void func_ov004_0228cba4(void);
void func_ov004_02296e60(u32 index);

void UpdateJb4ErrorRelease(void) {
    int checkResult;
    int secondaryPair[1];
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if (((checkResult == 0) && (checkResult = IsBlendBrightnessFadeSlotBusy(0), checkResult == 0)) &&
        (checkResult = func_ov004_0227d510(), checkResult != 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281bbc(NULL, secondaryPair);
        if (secondaryPair[0] != 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228cba4);
            return;
        }
        func_ov004_02281b6c(2, 0);
        func_ov004_02281ba8(0, 0);
        SetJb3ListMode(0);
        func_ov004_02281b5c(func_ov004_022890c0);
    }
}
