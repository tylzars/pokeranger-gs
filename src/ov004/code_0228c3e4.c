#include "ov004/code_0228c3e4.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228bf00_ov004.h"
#include "ov004/code_0228c4b4.h"
#include "ov004/code_0228c528.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "code_020779a0.h"
#include "types.h"

void func_ov004_0228c3e4(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228c40c);
}

void func_ov004_0228c40c(void) {
    func_020779a0(10);
    func_ov004_0228c5f0();
    func_ov004_0228c42c();
    func_ov004_0228c464();
    func_ov004_0228c468();
}

void func_ov004_0228c42c(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_0228c22c();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228c464(void) {}

void func_ov004_0228c468(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c(func_ov004_0228c494);
}

void func_ov004_0228c494(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(UpdateExchangeSearchFadeOut);
}
