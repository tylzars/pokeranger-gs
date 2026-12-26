#include "ov004/code_02282e90.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02282a74.h"
#include "ov004/code_02282ffc.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022969a4.h"
#include "ov004/sub_screen_message.h"
#include "types.h"

void func_ov004_02282e90(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (gYb5MultiShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02282ef4));
}

void func_ov004_02282ef4(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = IsBlendBrightnessFadeSlotBusy(0);
    if (v1 != 0) {
        return;
    }
    if (gYb5MultiShowNext == 0 && (v2 = IsBlendBrightnessFadeSlotBusy(1)) != 0) {
        return;
    }
    v3 = func_ov004_0227d510();
    if (v3 == 0) {
        return;
    }
    func_ov004_02296e60(0);
    if (gYb5MultiShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gYb5MultiShowNext == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_022836f8));
        return;
    }
    func_ov004_02281b6c(0, 1);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228301c));
}
