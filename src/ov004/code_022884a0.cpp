#include "ov004/code_022884a0.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_02280330.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02287b10.h"
#include "ov004/code_0228857c.h"
#include "ov004/code_02288738.h"
#include "ov004/code_02288848.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02296914.h"
#include "ov004/edit_addr_keyboard.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_022884a0(void) {}

void func_ov004_022884a4(void) {
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_022884c0));
}

void func_ov004_022884c0(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartEditAddrKeyboardSlideOut();
    StartSoundSeq(0x15);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_022884f0));
}

void func_ov004_022884f0(void) {
    s32 v1;
    s32 v2;

    v1 = func_ov004_02280330();
    if (v1 != 0) {
        return;
    }
    v2 = gEditAddr->mResult;
    if (v2 == 0) {
        func_ov004_02281b5c((void (*)(void))((s32(*)(...)) ReleaseEditAddr));
        return;
    }
    if (v2 == 2) {
        func_ov004_022921c8(6, 3, 1, -1, 0);
        func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02288a14));
        return;
    }
    func_ov004_022921c8(0x47, 2, 1, -1, 0);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateEditAddrMessageResult));
}
