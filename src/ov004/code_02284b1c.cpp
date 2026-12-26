#include "ov004/code_02284b1c.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02284b58.h"
#include "types.h"

void func_ov004_02284b1c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(3);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateChildWaitMessageButtonsIn));
}
