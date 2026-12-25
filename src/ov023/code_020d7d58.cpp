#include "ov023/code_020d7d58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_02005e20.h"
#include "main/code_0200ce30.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02006ae4.h"
#include "code_0206ac44.h"
#include "unk_virtuals.h"
#include "main/code_02065000.h"
#include "main/code_0200e724.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"

struct Unkov023_020d5b18 {
    /* 000 */ struct Unkov023_020d7d58 *mUnk_00;
    /* 004 */ u8 pad_04[0x1e0];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x8];
    /* 1f0 */ s32 mUnk_1f0;
};

struct Unkov023_020d7d58 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d7d58Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};


u8 data_ov023_020d93bc[8] = "init";

void func_ov023_020d7d58(struct Unkov023_020d5b18 *a0, s32 a1) {
    struct Unkov023_020d7d58Z *v2;

    struct R6Pair { s32 x; s32 y; };
    if (func_ov023_020d5b18((struct Unkov023_020d5b18_2 *) a0, 0) == 1) {
        ((UnkVirtuals *) a0)->func_v7();
    } else {
        v2 = (Unkov023_020d7d58Z *) (((UnkVirtuals *) a0)->func_v11());
        R6Pair rp = *(R6Pair *) &v2->mUnk_00;
        ((UnkVirtuals *) a0)->func_v9(rp.x, rp.y + a0->mUnk_1f0);
    }
    func_0201046c((struct Unk0201046cY *) a0, a1);
}

UnkStruct_020d9364::~UnkStruct_020d9364() {}

class UnkStruct_02065970;

Unkov023_020d7dfc::Unkov023_020d7dfc() {}

Unkov023_020d7dfc::~Unkov023_020d7dfc() {
    func_ov023_020d7ea8(this);
}

typedef s32 (*FN)(...);

void func_ov023_020d7e3c(s32 a0, s32 a1) {
    FN **v2;

    v2 = (*(FN * *volatile *) &data_020aa2d4);
    ((UnkVirtuals *) ((*(FN * *volatile *) &data_020aa2d4)))->func_v0(a0, a1, 0, 0);
    ((UnkVirtuals *) v2)->func_v0(a0 + 0x18, 0x512, 0, 0);
    func_02065940((struct Unk02065940 *) (a0 + 0x30), (u8 *) (a0 + 0x54), 0x80);
}

void func_ov023_020d7ea8(struct Unkov023_020d7dfc *a0) {
    func_02002150((struct Unk02002150Z *) a0);
    func_02002150((struct Unk02002150Z *) &a0->mUnk_18);
}

void func_ov023_020d7ec0(struct Unkov023_020d7dfc *a0) {
    func_02065940(&a0->mUnk_30, a0->mUnk_54, 0x80);
    func_02066e08((u8 *) &a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), data_ov023_020d93bc, 0);
}

void func_ov023_020d7efc(struct Unkov023_020d7dfc *a0, s8 *a1) {
    func_02065970((UnkStruct_02065970 *) &a0->mUnk_30);
    func_020667e0(&a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), a1);
}

void func_ov023_020d7f2c(struct Unkov023_020d7dfc *a0, s8 *a1) {
    if (func_02066e08((u8 *) &a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a0->mUnk_18), a1, 0) != -1) {
        return;
    }
    func_02066e08((u8 *) &a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), a1, 0);
}

void func_ov023_020d7f80(struct Unkov023_020d7dfc *a0, s8 *a1) {
    if (func_020667e0(&a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &a0->mUnk_18), a1) != 0) {
        return;
    }
    func_020667e0(&a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), a1);
}

struct Unkov023_020d7fc8_3 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x224];
    /* 254 */ s32 mUnk_254;
};

s32 func_ov023_020d7fc8(struct Unkov023_020d7fc8_3 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((UnkStruct_02065970 *) a0->mUnk_30)->func_02065a80(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}

Unkov023_020d8004::Unkov023_020d8004() {}

Unkov023_020d8004::~Unkov023_020d8004() {}

void func_ov023_020d800c(void) {
    u32 pl0;

    struct Unk0200a910 b0;
    b0.mUnk_00 = 4;
    b0.func_0200a8b8(&b0.mUnk_04, 0xb30, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0xb2f, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0xb31, 0);
    DC_StoreAll();
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & 0x43) | 0x700;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    pl0 = (u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | (pl0 | 1) << 8;
}

void func_ov023_020d8110(s32 a0) {
    func_ov023_020d811c();
}

void func_ov023_020d811c(void) {}

void func_ov023_020d8120(u8 *a0, s32 a1) {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov023_020d93ec[];

UnkStruct_020d8124::UnkStruct_020d8124() {}

UnkStruct_020d8124::~UnkStruct_020d8124() {}

void UnkStruct_020d8124::func_v2(s32 a1) {
    if (mUnk_04_0 == 0) {
        return;
    }
    func_0201046c(1);
}

void UnkStruct_020d8124::func_v3() {
    if (mUnk_04_0 == 0) {
        return;
    }
    func_0201071c((struct Unk0201071c_4 *) this);
}

struct Unk02010668_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_14 *mUnk_2c;
};

struct Unkov023_020d82f8 {
    /* 000 */ struct Unkov023_020d82f8B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x9e];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov023_020d82f8B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern u8 data_ov023_020dac84[];

void func_ov023_020d82f8(struct Unkov023_020d82f8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1d4 = a1;
    ((UnkVirtuals *) a0)->func_v7();
    func_02010668((void *) a0,
                  (void *) (struct Unk02010668_14 *) func_0200e724((struct Unk0200e724Z *) data_ov023_020dac84,
                                                                   a0->mUnk_1d4, -1, 5, 0, 0, 0, 0, 0, 0),
                  0);
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0x10001;
    a0->mUnk_1d2 = 3;
    ((UnkVirtuals *) a0)->func_v9(a2, a3);
    ((UnkVirtuals *) a0)->func_v6();
}

Unkov023_020d83c0::Unkov023_020d83c0() {}

Unkov023_020d83c0::~Unkov023_020d83c0() {}

struct Unk020064ac_6 {
    /* 00 */ struct Unk020a2098_4 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unk020a2098_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};


static inline u16 *func_ov023_020d83c8_inline(struct Unk0200d52c *a0) {
    return func_0200d52c(a0);
}

void func_ov023_020d83c8(s32 *a0) {
    UnkStruct_020064ac *v2;
    UnkStruct_020064ac *v4;
    s32 v8;
    s32 v9;

    v2 = new UnkStruct_020064ac();
    v4 = new UnkStruct_020064ac();
    func_02008e30((struct Unk02008e30_2 *) &data_020aa714, 0, 0, 0xf, 0x1000116);
    func_02008e30((struct Unk02008e30_2 *) &data_020aa714, 0, 1, 0xf, 0x1000116);
    func_02006544(v2, 3, 0xf, 1);
    v2->func_v2(2);
    func_02006544(v4, 7, 0xf, 1);
    v4->func_v2(2);
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0x304 | 0xc00;
    *(vu16 *) 0x400100e = (*(vu16 *) 0x400100e & 0x43) | 0x304 | 0xc00;
    struct Unk0200a910 b0;
    b0.mUnk_00 = 7;
    b0.func_0200a8b8(&b0.mUnk_04, 0x250e, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x2510, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x250f, 0);
    DC_StoreAll();
    u16 *v7 = func_ov023_020d83c8_inline((struct Unk0200d52c *) &b0.mUnk_20);
    v8 = 0;
    do {
        v9 = v8;
        v9 *= 0x2;
        v8++;
        *(u16 *) ((u8 *) v7 + v9) |= 0x8000;
    } while (v8 < 0x300);
    DC_FlushRange((const void *) v7, func_0200d540((struct Unk0200d540 *) &b0.mUnk_20));
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0x100, 0);
    b0.mUnk_00 = 3;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0x100, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    func_ov023_020d871c(
        a0, (UnkStruct_020064ac *) v2, (UnkStruct_020064ac *) v4, 2, 1, 0xd,
        func_ov023_020d871c(
            a0, (UnkStruct_020064ac *) v2, (UnkStruct_020064ac *) v4, 4, 1, 0xc,
            func_ov023_020d871c(
                a0, v2, v4, 6, 1, 0xb,
                func_ov023_020d871c(a0, v2, v4, 8, 1, 0xa, func_ov023_020d871c(a0, v2, v4, 0x19, 0xd, *a0, 0x80)))));
    delete v2;
    delete v4;
    *(vu16 *) 0x5000000 = 0;
    *(vu16 *) 0x5000400 = 0;
}

void func_ov023_020d8718(s32 a0) {}

struct Unk02008fb8B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

struct Unk020aa750_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d871c(s32 *a0, UnkStruct_020064ac *a1, UnkStruct_020064ac *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02008fb8B_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk02008fb8B_2 *) func_02008fb8((s32) ((struct Unk020aa750_2 *) &data_020aa750), (s32) 0x1000114);
    v2 = (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x100010f, a5);
    v4 = 0x60 - ((v3 = func_0206ac44((NNSG2dFont *) v1, 0, (const u8 *) v2, 0)) % 2 + v3 / 2);
    func_02006818(a1, 0, 2, 0x18, a3, 0, a6 + 0x30, 0, 0, 0xf, 0x1000114, 0);
    a1->func_v3(0, 0xe, v4, a4, (const void *) v2, 0);
    func_02006818(a2, 0, 2, 0x18, a3, 0, a6 + 0x30, 0, 0, 0xf, 0x1000114, 0);
    a2->func_v3(0, 0xe, v4, a4, (const void *) v2, 0);
    return a6 + 0x30;
}
