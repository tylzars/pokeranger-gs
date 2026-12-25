#include "ov004/link_message_update.h"
#include "types.h"
#include "ov004/code_02281b5c.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetChildWaitCallback(void *callback);
void LinkMessageResultCallback(int callbackResult);
void func_ov004_02283f2c(void);

void UpdateLinkMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0) {
        SetChildWaitCallback(LinkMessageResultCallback);
        func_ov004_02281b5c(func_ov004_02283f2c);
    }
}
