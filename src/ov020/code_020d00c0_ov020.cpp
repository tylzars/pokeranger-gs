#include "ov020/code_020d00c0_ov020.h"
#include "ov020/code_020d11f0.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_02000b98.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "ov020/code_020d14cc.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"

u8 data_ov020_020d2b4c[16] = "InitGraphics";
u8 data_ov020_020d2bb0[20] = "NameEntryScene.cpp";

CNameEntryScene::CNameEntryScene() {
    data_020b617c.func_02021d7c();
    data_020b617c.func_02021968(0x31);
    data_020b617c.func_02021b1c(0x30, 0x1e);
}

CNameEntryScene::~CNameEntryScene() {}

void func_ov020_020d0144(void) {
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;

    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov020_020d2bb0, 0x3d, data_ov020_020d2b4c);
    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e34(&b32);
    func_02009e64(&b32, 0);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 2);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 3);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(1, 0);
    func_020094f8(2, 1);
    func_020094f8(0, 2);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1900;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64(&b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) (&data_020aa7a0));
    func_02009e60((u8 *) &b32);
}

void CNameEntryScene::func_ov020_020d04e4() {
    struct Unkov020_020d04e4 a = {
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 8,  6,  8,  6, 8, 6, 8, 6, 8,  6,  8,  6,  8,  6,  8,  6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 10, 6,  10, 6, 8, 6, 8, 6, 8,  6,  8,  6,  10, 6,  10, 6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 8,  6,  8,  6, 8, 6, 8, 6, 8,  6,  8,  6,  8,  6,  8,  6,  8,
        6,  8,  6,  8,  6,  8,  6, 8, 6, 8, 6,  8,  6, 10, 6,  10, 6, 8, 6, 8, 6, 8,  6,  8,  6,  10, 6,  10, 6,  8,
        8,  8,  8,  8,  8,  8,  8, 8, 8, 8, 8,  8,  6, 6,  6,  6,  6, 6, 6, 6, 6, 6,  6,  6,  8,  8,  10, 8,  8,  8,
        8,  8,  8,  8,  8,  8,  6, 6, 6, 6, 6,  6,  6, 6,  6,  6,  6, 6, 8, 8, 8, 8,  8,  10, 10, 10, 10, 10, 10, 10,
        8,  8,  8,  8,  8,  8,  8, 8, 8, 8, 10, 10, 6, 6,  6,  6,  6, 6, 6, 6, 6, 10, 10, 10, 8,  8,  8,  8,  8,  8,
        10, 10, 10, 10, 10, 10, 6, 6, 6, 6, 6,  6,  6, 10, 10, 10, 6, 6, 8, 8, 8, 8,  8,  8,  8,  10, 10, 10, 8,  8};

    struct Unk02009064 *b = &data_020aa770;
    func_0200910c(b, 0x10000ff);
    mUnk_10 = 0;
    mUnk_23a0 = 0;
    mUnk_23a8 = 0;
    mUnk_23ac = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_23b0[i].mUnk_00 = -1;
        mUnk_23b0[i].mUnk_04 = -1;
    }
    mUnk_23f0 = -1;
    mUnk_23f4 = 0;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 0x3c; j++) {
            mUnk_23f8[i].mUnk_00[j] = a.mUnk_00[i].mUnk_00[j];
        }
    }
    mUnk_14.func_0201620c(1, 0);
    mUnk_14.func_02018354(0, 0x1379, 0x2c00, 0x1000, 0, 1, 0);
    mUnk_14.func_02018354(1, 0x135d, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 0x4e; i++) {
        mUnk_14.func_02016dfc(0, i, 3);
    }
    for (s32 i = 0xc; i < 0x48; i++) {
        mUnk_14.func_02016e40(0, i, 0x12, 0x12);
    }
    for (s32 i = 0x48; i < 0x4c; i++) {
        mUnk_14.func_02016e40(0, i, 0x15, 0x12);
    }
    mUnk_14.func_02016e40(0, 0x4c, 0x60, 0x15);
    mUnk_239c = 5;
    mUnk_14.func_02016d6c(0, 6, 0);
    mUnk_14.func_02016d6c(0, 7, 0);
    mUnk_14.func_02016d6c(0, 0x55, 0);
    mUnk_14.func_02016704(0, 0x4e, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 0x4f, 1, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 0x50, 2, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 0x51, 3, 0x1000115, -1, -1);
    mUnk_14.func_02016750(0, 0x50, (const char *) func_0200918c(b, (struct Unk02026704Y *) 0x10000ff, 1),
                          mUnk_14.func_02017408(0, 8) - 0xa, 7, 1, 0, 0);
    mUnk_14.func_02016750(0, 0x50, (const char *) func_0200918c(b, (struct Unk02026704Y *) 0x10000ff, 2),
                          mUnk_14.func_02017408(0, 9) - 0xa, 7, 1, 0, 0);
    mUnk_14.func_02016750(0, 0x50, (const char *) func_0200918c(b, (struct Unk02026704Y *) 0x10000ff, 3),
                          mUnk_14.func_02017408(0, 0xa) - 5, 7, 1, 0, 0);
    mUnk_14.func_02016750(0, 0x50, (const char *) func_0200918c(b, (struct Unk02026704Y *) 0x10000ff, 4),
                          mUnk_14.func_02017408(0, 0xb) - 5, 7, 1, 0, 0);
    mUnk_14.func_02016750(0, 0x51, (const char *) func_0200918c(b, (struct Unk02026704Y *) 0x10000ff, 5), 0x34, 7, 1, 1,
                          0);
    mUnk_14.func_02016704(0, 0x52, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 0x53, 1, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 0x54, 2, 0x1000115, -1, -1);
    if (data_020bd32c.func_0205c3a4_inline2() == 1) {
        mUnk_14.func_02016c84(0, 0, 1);
    }
    func_ov020_020d2100(this);
    func_ov020_020d1d4c(this);
    func_ov020_020d1dc4((struct Unkov020_020d1dc4 *) this);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 0x19, 0x1a, 5);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void func_ov020_020d0a8c(CNameEntryScene *a0) {
    func_02017d5c((struct Unk02017d5cU_2 *) &a0->mUnk_14);
    func_02009094(&data_020aa770);
}
