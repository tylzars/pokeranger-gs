#include "ov017/code_020d00c0_ov017.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_0201ab68.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "ov017/code_020d00c0.h"

extern u8 data_ov017_020d1ebc[];
u8 data_ov017_020d1e8c[16] = "InitGraphics";
u8 data_ov017_020d2554[44] = {0x50, 0x6c, 0x61, 0x79, 0x65, 0x72, 0x53, 0x74, 0x61, 0x74, 0x75, 0x73, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void **func_ov017_020d00c0(void **a0) {
    *a0 = data_ov017_020d1ebc;
    func_02016094((s32) (a0 + 5));
    func_0201b440((struct Unk0201b440 *) (a0 + 2279));
    data_020b617c.func_02021d7c();
    return a0;
}

UnkStruct_ov017_020d00c0 *func_ov017_020d00fc(UnkStruct_ov017_020d00c0 *a0) {
    func_0201b46c((s32) a0->mUnk_239c);
    func_020161dc((s32) &a0->mUnk_14);
    return a0;
}

UnkStruct_ov017_020d00c0 *func_ov017_020d0120(UnkStruct_ov017_020d00c0 *a0) {
    func_0201b46c((s32) a0->mUnk_239c);
    func_020161dc((s32) &a0->mUnk_14);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_ov017_020d00c0::func_v9() {
    s32 v1;
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;

    v1 = data_020aa2d4->mUnk_08;
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov017_020d2554, 0x40, data_ov017_020d1e8c);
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
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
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
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) (&data_020aa7a0));
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v1, data_ov017_020d2554, 0xd6, data_ov017_020d1e8c);
    func_02009e60((u8 *) &b32);
}
