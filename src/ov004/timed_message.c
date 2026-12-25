#include "ov004/timed_message.h"
#include "types.h"
#include "ov004/code_02281b5c.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
BOOL IsChildWaitSessionReleased(void);
void func_ov004_02284910(void);

void UpdateTimedMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0 && IsChildWaitSessionReleased() != 0) {
        func_ov004_02281b5c(func_ov004_02284910);
    }
}
