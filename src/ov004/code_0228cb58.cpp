#include "ov004/code_0228cb58.h"
#include "code_020757a8.h"
#include "ov004/ap_screen.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228c9ec.h"
#include "ov004/code_0228cee0_ov004.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_0229759c.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

const u8 data_ov004_022afbb8[4] = {0x13, 0x14, 0x12, 0x56};
char data_ov004_022b23e0[20] = "char/ybObjWay.ncl.l";
char data_ov004_022b23f4[24] = "char/jbBgStep1.ncg.l";
char data_ov004_022b240c[24] = "char/jbBgStep1.ncl.l";
char data_ov004_022b2424[20] = "char/jb2Ap.nsc.l";

void func_ov004_0228cb58(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228cb84);
}

void func_ov004_0228cb84(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228ca1c);
}

void func_ov004_0228cba4(void) {
    struct Unkov004_0228d1e0 *v1;

    v1 = (struct Unkov004_0228d1e0 *) func_ov004_022975e8(0x20, 4);
    data_ov004_022f1a4c.mUnk_04 = v1;
    v1->mUnk_1d = 0;
    func_ov004_0228cc04();
    LoadHlScr(1);
    func_ov004_0227da28(0x2f, -1, 0);
    func_ov004_0227dbd4(0);
    func_ov004_0228cd14();
    func_ov004_0228d384();
    func_ov004_02281b5c(func_ov004_0228ce1c);
}

void func_ov004_0228cc04(void) {
    char b0[] = "char/ybBgStep11.ncl.l";

    LoadFileToVram(data_ov004_022b23e0, GX_LoadOBJPltt);
    LoadFileToVram(data_ov004_022b23f4, func_02075c28);
    LoadFileToVram(data_ov004_022b240c, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b2424, func_02075928);
    data_ov004_022f1a4c.mUnk_04->mUnk_00 = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    CombineDispcntBits(1, 0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228cd14(void) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = 0;
    v2 = 0;
    do {
        v3 = GetApEntrySetType(v1);
        if (v3 == 0xff) {
            v3 = 3;
        } else {
            v4 = v1 + 3;
            data_ov004_022f1a4c.mUnk_04->mUnk_10[v1] = CreateOamRangeFromNceImage(v2, 0x11, 1);
            func_ov004_02296274(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], -1, data_ov004_022afbda[v4].mUnk_00,
                                data_ov004_022afbda[v4].mUnk_02);
            func_ov004_02296364(data_ov004_022f1a4c.mUnk_04->mUnk_10[v1], -1, 3);
        }
        data_ov004_022f1a4c.mUnk_04->mUnk_04[v1] = CreateOamRangeFromNceImage(0, data_ov004_022afbb8[v3], 1);
        func_ov004_02296274(data_ov004_022f1a4c.mUnk_04->mUnk_04[v1], -1, data_ov004_022afbda[v1].mUnk_00,
                            data_ov004_022afbda[v1].mUnk_02);
        func_ov004_02296364(data_ov004_022f1a4c.mUnk_04->mUnk_04[v1], -1, 3);
        v1++;
    } while (v1 < 3);
}

void func_ov004_0228ce1c(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(func_ov004_0228ce70);
}

void func_ov004_0228ce70(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(0);
    func_ov004_02281b5c(UpdateApButtonsIn);
}

const struct Unkov004_022afbda data_ov004_022afbda[6] = {{0x8, 0x30}, {0x5a, 0x30}, {0xac, 0x30},
                                                         {0xc, 0x58}, {0x5e, 0x58}, {0xb0, 0x58}};
