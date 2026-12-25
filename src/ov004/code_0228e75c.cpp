#include "ov004/code_0228e75c.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0228e874.h"
#include "ov004/code_0228fe50.h"
#include "ov004/code_02290810.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b24ec[20] = "char/xb4None.nsc.l";

void func_ov004_0228e75c(void) {
    s32 b0;

    ReleaseApScan();
    func_ov004_02281bbc(0, &b0);
    func_ov004_0228e7b4();
    func_ov004_0227da28(0x31, -1, 0);
    if (b0 != 2) {
        LoadHlSetScr();
    }
    if (b0 == 1) {
        WriteApWorkCopy();
    }
    func_ov004_02281b5c(func_ov004_0228e820);
}

void func_ov004_0228e7b4(void) {
    LoadFileToVram(data_ov004_022b24ec, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228e820(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(UpdateConnectMessageFadeIn);
}
