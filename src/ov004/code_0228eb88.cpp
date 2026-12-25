#include "ov004/code_0228eb88.h"
#include "code_020757a8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228e9b0.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/xb3_multi.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

char data_ov004_022b2514[24] = "char/jbBgStep2.ncg.l";
char data_ov004_022b252c[24] = "char/ybBgStep2.ncl.l";
char data_ov004_022b2544[20] = "char/xb3Multi.nsc.l";

void func_ov004_0228eb88(void) {
    s32 v1;

    v1 = data_ov004_022f1a68 + 1;
    data_ov004_022f1a68 = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228eadc);
}

void func_ov004_0228ebbc(void) {
    gXb3MultiChosen = 0;
    func_ov004_0228ec0c();
    LoadHlScr(8);
    func_ov004_0227da28(0x38, -1, 0);
    func_ov004_0227dbd4(1);
    func_ov004_0227dc5c(0x27);
    func_ov004_02281b5c(func_ov004_0228ecb4);
}

void func_ov004_0228ec0c(void) {
    LoadFileToVram(data_ov004_022b2514, func_02075c28);
    LoadFileToVram(data_ov004_022b252c, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b2544, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228ecb4(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateXb3MultiFadeIn);
}

u8 gXb3MultiChosen;
