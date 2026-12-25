#include "ov004/code_0228f348.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228ef48.h"
#include "ov004/code_0228f1c8.h"
#include "ov004/code_0228f480.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_0228f348(u32 a0) {
    if (gUsbExitKind != 0) {
        return;
    }
    switch (a0) {
        case 0:
            gUsbExitKind = 3;
            StopSoundSeq();
            StartSoundSeq(0x12);
            func_ov004_022921c8(0x10, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228f434));
            return;
        case 1:
            gUsbExitKind = 1;
            StopSoundSeq();
            func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228f1c8));
            return;
        case 2:
            StopSoundSeq();
            SetUsbScanCallback(0);
            func_ov004_022921c8(0x11, 0, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateUsbChoiceMessageResult));
            return;
        case 3:
            gUsbExitKind = 2;
            StopSoundSeq();
            StartSoundSeq(9);
            func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228f1c8));
            return;
    }
}

void func_ov004_0228f434(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228f460));
}

void func_ov004_0228f460(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228f1c8));
}
