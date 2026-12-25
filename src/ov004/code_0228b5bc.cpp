#include "ov004/code_0228b5bc.h"
#include "code_020757a8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228b6f4.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022971ac.h"
#include "ov004/menu_pair_loading.h"
#include "registers.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

extern "C" void LoadRecordSavedFilesAndSetBgCnt(void) {
    LoadFileToVram(data_ov004_022b22d8, func_02075c28);
    LoadFileToVram(data_ov004_022b22f0, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b2308, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

char data_ov004_022b22d8[24] = "char/jbBgStep3.ncg.l";
char data_ov004_022b22f0[24] = "char/ybBgStep3.ncl.l";
char data_ov004_022b2308[20] = "char/xb4None.nsc.l";

void func_ov004_0228b650(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(func_ov004_0228b6a4);
}

void func_ov004_0228b6a4(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_022921c8(0x44, 5, 1, -1, 0);
    func_ov004_02281b5c(UpdateRecordSaved);
}
