#include "ov016/code_020d00c0_ov016.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_02016000.h"
#include "main/code_02016094.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f6dc.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_02022000.h"

extern u8 data_ov016_020d20b8[];

void **func_ov016_020d00c0(void **a0) {
    UnkStruct_020b617c *v1;

    *a0 = data_ov016_020d20b8;
    func_02016094((s32) (a0 + 5));
    func_0205f6c8(a0 + 2279);
    v1 = &data_020b617c;
    v1->func_02021d7c();
    if (v1->func_02021c7c(0x30) == 0) {
        v1->func_02021968(0x31);
        v1->func_02021b1c(0x30, 0);
    }
    func_0205f6d4((struct Unk0205f6d4 *) (a0 + 2279), (UnkStruct_02016094 *) (a0 + 5));
    return a0;
}

UnkStruct_ov016_020d00c0 *UnkStruct_ov016_020d00c0::func_v0() {
    func_0205f6cc(((s32) this) + 0x239c);
    ((UnkStruct_02016094 *) (((s32) this) + 0x14))->~UnkStruct_02016094();
    return this;
}

s32 func_ov016_020d0164(s32 a0) {
    func_0205f6cc(a0 + 0x239c);
    ((UnkStruct_02016094 *) (a0 + 0x14))->~UnkStruct_02016094();
    func_0200119c((void *) a0);
    return a0;
}

void func_ov016_020d0190(s32 a0) {
    u8 b28[32];
    struct Unk02009e6c b0;

    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    func_02009e34((struct Unk02009e34 *) b28);
    func_02009e64((struct Unk02009e34 *) b28, 0);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0;
    b0.mUnk_0c = 3;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 2);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 3;
    b0.mUnk_08 = 1;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 3);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 3;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1d00;
    func_0205f6dc(a0 + 0x239c);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) (&data_020aa7a0));
    func_02009e60(b28);
}
