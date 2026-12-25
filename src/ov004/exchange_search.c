#include "ov004/exchange_search.h"
#include "types.h"

void func_ov004_0228c3e4(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_0227dc24(u32 variant);
void StartExchangeWithStatusRecord(void);

void UpdateExchangeSearchFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        StartExchangeWithStatusRecord();
        func_ov004_0227dc24(1);
        func_ov004_02281b5c(func_ov004_0228c3e4);
    }
}
