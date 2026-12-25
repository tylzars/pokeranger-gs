#include "ov008/code_020d00c0_ov008.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"

extern u8 data_ov008_020d43f4[];

u8 data_ov008_020d43cc[16] = "InitGraphics";
u8 data_ov008_020d442c[20] = "BrowserScene.cpp";

void **func_ov008_020d00c0(void **a0) {
    *a0 = data_ov008_020d43f4;
    func_02016094((s32) (a0 + 11));
    func_020601cc(a0 + 2790);
    data_020b617c.func_02021d7c();
    func_020601d4((s32 *) (a0 + 2790), a0 + 11);
    return a0;
}

s32 func_ov008_020d010c(s32 a0) {
    func_020601d0(a0 + 0x2b98);
    func_020161dc(a0 + 0x2c);
    return a0;
}

s32 func_ov008_020d0130(s32 a0) {
    func_020601d0(a0 + 0x2b98);
    func_020161dc(a0 + 0x2c);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov008_020d00c0::func_v9() {
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;

    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov008_020d442c, 0x48, data_ov008_020d43cc);
    func_02009aa0((s32 *) &data_020aa7a0);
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
    b4.mUnk_0c = 3;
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
    func_020094f8(0, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1700;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020601dc((u8 *) &mUnk_2b98);
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) &data_020aa7a0);
    func_02009e60((u8 *) &b32);
}
