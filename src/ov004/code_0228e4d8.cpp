#include "ov004/code_0228e4d8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_02296714.h"
#include "ov004/connect_done.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_loading.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b24d8[20] = "char/xb4Multi.nsc.l";

void func_ov004_0228e4d8(s32 a0, void *a1) {
    FreeExpHeapBlock(a1);
}

void func_ov004_0228e4e8(void) {
    gConnectDoneFrames = 0;
    func_ov004_0228e518();
    func_ov004_0227dc5c(0x2d);
    func_ov004_02281b5c(func_ov004_0228e584);
}

void func_ov004_0228e518(void) {
    LoadFileToVram(data_ov004_022b24d8, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228e584(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_0228e5b8);
}

void func_ov004_0228e5b8(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228e5dc);
}

void func_ov004_0228e5dc(void) {
    UpdateConnectDoneFrames();
    func_ov004_0228e5ec();
}

void func_ov004_0228e5ec(void) {}

u8 gConnectDoneFrames;
