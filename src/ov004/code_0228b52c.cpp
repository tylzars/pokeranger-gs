#include "ov004/code_0228b52c.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_022892bc.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_0228b52c(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_0228f6fc(data_ov004_022f1a2c.mUnk_08->mUnk_0c);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228b56c));
}

void func_ov004_0228b56c(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02289594));
}

extern "C" void SetJb3ListMode(u8 a0) {
    data_ov004_022f1a2c.mUnk_01 = a0;
}
