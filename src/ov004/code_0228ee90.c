#include "ov004/code_0228ee90.h"
#include "types.h"

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228ef68(void);
void func_ov004_02281b5c(void (*callback)(void));
extern u8 gXb3MultiChosen;
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void func_ov004_0228cba4(void);
void func_ov004_02296e60(u32 index);

void UpdateXb3MultiRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((queryResult == 0) &&
        (((gXb3MultiChosen != 0 || (queryResult = IsBlendBrightnessFadeSlotBusy(1), queryResult == 0)) &&
          (queryResult = func_ov004_0227d510(), queryResult != 0)))) {
        func_ov004_02296e60(0);
        if (gXb3MultiChosen == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gXb3MultiChosen == 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228cba4);
            return;
        }
        func_ov004_02281b6c(2, 1);
        func_ov004_02281b5c(func_ov004_0228ef68);
    }
}
