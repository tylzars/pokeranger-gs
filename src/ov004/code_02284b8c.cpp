#include "ov004/code_02284b8c.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022849c4.h"
#include "ov004/code_02284c54.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_02284b8c(void) {
    func_ov004_02284ba0();
    func_ov004_02284bd8();
    func_ov004_02284bdc();
}

void func_ov004_02284ba0(void) {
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

void func_ov004_02284bd8(void) {}

void func_ov004_02284bdc(void) {
    switch (func_ov004_0227d4c8()) {
        case 1:
            gChildWaitMessageSubScreenShown.mUnk_01 = 1;
            StartSoundSeq(6);
            break;
        case 0:
            gChildWaitMessageSubScreenShown.mUnk_01 = 0;
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    func_ov004_02281b5c(func_ov004_02284c34);
}

void func_ov004_02284c34(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02284c54);
}
