#include "ov002/code_0210a808.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_02019e94.h"
#include "main/code_0201ab68.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02003ca0.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "unk_virtuals.h"

static inline struct Unkov002_0210a808D *func_ov002_0210a808_inline() {
    return (struct Unkov002_0210a808D *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}

static inline struct Unkov002_0210a808D *func_ov002_0210a808_inline_j() {
    return (struct Unkov002_0210a808D *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}

void func_ov002_0210a808(UnkStruct_02109720 *a0) {
    struct Unkov002_0210a808 *v1 = (struct Unkov002_0210a808 *) a0;
    s32 v2;
    struct Unkov002_0210a808E *v3;
    s32 v4;
    struct Unkov002_0210a808B *v5;

    v2 = func_0205e3b0(&data_020bd32c);
    v3 = (struct Unkov002_0210a808E *) func_0205f25c(&data_020bd37c, v2);
    v4 = v3->mUnk_40;
    if (v4 == 0xffff) {
        v4 = 0;
    }
    v1->mUnk_23b4 = v4;
    v1->mUnk_23b8 = v3->mUnk_32;
    v1->mUnk_23bc = v3->mUnk_30;
    v1->mUnk_23c0 = v3->mUnk_2e;
    v1->mUnk_23d8 = func_ov002_0210a808_inline_j()->mUnk_1af8 ^ func_ov002_0210a808_inline_j()->mUnk_1db8;
    v1->mUnk_23dc = func_0205f640(data_020bd4e8, v1->mUnk_23d8);
    v1->mUnk_23e0 = func_0205f660((struct Unk0202272c *) data_020bd4e8, v1->mUnk_23d8);
    v1->mUnk_23e4 = func_0205f698(data_020bd4e8, v1->mUnk_23d8);
    v1->mUnk_23e8 = func_ov002_0210a808_inline_j()->mUnk_1af4 ^ func_ov002_0210a808_inline_j()->mUnk_1dbc;
    if (v1->mUnk_23e8 >= v1->mUnk_23e4) {
        v1->mUnk_23e8 = v1->mUnk_23e4 > 0 ? v1->mUnk_23e4 - 1 : 0;
    }
    v1->mUnk_23ec = v1->mUnk_23e4 - v1->mUnk_23e8;
    if (v1->mUnk_23e4 == -1) {
        v1->mUnk_23e4 = 100;
        v1->mUnk_23e8 = 100;
        v1->mUnk_23ec = 0;
    }
    v1->mUnk_23f0 = func_ov002_0210a808_inline_j()->mUnk_1af0 ^ func_ov002_0210a808_inline_j()->mUnk_1dc0;
    v4 = func_0205e3d8(&data_020bd32c);
    v5 = func_ov002_0210a808_inline_j()->mUnk_18d0;
    v1->mUnk_23c4 = v5[v4].mUnk_00_4;
    v1->mUnk_23c8 = v5[v4].mUnk_00_8;
    v1->mUnk_23cc = v5[v4].mUnk_00_c;
    v2 = (s32) func_0205f578((struct Unk0202272c *) &data_020bd4c0, func_02062858(v2));
    v1->mUnk_23d0 = func_ov002_0210a808_inline_j()->mUnk_18c6;
    v1->mUnk_23d4 = func_ov002_0210aa40((s32) a0, (struct Unkov002_0210aa40 *) v2, v1->mUnk_23c8) * 100 / 60;
    if (v1->mUnk_23d4 > 999) {
        v1->mUnk_23d4 = 999;
    }
}

s32 func_ov002_0210aa40(s32 a0, struct Unkov002_0210aa40 *a1, s32 a2) {
    if (a2 == 1) {
        return a1->mUnk_0e;
    }
    if (a2 == 2) {
        return a1->mUnk_10;
    }
    if (a2 == 3) {
        return a1->mUnk_12;
    }
    return a2 == 4 ? a1->mUnk_14 : a1->mUnk_16;
}

void func_ov002_0210aa74(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    func_0201b470((struct Unk0201b470 *) (a0 + 0x2390), a1, a2, a3, a4, a5, a6, a7, a8);
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x2390));
}

struct Unkov002_020d1b98 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

extern u8 data_ov002_02124cd8[];

struct Unkov002_020d1b98 *func_ov002_0210aac8(struct Unkov002_020d1b98 *a0) {
    func_ov002_020d1b98((struct Unkov002_020d1b98_2 *) a0);
    a0->mUnk_00 = data_ov002_02124cd8;
    a0->mUnk_1c = 0;
    return a0;
}

UnkStruct_0210aac8::~UnkStruct_0210aac8() {}

void func_ov002_0210ab5c(void) {
    struct Unk02009e34 v0;
    struct Unk02009e6c v1;
    u32 v2;

    func_0206512c();
    func_02009bb0((s32 *) &data_020aa7a0, 0);
    GX_SetGraphicsMode(1, 0, 1);
    GX_SetBankForBG(0x20);
    func_02009dd0((s32 *) &data_020aa7a0, 0xb);
    func_02009de4((s32 *) &data_020aa7a0, 0x40);
    func_02073708(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x100;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_02009e34(&v0);
    func_02009e64(&v0, 1);
    v1.mUnk_14 = 0;
    v1.mUnk_18 = 0;
    v1.mUnk_0c = 0;
    v1.mUnk_10 = 0;
    v1.mUnk_00 = 2;
    v1.mUnk_04 = 2;
    v1.mUnk_08 = 4;
    func_02009e6c(&v0, &v1);
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(2, 1);
    func_020094f8(3, 0);
    v2 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (v2 | 8) << 8;
    func_02009db0((s32 *) &data_020aa7a0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    func_02009e60((u8 *) &v0);
}

void UnkStruct_0210aac8::func_v12() {
    UnkVirtuals *v1;
    UnkVirtuals *v2;

    func_020028bc((struct Unk020028bcY *) data_020aa2d4);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, (u8 *) ((s32) data_ov002_02124d14), 0xb1,
                  (u8 *) ((s32) data_ov002_02124cc0));
    v1 = (UnkVirtuals *) mUnk_10;
    if (v1 != 0) {
        v1->func_v4(mUnk_14);
    }
    v2 = (UnkVirtuals *) mUnk_14;
    v2->func_v3();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) data_020b4da4);
    func_ov002_020d3fac();
    *(s32 *) ((u8 *) &data_020b4588 + 0x7fc) = (*(s32 *) ((u8 *) &data_020b4588 + 0x7fc) & ~1) | 1;
}
