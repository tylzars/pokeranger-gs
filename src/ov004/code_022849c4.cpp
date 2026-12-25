#include "ov004/code_022849c4.h"
#include "ov004/child_wait_message.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "code_020757a8.h"
#include "ov004/code_0228460c.h"
#include "ov004/code_02284910.h"
#include "ov004/menu_pair_loading.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b20ac[20] = "char/yb5Multi.nsc.l";

void func_ov004_022849c4(void) {
    s32 v1;

    v1 = data_ov004_022f19fc + 1;
    data_ov004_022f19fc = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02284924);
}

void func_ov004_022849f8(void) {
    func_ov004_02284a34();
    func_ov004_0227dc5c(0x20);
    gChildWaitMessageSubScreenShown.mUnk_00 = func_ov004_0227da28(0x3c, -1, 0);
    func_ov004_02281b5c(StartChildWaitMessageFadeIn);
}

void func_ov004_02284a34(void) {
    LoadFileToVram(data_ov004_022b20ac, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct Unkov004_022f1a00 gChildWaitMessageSubScreenShown;
