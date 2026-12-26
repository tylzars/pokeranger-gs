#include "ov004/code_0228772c.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228777c.h"
#include "ov004/code_02296914.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_0228772c(void) {}

void func_ov004_02287730(void) {
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228774c));
}

void func_ov004_0228774c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartEditKeyboardSlideOut();
    StartSoundSeq(0x15);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228777c));
}
