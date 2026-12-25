#include "ov004/code_0228c9ec.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_0228c9ec(void) {}

void func_ov004_0228c9f0(void) {
    s32 v1;

    v1 = func_ov004_0227d4c8();
    if (v1) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228ca1c));
}

void func_ov004_0228ca1c(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228ca3c));
}

void func_ov004_0228ca3c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateApScanRelease));
}
