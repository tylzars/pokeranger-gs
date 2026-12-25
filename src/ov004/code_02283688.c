#include "ov004/code_02283688.h"
#include "types.h"

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void func_ov004_022836f8(void);
void func_ov004_02296e60(u32 index);

void UpdateJb5InfoRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(1);
    if (((queryResult == 0) && (queryResult = IsBlendBrightnessFadeSlotBusy(0), queryResult == 0)) &&
        (queryResult = func_ov004_0227d510(), queryResult != 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_022836f8);
    }
}
