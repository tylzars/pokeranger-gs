#include "ov010/code_020d00c0_ov010.h"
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
#include "main/code_02060010.h"
#include "os_reset.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"

struct Unkov010_020d00c0Z {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ s32 pad_04[4];
    /* 0014 */ u8 mUnk_14[0x2388];
    /* 239c */ u8 mUnk_239c[0xbc];
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 pad_245c[1];
    /* 2460 */ u8 mUnk_2460[0x4];
};

extern u8 data_ov010_020d1ad0[];

struct Unkov010_020d00c0Z *func_ov010_020d00c0(struct Unkov010_020d00c0Z *a0) {
    s32 v1;

    a0->mUnk_00 = data_ov010_020d1ad0;
    func_02016094((s32) a0->mUnk_14);
    func_0201b440((struct Unk0201b440 *) a0->mUnk_239c);
    func_020601cc(a0->mUnk_2460);
    data_020b617c.func_02021d7c();
    v1 = func_0205c418(&data_020bd32c, 0);
    a0->mUnk_2458 = v1;
    if (v1 != 0) {
        a0->mUnk_2458 = 1;
        func_020601d4((s32 *) a0->mUnk_2460, a0->mUnk_14);
    }
    return a0;
}

u8 data_ov010_020d1ab8[16] = "InitGraphics";
u8 data_ov010_020d1cf8[40] = {0x4d, 0x61, 0x70, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

s32 func_ov010_020d0140(s32 a0) {
    func_020601d0(a0 + 0x2460);
    func_0201b46c(a0 + 0x239c);
    func_020161dc(a0 + 0x14);
    return a0;
}

s32 func_ov010_020d0170(s32 a0) {
    func_020601d0(a0 + 0x2460);
    func_0201b46c(a0 + 0x239c);
    func_020161dc(a0 + 0x14);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov010_020d00c0::func_v9() {
    s32 v1;
    u8 b32[32];
    struct Unk02009e6c b4;

    v1 = data_020aa2d4->mUnk_08;
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov010_020d1cf8, 0x48, data_ov010_020d1ab8);
    func_02009aa0((s32 *) (&data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x10);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    func_02009e34((struct Unk02009e34 *) b32);
    func_02009e64((struct Unk02009e34 *) b32, 0);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 3;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 2);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 3;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_02009e64((struct Unk02009e34 *) b32, 3);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 4;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1d00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    if (mUnk_2458 == 0) {
        GXS_SetGraphicsMode(0);
        GX_SetBankForSubBG(0x80);
        func_02073f6c(0x100);
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
        func_02009e64((struct Unk02009e34 *) b32, 4);
        b4.func_02009e6c_inline();
        b4.mUnk_00 = 2;
        b4.mUnk_04 = 2;
        b4.mUnk_08 = 0;
        b4.mUnk_0c = 1;
        b4.mUnk_10 = 0;
        func_02009e6c((struct Unk02009e34 *) b32, &b4);
        func_02009e64((struct Unk02009e34 *) b32, 6);
        b4.func_02009e6c_inline();
        b4.mUnk_00 = 2;
        b4.mUnk_04 = 3;
        b4.mUnk_08 = 1;
        b4.mUnk_0c = 1;
        b4.mUnk_10 = 0;
        func_02009e6c((struct Unk02009e34 *) b32, &b4);
        func_02009e64((struct Unk02009e34 *) b32, 7);
        b4.func_02009e6c_inline();
        b4.mUnk_00 = 2;
        b4.mUnk_04 = 2;
        b4.mUnk_08 = 3;
        b4.mUnk_0c = 1;
        b4.mUnk_10 = 0;
        func_02009e6c((struct Unk02009e34 *) b32, &b4);
        func_020094f8(4, 0);
        func_020094f8(5, 1);
        func_020094f8(6, 2);
        func_020094f8(7, 3);
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1800;
    } else {
        func_020601dc((u8 *) &mUnk_2460);
    }
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) (&data_020aa7a0));
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v1, data_ov010_020d1cf8, 0xe8, data_ov010_020d1ab8);
    func_02009e60(b32);
}
