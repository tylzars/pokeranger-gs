#include "ov004/code_02283c48.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "code_020757a8.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282a74.h"
#include "ov004/code_02282ffc.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_022844c4.h"
#include "ov004/code_0228f694.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022980f4.h"
#include "ov004/link_message_update.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"

char data_ov004_022b2070[20] = "char/yb5Multi.nsc.l";
const Unkov004_022af91c data_ov004_022af91c = {{1, 2, 3}, {0xe0, 0x84}};

void func_ov004_02283c48(void) {
    s32 v1;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (func_ov004_0227d510() == 0) {
        return;
    }
    DeleteOamEntry(data_ov004_022f19e8.mUnk_08);
    func_ov004_0227df88();
    HideSubScreenMessage();
    DeleteLoadedFile(data_ov004_022f19e8.mUnk_04);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (data_ov004_022f19e8.mUnk_01 == 0) {
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_022826c0);
        return;
    }
    v1 = data_ov004_022f19e8.mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_02283248);
            return;
        case 1:
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_02282c38);
            return;
        case 2:
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_022844c4);
            return;
    }
}

void func_ov004_02283d54(s32 a0) {
    s32 v1;
    struct Unkov004_022f19e8 *v2;

    if (a0 == 1) {
        v1 = FX_ModS32(data_ov004_022f19e8.mUnk_00 + 2, 3);
        v2 = &data_ov004_022f19e8;
    } else {
        v1 = FX_ModS32(data_ov004_022f19e8.mUnk_00 + 1, 3);
        v2 = &data_ov004_022f19e8;
    }
    v2->mUnk_00 = v1;
    StartSoundSeq(8);
    func_ov004_0227de98(
        data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mX, data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mRight,
        data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mY, data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mBottom);
}

void func_ov004_02283de4(void) {
    s32 v1;

    v1 = data_ov004_022af91c.mUnk_00[data_ov004_022f19e8.mUnk_00];
    func_ov004_0228f694(data_ov004_022f19e8.mUnk_04, v1, v1);
}

void func_ov004_02283e10(void) {
    func_ov004_02283e48();
    func_ov004_0227dc5c(0x1e);
    func_ov004_0227d1c8(0);
    func_ov004_0227e120(1);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_02283ec8);
}

void func_ov004_02283e48(void) {
    LoadFileToVram(data_ov004_022b2070, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02283ec8(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateLinkMessageFadeIn);
}
