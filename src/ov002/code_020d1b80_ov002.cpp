#include "ov002/code_020d1b80_ov002.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "registers.h"

s32 func_ov002_020d1b80(s32 a0) {
    if (a0 != 0) {
        ((s32(*)(...)) a0)();
    }
    return ~a0;
}

struct Unkov002_020d1b98_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

extern u8 data_ov002_021208d0[];

void func_ov002_020d1b98(struct Unkov002_020d1b98_2 *a0) {
    a0->mUnk_00 = data_ov002_021208d0;
    a0->mUnk_18 = 0;
}

void func_ov002_020d1bc8(void) {}

s32 func_ov002_020d1bcc(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov002_020d1b98::func_v9() {
    func_0206512c();
    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0((s32 *) (&data_020aa7a0), 0xf);
    func_02009de4((s32 *) (&data_020aa7a0), 0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    func_02073f6c(0x100);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_02009db0((s32 *) (&data_020aa7a0));
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(3, 0);
}
