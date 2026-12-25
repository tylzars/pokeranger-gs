#include "ov004/code_0228460c.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02284088.h"
#include "ov004/code_022844c4.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297854.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/timed_message.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b2098[20] = "char/yb5Multi.nsc.l";

void func_ov004_0228460c(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02284634);
}

void func_ov004_02284634(void) {
    func_ov004_02284648();
    func_ov004_02284680();
    func_ov004_02284684();
}

void func_ov004_02284648(void) {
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

void func_ov004_02284680(void) {}

void func_ov004_02284684(void) {
    switch (func_ov004_0227d4c8()) {
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            StartSoundSeq(6);
            data_ov004_022f19f8 = 1;
            break;
        default:
            return;
    }
    func_ov004_02281b5c(func_ov004_022846d4);
}

void func_ov004_022846d4(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_022846f4);
}

void func_ov004_022846f4(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (data_ov004_022f19f8 == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(func_ov004_02284758);
}

void func_ov004_02284758(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = IsBlendBrightnessFadeSlotBusy(0);
    if (v1 != 0) {
        return;
    }
    if (data_ov004_022f19f8 == 0 && (v2 = IsBlendBrightnessFadeSlotBusy(1)) != 0) {
        return;
    }
    v3 = func_ov004_0227d510();
    if (v3 == 0) {
        return;
    }
    func_ov004_02296e60(0);
    if (data_ov004_022f19f8 == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (data_ov004_022f19f8 == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_022836f8);
        return;
    }
    func_ov004_02281b6c(0, 1);
    func_ov004_02281b5c(func_ov004_02284298);
}

void func_ov004_02284810(void) {
    data_ov004_022f19fc = 0;
    func_ov004_02284840();
    func_ov004_0227dc5c(0x21);
    func_ov004_02281b5c(func_ov004_022848ac);
}

void func_ov004_02284840(void) {
    LoadFileToVram(data_ov004_022b2098, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_022848ac(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateTimedMessageFadeIn);
}

u8 data_ov004_022f19fc;
