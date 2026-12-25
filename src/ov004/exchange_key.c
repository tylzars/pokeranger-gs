#include "ov004/exchange_key.h"
#include "types.h"

void ClearDispcntBits(int screen, u32 bits);
extern u8 gExchangeKeyShowNext;
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ReleaseAnimatedIcon(void);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0228c024(void);
void func_ov004_0228d8e4(void);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void StopExchangeWithStatusRecord(void);
void func_ov004_02296e60(u32 index);

void UpdateExchangeKeyRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) &&
        (((gExchangeKeyShowNext != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
          (checkResult = func_ov004_0227d510(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        if (gExchangeKeyShowNext == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        StopExchangeWithStatusRecord();
        if (gExchangeKeyShowNext == 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228d8e4);
            return;
        }
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_0228c024);
    }
}
