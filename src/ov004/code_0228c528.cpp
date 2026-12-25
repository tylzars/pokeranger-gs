#include "ov004/code_0228c528.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228b7bc.h"
#include "ov004/code_0228bf00_ov004.h"
#include "ov004/code_0228c3e4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228d400.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_022969a4.h"
#include "ov004/exchange_status_record.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "types.h"

u8 gExchangeSearchShowNext;

void func_ov004_0228c528(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (gExchangeSearchShowNext == 0 && IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (func_ov004_0227d510() == 0) {
        return;
    }
    ReleaseAnimatedIcon();
    func_ov004_02296e60(0);
    if (gExchangeSearchShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gExchangeSearchShowNext == 0) {
        StopExchangeWithStatusRecord();
        func_ov004_02281b6c(2, 1);
        func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228d8e4));
        return;
    }
    func_ov004_02281b6c(0, 0);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228b7dc));
}

void func_ov004_0228c5f0(void) {
    s32 v1;

    v1 = GetExchangeOutcome();
    switch (v1) {
        default:
            return;
        case 1:
            gExchangeSearchShowNext = 1;
            func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228c494));
            return;
        case 4:
            gExchangeSearchShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(9);
            func_ov004_022921c8(0xd, 1, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228c674));
            return;
    }
}

void func_ov004_0228c674(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228c6a0));
}

void func_ov004_0228c6a0(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228c494));
}
