#include "ov004/code_0228ed44.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228eb88.h"
#include "ov004/code_0228ee90.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_0228ed44(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228ed6c);
}

void func_ov004_0228ed6c(void) {
    func_ov004_0228ed80();
    func_ov004_0228edb8();
    func_ov004_0228edbc();
}

void func_ov004_0228ed80(void) {
    BOOL v1;

    if (AreKeysPressed(1)) {
        func_ov004_0227d4dc(1);
    }
    v1 = AreKeysPressed(2);
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228edb8(void) {}

void func_ov004_0228edbc(void) {
    switch (func_ov004_0227d4c8()) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            StartSoundSeq(6);
            gXb3MultiChosen = 1;
            break;
    }
    func_ov004_02281b5c(func_ov004_0228ee0c);
}

void func_ov004_0228ee0c(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_0228ee2c);
}

void func_ov004_0228ee2c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (gXb3MultiChosen == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(UpdateXb3MultiRelease);
}
