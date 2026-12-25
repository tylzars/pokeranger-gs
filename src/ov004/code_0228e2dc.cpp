#include "ov004/code_0228e2dc.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228e37c.h"
#include "ov004/code_02296714.h"
#include "types.h"

void func_ov004_0228e2dc(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228e310));
}

void func_ov004_0228e310(void) {
    func_ov004_0228e324();
    func_ov004_0228e328();
    func_ov004_0228e32c();
}

void func_ov004_0228e324(void) {}

void func_ov004_0228e328(void) {}

void func_ov004_0228e32c(void) {}

void func_ov004_0228e330(void) {
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228e358));
}

void func_ov004_0228e358(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateConnectRelease));
}
