#include "ov004/code_022844c4.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/opt_menu_message.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b2084[20] = "char/yb5Multi.nsc.l";

void func_ov004_022844c4(void) {
    data_ov004_022f19f8 = 0;
    func_ov004_0228450c();
    LoadHlScr(0x13);
    func_ov004_0227da28(0x3c, -1, 0);
    func_ov004_0227dc5c(0x1b);
    func_ov004_02281b5c(func_ov004_0228458c);
}

void func_ov004_0228450c(void) {
    LoadFileToVram(data_ov004_022b2084, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228458c(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateOptMenuMessageFadeIn);
}

u8 data_ov004_022f19f8;
