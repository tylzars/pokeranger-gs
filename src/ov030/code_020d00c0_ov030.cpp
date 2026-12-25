#include "ov030/code_020d00c0_ov030.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02074110.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_02016000.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "unk_virtuals.h"

u8 data_ov030_020d59ac[16] = "LoadResource";
u8 data_ov030_020d59bc[16] = "ReleaseResource";
u8 data_ov030_020d5a2c[20] = {0x53, 0x69, 0x67, 0x6e, 0x4d, 0x65, 0x6d, 0x6f, 0x53, 0x63,
                              0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0};
u8 data_ov030_020f1100[3216];
u8 data_ov030_020f1d9c[6352];
u8 data_ov030_020f3678[3240];

UnkStruct_ov030_020d00c0::UnkStruct_ov030_020d00c0() {}

UnkStruct_ov030_020d00c0::~UnkStruct_ov030_020d00c0() {}

void func_ov030_020d00fc(void) {
    func_0206512c();
    func_02009aa0((s32 *) &data_020aa7a0);
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0((s32 *) &data_020aa7a0, 1);
    func_02009de4((s32 *) &data_020aa7a0, 0x20);
    GX_SetBankForBG(2);
    func_02073708(0x10);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0x318 | 0x400;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 2;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 3;
    *(vu16 *) 0x400000c = *(vu16 *) 0x400000c & ~3;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 1;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x100;
    GXS_SetGraphicsMode(5);
    GX_SetBankForSubBG(4);
    func_02073f6c(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & 0x43) | 0x84 | 0x4000;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 1;
    *(vu16 *) 0x400100a = *(vu16 *) 0x400100a & ~3;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & ~3) | 2;
    *(vu16 *) 0x400100e = (*(vu16 *) 0x400100e & ~3) | 3;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x400;
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
}

void UnkStruct_ov030_020d00c0::func_v10() {
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov030_020d5a2c, 0x85, data_ov030_020d59ac);
    mUnk_14 = (struct Unkov030_020d06dc *) &data_ov030_020d5e30;
    mUnk_10 = (UnkStruct_020d2c44 *) ((UnkStruct_ov030_020d5a50 *) &data_ov030_020d5e30)->func_v0(1);
    mUnk_14->mUnk_50 = 1;
    func_v15();
}

void UnkStruct_ov030_020d00c0::func_v15() {
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0x1fc);
    data_020b617c.func_02021d6c(0x1fb);
    func_ov030_020d05e0((struct Unkov030_020d05e0Z *) mUnk_14);
    mUnk_14->mUnk_64 = (s32) mUnk_04;
    mUnk_14->mUnk_58 |= 8;
    mUnk_10->func_v0((struct Unkov030_020d05e0 *) mUnk_14);
    mUnk_14->mUnk_54 = 0;
}

void UnkStruct_ov030_020d00c0::func_v12() {
    func_020028bc((struct Unk020028bcY *) data_020aa2d4);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_ov030_020d5a2c, 0xba, data_ov030_020d59bc);
    func_ov030_020d0644((s32) mUnk_14);
    mUnk_14 = 0;
    func_0206515c();
}

s32 UnkStruct_ov030_020d00c0::func_v2() {
    func_v14((s32) mUnk_14, 0);
}

s32 UnkStruct_ov030_020d00c0::func_v14(s32 a1, s32 a2) {
    s32 v1 = -2;
    UnkStruct_020d2c44 *v3;
    s32 v2;

    if (mUnk_10 != 0) {
        mUnk_10->func_v1((struct Unkov030_020d226cX *) a1, 1);
    }
    func_ov030_020d06d4(a1, 1, 0);
    if (mUnk_10 != 0) {
        mUnk_10->func_v2(a1, 1);
    }
    v2 = ((struct Unkov030_020d06dc *) a1)->mUnk_54;
    if (v2 != 0) {
        v3 = (UnkStruct_020d2c44 *) ((UnkStruct_ov030_020d5a50 *) a1)->func_v0(v2);
        if (v3 != mUnk_10) {
            if (mUnk_10 != 0) {
                mUnk_10->func_v5(a1);
            }
            mUnk_10 = v3;
            ((struct Unkov030_020d06dc *) a1)->mUnk_50 = v2;
            if (mUnk_10 != 0) {
                mUnk_10->func_v0((struct Unkov030_020d05e0 *) a1);
            }
        }
        ((struct Unkov030_020d06dc *) a1)->mUnk_54 = 0;
    }
    if (((struct Unkov030_020d06dc *) a1)->mUnk_60 >= 0) {
        v1 = ((struct Unkov030_020d06dc *) a1)->mUnk_60;
    }
    return v1;
}

void func_ov030_020d0514(void) {}

void UnkStruct_ov030_020d00c0::func_v3() {
    func_v16();
}

void func_ov030_020d052c(UnkStruct_ov030_020d00c0 *a0) {
    struct Unk0200ce64 *v1;

    v1 = &data_020ab4a0;
    G3X_Reset();
    func_0200ce88(v1);
    func_0200cee4(v1, (struct Unk0200d0a8 *) ((s32) a0->mUnk_14 + 4));
    func_ov030_020d06d8((s32) a0->mUnk_14);
    if (a0->mUnk_10) {
        a0->mUnk_10->func_v3();
    }
    func_0200cf88(v1);
    func_0200cef8(v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_ov030_020d00c0::func_v4() {
    func_ov030_020d06dc(mUnk_14);
}

void UnkStruct_ov030_020d00c0::func_v7(s32 a1) {
    struct Unkov030_020d0790 *v2;

    if (mUnk_10) {
        mUnk_10->func_v4();
    }
    v2 = (struct Unkov030_020d0790 *) mUnk_14;
    if (v2 == 0) {
        return;
    }
    func_ov030_020d0790(v2);
}

void func_ov030_020d05e0(struct Unkov030_020d05e0Z *a0) {
    data_ov030_020d5e20 = (struct Unkov030_020d1564Y *) a0;
    a0->mUnk_04 = 0x80000;
    a0->mUnk_08 = 0x60000;
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_18, 0x10);
    a0->mUnk_60 = -1;
    a0->mUnk_58 = 0;
    a0->mUnk_68 = 3;
    a0->mUnk_9c = -1;
    a0->mUnk_94 = 0;
    a0->mUnk_98 = 0;
    func_ov030_020d0640(a0);
}

void func_ov030_020d0640(struct Unkov030_020d05e0Z *a0) {}

void func_ov030_020d0644(s32 a0) {
    UnkStruct_020d2c44 *v1;
    s32 v2;

    v1 = (UnkStruct_020d2c44 *) ((UnkStruct_ov030_020d5a50 *) a0)->func_v0(((struct Unkov030_020d06dc *) a0)->mUnk_50);
    if (v1 != 0) {
        v1->func_v5(a0);
    }
    func_0200e588((struct Unk0200e724Z *) (a0 + 0x18));
    data_ov030_020d5e20 = 0;
    for (v2 = 0; v2 < ((struct Unkov030_020d06dc *) a0)->mUnk_8c; v2++) {
        func_020091b0(&data_020aa770, ((struct Unkov030_020d06dc *) a0)->mUnk_6c[v2]);
    }
    reg_G2_BLDCNT = 0;
}

void func_ov030_020d06d4(s32 a0, s32 a1, s32 a2) {}

void func_ov030_020d06d8(s32 a0) {}

struct Unkov030_020d06dc *func_ov030_020d06dc(struct Unkov030_020d06dc *a0) {
    if ((a0->mUnk_58 & 4) == 0) {
        return a0;
    }
    if (a0->mUnk_90 != 0) {
        return a0;
    }
    func_ov030_020d0700();
}

void func_ov030_020d0700(void) {
    struct Unk020aa7d4 *p;
    s32 n = 0;
    s32 y, x;

    p = data_020aabec;

    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (y = 0; y < 192; y += 64) {
        for (x = 0; x < 256; x += 64, n++) {
            p[n].mUnk_00 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
            p[n].mUnk_04 = ((y / 8) * 32 + x / 8) | 0xf000;
        }
    }
}

void func_ov030_020d0790(struct Unkov030_020d0790 *a0) {
    s32 v1;

    if ((a0->mUnk_58 & 4) == 0) {
        return;
    }
    v1 = a0->mUnk_90 ^ 1;
    a0->mUnk_90 = v1;
    if (v1 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        func_020741d0();
        func_02073f6c(8);
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80320010;
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
        return;
    }
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020741e4();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000064 = 0x80330010;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x400;
}

void *UnkStruct_ov030_020d5a50::func_v0(s32 a1) {
    switch (a1) {
        case 1:
            return (u8 *) &data_ov030_020d5eec;
        case 2:
            return data_ov030_020f1d9c;
        case 3:
            return data_ov030_020f1100;
        case 4:
            return data_ov030_020f3678;
    }
    return 0;
}

struct Unkov030_020d08a8Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c[8];
    /* 8c */ s32 mUnk_8c;
};

s32 func_ov030_020d08a8(struct Unkov030_020d08a8Z *a0, s32 a1) {
    s32 v2;
    s32 v3;
    s32 v1;

    v1 = a0->mUnk_8c;
    if (v1 < 8) {
        v2 = 1;
        for (v3 = 0; v3 < v1; v3++) {
            if (a1 == a0->mUnk_6c[v3]) {
                v2 = 0;
                break;
            }
        }
        if (v2 == 1) {
            a0->mUnk_8c = a0->mUnk_8c + 1;
            a0->mUnk_6c[v1] = a1;
        }
        if (func_0200918c(&data_020aa770, (struct Unk02026704Y *) a1, 0) == 0) {
            func_0200910c(&data_020aa770, a1);
        }
        return 1;
    }
    return 0;
}

UnkStruct_ov030_020d5a50::~UnkStruct_ov030_020d5a50() {}

UnkStruct_020d0958::UnkStruct_020d0958() {
    *(const struct Unkov030_020d55c4 **) this = data_ov030_020d55c4;
}

static inline u8 func_ov030_020d0968_inline(void) {
    return data_020bd32c.mUnk_00[data_020bd32c.mUnk_04].mUnk_00_0;
}

s32 func_ov030_020d0968(u8 *a0, s32 a1) {
    s32 v1;

    v1 = data_ov030_020d55c4[a1].mUnk_00;
    if (v1 != 0xfd) {
        return v1;
    }
    if (func_ov030_020d0968_inline() != 0) {
        v1 = 0xfb;
    }
    return v1;
}

s32 func_ov030_020d09ac(u8 *a0, s32 a1) {
    if (data_ov030_020d55c4[a1].mUnk_00 == 0xfd && func_ov030_020d0968_inline() != 0) {
        return 5;
    }
    return data_ov030_020d55c4[a1].mUnk_04;
}

s32 func_ov030_020d0a00(u8 *a0, s32 a1) {
    if (data_ov030_020d55c4[a1].mUnk_00 == 0xfd && func_ov030_020d0968_inline() != 0) {
        return 0x25ab;
    }
    return data_ov030_020d55c4[a1].mUnk_0a;
}

s32 func_ov030_020d0a58(s32 a0, s32 a1) {
    return data_ov030_020d55c4[a1].mUnk_08;
}

UnkStruct_020d0958::~UnkStruct_020d0958() {}

Unkov030_020d0f5c::~Unkov030_020d0f5c() {}

UnkStruct_ov030_020d0a8c::UnkStruct_ov030_020d0a8c() {}

const struct Unkov030_020d55c4 data_ov030_020d55c4[31] = {
    {0xb5, 1, 0, 0x25a2},   {0xba, 2, 0, 0x25a5},     {0xbb, 3, 0, 0x25a8},    {0xfd, 4, 0, 0x25ae},
    {-1, 6, 0, -1},         {0xc0, 7, 2, 0x25b1},     {0x51, 8, 4, 0x25b4},    {0x4e, 9, 4, 0x25b7},
    {0x4b, 0xa, 4, 0x25ba}, {0xbf, 0xb, 4, 0x25bd},   {0x28, 0xc, 0, 0x25c0},  {0x7e, 0xd, 0, 0x25c3},
    {0xb0, 0xe, 0, 0x25c6}, {0x110, 0xf, 0, 0x25c9},  {0x5c, 0x10, 0, -1},     {0x5f, 0x11, 0, -1},
    {0x59, 0x12, 0, -1},    {0xfa, 0x13, 0, -1},      {0x145, 0x14, 0, -1},    {0x54, 0x15, 0, -1},
    {0x106, 0x16, 0, -1},   {0x44, 0x17, 0, -1},      {2, 0x18, 0, -1},        {0x122, 0x19, 0, -1},
    {0, 0x1a, 0, 0x25cc},   {0x12f, 0x1b, 0, 0x25d5}, {0x16, 0x1c, 0, 0x25d2}, {0x21, 0x1d, 0, 0x25cf},
    {0x7f, 0x1e, 0, -1},    {0xd9, 0x1f, 0, -1},      {0x14f, 0x20, 0, -1}};

Unkov030_020d0f5c::Unkov030_020d0f5c() {}
