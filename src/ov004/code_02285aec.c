#include "ov004/code_02285aec.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0228ef48.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/selection_objects.h"
#include "ov004/code_0227e2c4.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_0228fe1c.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "ov004/code_0227da14.h"
#include "code_020724c8.h"
#include "code_02075988.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228cba4.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02298158.h"
#include "ov004/code_02285ce0.h"
#include "code_02074f54.h"
#include "code_02079d64.h"

void func_ov004_02285aec(void) {
    data_ov004_022f1a14 = 0;
    func_ov004_02285b28();
    LoadHlSetScr();
    func_ov004_0227dc5c(0x23);
    StartSoundSeq(0x10);
    func_ov004_02281b5c(func_ov004_02285b94);
}

s32 func_ov004_02285b28(void) {
    s32 v1;

    LoadFileToVram("char/xb4Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void func_ov004_02285b94(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02285bc8);
}

void func_ov004_02285bc8(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02285bec);
}

void func_ov004_02285bec(void) {
    func_ov004_02285cac();
    func_ov004_02285bfc();
}

void func_ov004_02285bfc(void) {}

void func_ov004_02285c00(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(func_ov004_02285c3c);
}

u8 data_ov004_022f1a14;

void func_ov004_02285c3c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02296e60(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    func_ov004_02281b6c(0, 0);
    func_ov004_02281ba8(0, 1);
    func_ov004_02281b5c(func_ov004_0228e75c);
}

void func_ov004_02285cac(void) {
    s32 v1;

    v1 = data_ov004_022f1a14 + 1;
    data_ov004_022f1a14 = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02285c00);
}
