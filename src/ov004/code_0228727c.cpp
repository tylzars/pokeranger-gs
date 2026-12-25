#include "ov004/edit_keyboard_create.h"
#include "ov004/edit.h"
#include "ov004/code_0228727c.h"
#include "code_020757a8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228777c.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298390.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

char data_ov004_022b2158[20] = "char/ybObjKb.ncl.l";
char data_ov004_022b216c[24] = "char/jbBgStep3.ncg.l";
char data_ov004_022b2184[24] = "char/ybBgStep3.ncl.l";
char data_ov004_022b219c[20] = "char/xb4Edit.nsc.l";

void func_ov004_0228727c(void) {
    OamEntry *v2;
    u8 b0[2] = {data_ov004_022afa0c.mUnk_00, data_ov004_022afa0c.mUnk_01};
    s32 b8;
    s32 b4;

    gEdit = (Edit *) func_ov004_022975e8(0x2c, 4);
    func_ov004_02281bbc(&b8, &b4);
    if (b8 == 0) {
        CopyApWorkSsid(gEdit->mText);
        gEdit->mCharCount = GetStringLengthWithLimit(gEdit->mText, 0x20);
    }
    func_ov004_022873b0();
    LoadHlScr(b8 + 9);
    if (b4 == 1) {
        func_ov004_0227da28(0x35, -1, 0);
    } else {
        func_ov004_0227da28(b0[b8], -1, 0);
    }
    func_ov004_0227dbd4(2);
    gEdit->mBgTextCanvas = func_ov004_02296bfc(0, 0);
    gEdit->mOamEntry = func_ov004_022964e0(0, 0x3e);
    v2 = gEdit->mOamEntry;
    v2->mAttr2 = (v2->mAttr2 & ~0xc00) | 0xc00;
    PlaceEditTextCursor();
    PrintEditText();
    func_ov004_02281b5c(func_ov004_0228746c);
}

void func_ov004_022873b0(void) {
    LoadFileToVram(data_ov004_022b2158, GX_LoadOBJPltt);
    LoadFileToVram(data_ov004_022b216c, func_02075c28);
    LoadFileToVram(data_ov004_022b2184, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b219c, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228746c(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateEditFadeIn);
}

Edit *gEdit;
