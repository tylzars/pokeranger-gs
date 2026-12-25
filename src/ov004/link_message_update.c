#include "ov004/link_message_update.h"
#include "types.h"

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b5c(void (*callback)(void));
void SetChildWaitCallback(void *callback);
void LinkMessageResultCallback(int callbackResult);
void func_ov004_02283f2c(void);

void UpdateLinkMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) == 0) {
        SetChildWaitCallback(LinkMessageResultCallback);
        func_ov004_02281b5c(func_ov004_02283f2c);
    }
}
