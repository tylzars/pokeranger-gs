#include "ov028/code_020dab74.h"
#include "main/code_02000b98.h"
#include "cache_flush_and_invalidate.h"
#include "registers.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_02016094.h"
#include "main/code_0201ab68.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02023f64.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"

void UnkStruct_020dd570::func_v5() {
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) this);
}

s32 UnkStruct_020dd570::func_v2(s32 a1, struct Unk020291bcB *a2) {
    func_ov028_020d31b0(mUnk_0c);
    *(volatile s32 *) 0x4000470 = -0x100;
    *(volatile s32 *) 0x4000470 = -0x38;
    *(volatile s32 *) 0x4000470 = -0x80;
    return 1;
}

struct Unkov028_020dabd8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov028_020dabd8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020dabd8X {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unkov028_020dabd8Z *mUnk_3c;
    /* 40 */ struct Unkov028_020dabd8Y *mUnk_40;
};

typedef s32 (*FN)(...);

struct Unkov028_020dabd8W {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ s32 mUnk_18[17][33];
    /* 8dc */ struct Unkov028_020dabd8X *mUnk_8dc;
    /* 8e0 */ u8 pad_8e0[0x4];
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

static inline void func_ov028_020dabd8_st(s32 s, s32 t) {
    *(volatile s32 *) 0x4000488 = (u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16);
}

static inline void func_ov028_020dabd8_vtx(s16 x, s16 y, s16 z) {
    *(volatile s32 *) 0x400048c = (u16) x | ((u16) y << 16);
    *(volatile s32 *) 0x400048c = (u16) z;
}

// non-matching: size: 8 bytes larger (0x268 vs 0x260)
void func_ov028_020dabd8(s32 a0, FN **a1) {
    struct Unkov028_020dabd8W *p = (struct Unkov028_020dabd8W *) a0;
    struct Unkov028_020dabd8X *v1 = p->mUnk_8dc;
    if (!v1) {
        return;
    }
    struct Unkov028_020dabd8Y *v2 = v1->mUnk_40;
    *(volatile s32 *) 0x40004ac = (u32) ((u32) (v2->mUnk_04 << 0x10) >> 0xd) >> 4 - (v2->mUnk_00 == 2);
    struct Unkov028_020dabd8Z *v4 = p->mUnk_8dc->mUnk_3c;
    *(volatile s32 *) 0x40004a8 = (u16) v4->mUnk_0c & -0xe0000001 | (v4->mUnk_04 << 0x1a) | 0x40000000 |
                                  (v4->mUnk_20 << 0x14) | (v4->mUnk_24 << 0x17) | 0x30000;
    *(volatile s32 *) 0x40004a4 = 0x21f00c0;
    *(volatile s32 *) 0x4000480 = 0x7fff;
    s32 t = p->mUnk_8e8;
    for (s32 i = 0; i < 16; i++) {
        *(volatile s32 *) 0x4000500 = 2;
        s32 s = p->mUnk_8e4;
        for (s32 j = 0; j <= 32; j++) {
            func_ov028_020dabd8_st(s, t);
            func_ov028_020dabd8_vtx(j * 16, p->mUnk_18[i][j], i * 16);
            func_ov028_020dabd8_st(s, t + 0x10000);
            func_ov028_020dabd8_vtx(j * 16, p->mUnk_18[i + 1][j], i * 16 + 16);
            s += 0x10000;
        }
        *(volatile s32 *) 0x4000504 = 0;
        t += 0x10000;
    }
    if (a1) {
        ((UnkVirtuals *) a1)->func_v0();
    }
}

struct Unkov028_020dae4cZ {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov028_020dae4cY {
    /* 00 */ struct Unkov028_020dae4cZ *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[19];
};

void func_ov028_020dae4c(struct Unkov028_020dae4cY *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    u32 v4;
    struct Unkov028_020dae4cZ **v5;

    v1 = 0;
    struct Unkov028_020dae4cY *v2 = a0;
    do {
        v3 = 0;
        do {
            v4 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
            v5 = &v2->mUnk_00[v3];
            v3++;
            data_020c20bc.mUnk_00 = v4;
            *(s32 *)((u8 *)v5 + 0x10) = (u16)(v4 >> 0x10);
        } while (v3 <= 0x14);
        v1++;
        v2++;
    } while (v1 <= 0x10);
    ((UnkVirtuals *) a0)->func_v4(1);
    a0->mUnk_04 = -0x1000;
}

void func_ov028_020daed0(struct Unkov028_020daed0 *a0) {
    a0->mUnk_10d0 = 0;
}

struct Unkov028_020daee0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov028_020daee0Y {
    /* 0000 */ struct Unkov028_020daee0Z mUnk_00[1077];
    /* 10d4 */ s32 mUnk_10d4;
};

struct Unkov028_020daee0X {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

// non-matching: regs: 20 words differ (first +0x10)
struct Unkov028_020daee0Y *func_ov028_020daee0(struct Unkov028_020daee0Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v6;
    s32 v4;
    struct Unkov028_020daee0Z *v7;
    s32 v8;
    u16 v9;
    s32 t5;

    t5 = 0x333;
    v1 = a0->mUnk_10d4 - t5;
    a0->mUnk_10d4 = v1 % 0x100000;
    v2 = -0xa0000;
    v3 = 0;
    v4 = 0x40000;
    s32 v5 = 0x8000;
    do {
        v6 = -v4;
        v7 = &a0->mUnk_00[v3];
        v8 = 0;
        do {
            v8++;
            v9 = *(s32 *) ((u8 *) v7 + 0x10) + 0x12;
            *(s32 *) ((u8 *) v7 + 0x10) = v9;
            *(s32 *) ((u8 *) v7 + 0x5a4) =
                v2 + (((struct Unkov028_020daee0X *) &data_0209cb44)[v9 >> 4].mUnk_00 * 0x2) >> 0xc;
            *(s32 *) ((u8 *) v7 + 0xb38) =
                v6 + (((struct Unkov028_020daee0X *) &data_0209cb44)[*(s32 *) ((u8 *) v7 + 0x10) >> 4].mUnk_02 * 0x2) >>
                0xc;
            v6 += v5;
            v7 += 0x15;
        } while (v8 <= 0x10);
        v3++;
        v2 += 0x10000;
        v4 += 0x3000;
        v5 += 0x600;
    } while (v3 <= 0x14);
    return a0;
}

void UnkStruct_020dd5ac::func_v5() {
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 1) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) this);
}

struct Unk020a0744 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s16 mUnk_70;
    /* 72 */ s16 mUnk_72;
};

extern struct Unk020a0744 data_020a0744;

static inline void func_ov028_020dafd4_inline(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x4000470 = x;
    *(volatile s32 *) 0x4000470 = y;
    *(volatile s32 *) 0x4000470 = z;
}

// non-matching: order: 12 words differ (first +0x8)
s32 UnkStruct_020dd5ac::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 a0 = (s32) this;
    s32 v1;
    s32 v2;

    *(volatile s32 *) 0x4000450 = 0;
    func_ov028_020dafd4_inline(0x80, 0x50, a1 + 1);
    G3_RotZ(data_020a0744.mUnk_70, data_020a0744.mUnk_72);
    return 1;
}

struct Unkov028_020db01cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov028_020db01cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020db01cX {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unkov028_020db01cZ *mUnk_3c;
    /* 40 */ struct Unkov028_020db01cY *mUnk_40;
};

// non-matching: size, frame: 32 bytes larger (0x260 vs 0x240); 79 words differ (first +0x0)
void UnkStruct_020dd5ac::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 a0 = (s32) this;
    s32 v1;
    struct Unkov028_020db01cX *v2;
    struct Unkov028_020db01cY *v3;
    s32 v4;
    s32 v5;
    struct Unkov028_020db01cZ *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    u16 v11;
    u16 v12;
    s32 v13;

    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    v1 = 1;
    *(volatile s32 *) 0x4000470 = *(s32 *) ((u8 *) a0 + 0x10d4) << 4;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000440 = v1;
    v2 = *(struct Unkov028_020db01cX **) ((u8 *) a0 + 0x10d0);
    if (v2) {
        v3 = v2->mUnk_40;
        v4 = 0;
        v5 = v3->mUnk_04;
        if (v3->mUnk_00 != 2) {
            v1 = 0;
        }
        *(volatile s32 *) 0x40004ac = (u32) ((u16) v5 << 3) >> 4 - v1;
        v6 = (*(struct Unkov028_020db01cX **) ((u8 *) a0 + 0x10d0))->mUnk_3c;
        v7 = 0;
        *(volatile s32 *) 0x40004a8 = (u16) v6->mUnk_0c & -0xe0000001 | (v6->mUnk_04 << 0x1a) | 0x40000000 |
                                      (v6->mUnk_20 << 0x14) | (v6->mUnk_24 << 0x17) | 0x30000 | 0x20000000;
        *(volatile s32 *) 0x40004a4 = 0x21f00c0;
        v8 = 0;
        *(volatile s32 *) 0x4000480 = 0x7fff;
        do {
            v9 = 0;
            *(volatile s32 *) 0x4000500 = 3;
            v10 = v4 + 0x8000 << 8 >> 0x10;
            v11 = (s16) v8;
            do {
                v12 = (s16) (v9 * 0x100);
                *(volatile s32 *) 0x4000488 = v12 | (v11 << 0x10);
                *(volatile s32 *) 0x400048c = (u16) (s16) * (s32 *) ((u8 *) a0 + (v9 << 2) + 0xb38) << 0x10 |
                                              (u16) (s16) * (s32 *) ((u8 *) a0 + (v9 << 2) + 0x5a4);
                *(volatile s32 *) 0x400048c = 0;
                *(volatile s32 *) 0x4000488 = v12 | (v10 << 0x10);
                *(volatile s32 *) 0x400048c = (u16) (s16) * (s32 *) ((u8 *) a0 + (v9 << 2) + 0xb8c) << 0x10 |
                                              (u16) (s16) * (s32 *) ((u8 *) a0 + (v9 << 2) + 0x5f8);
                v9++;
                *(volatile s32 *) 0x400048c = 0;
            } while (v9 <= 0x14);
            v13 = v7 + 1;
            v7 = v13;
            *(volatile s32 *) 0x4000504 = 0;
            v8 += 0x80;
            v4 += 0x8000;
            a0 += 0x54;
        } while (v13 < 0x10);
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    if (!a1) {
        return;
    }
    (*(*a1))(a1);
}

void func_ov028_020db270(struct Unkov028_020db270 *a0) {
    a0->mUnk_128 = 1;
    a0->mUnk_130 = -0x1000;
}

void func_ov028_020db288(s32 *a0) {}

void UnkStruct_020dd5e4::func_v2(s32 a1) {}

struct Unk02010668_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_11 *mUnk_2c;
};

struct Unkov028_020d2c7c_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x16];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d233c_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_4 mUnk_120;
    /* 168 */ u8 pad_168[0x10];
    /* 178 */ struct Unkov028_020ecde8 *mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0x14];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unk020c15a8 *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

struct Unkov028_020db270_3 {
    /* 000 */ struct Unkov028_020db290 *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov028_020dd700_3 {
    /* 00 */ struct Unkov028_020d233c_3 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

struct Unkov028_020db290 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov028_020db290(struct Unkov028_020db270_3 *a0) {
    func_02010668((void *) a0,
                  (void *) (struct Unk02010668_11 *) func_0200e724(
                      (struct Unk0200e724Z *) (*(struct Unkov028_020dd700_3 *) &data_ov028_020dd700).mUnk_00->mUnk_17c,
                      0x257c, -1, 5, 0, 0, 0, 0, 0, 0),
                  0);
    ((UnkVirtuals *) a0)->func_v6();
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    ((UnkVirtuals *) a0)->func_v9(0x80000, 0x60000);
}

void UnkStruct_020dd5e4::func_v3() {
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 1) {
        return;
    }
    func_ov028_020d54d8((struct Unk0201071c *) this);
}

Unkov028_020db374::Unkov028_020db374() {}

Unkov028_020db374::~Unkov028_020db374() {}

void func_ov028_020db37c(struct Unkov028_020db37c *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
}

void func_ov028_020db38c(s32 a0) {
    UnkStruct_020064ac *v1;
    UnkStruct_020064ac *v2;
    u16 *v3;
    void *v4;
    s32 i;

    func_02008e30((struct Unk02008e30 *) &data_020aa714, 0, 0, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30 *) &data_020aa714, 0, 1, 0xe, 0x1000117);
    v1 = new UnkStruct_020064ac();
    func_02006544(v1, 2, 2, 1);
    v1->func_v2(1);
    v2 = new UnkStruct_020064ac();
    func_02006544(v2, 4, 0xf, 1);
    v2->func_v2(1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    struct Unk0200a910 b0;
    b0.mUnk_00 = 2;
    func_0200a8b8(&b0, &b0.mUnk_04, 0x256f, 0);
    func_0200a8b8(&b0, &b0.mUnk_3c, 0x2570, 0);
    func_0200a8b8(&b0, &b0.mUnk_20, 0x2571, 0);
    DC_StoreAll();
    v3 = func_0200d52c((struct Unk0200d52c *) &b0.mUnk_20);
    for (i = 0; i < 0x300; i++) {
        v3[i] += 0x9000;
    }
    DC_FlushRange(v3, func_0200d540((struct Unk0200d540 *) &b0.mUnk_20));
    func_0200a910(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0x800, 0);
    func_0200aa00(&b0, 0, 0x120, 0x20);
    b0.mUnk_00 = 4;
    func_0200a910(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0, 0);
    func_0200a988(&b0, 0, 0x800, 0);
    func_0200aa00(&b0, 0, 0x120, 0x20);
    func_0200a8e0(&b0);
    func_0200a8f0(&b0);
    func_0200a900(&b0);
    func_ov028_020d2854(data_ov028_020dd700.mUnk_00, 0x10000e8);
    v4 = func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000e8, 9);
    func_02006818(v1, 0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v1->func_v3(0, 0x80, 2, 1, v4, 1);
    func_02006818(v2, 0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v2->func_v3(0, 0x80, 2, 1, v4, 1);
    delete v1;
    delete v2;
}

void func_ov028_020db740(s32 a0) {}

struct Unk020064ac_5 {
    /* 00 */ struct Unk020a2098_3 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unk020a2098_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk020064ac_5 *_Znwm(...);

struct Unkov028_020db744 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov028_020db744(struct Unkov028_020db744 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = (a0->mUnk_00 & 4) != 0;
    if (v1 == 0) {
        return;
    }
    a0->mUnk_08 = 0x100;
    v2 = a0->mUnk_04 + 1;
    v3 = v2 % 0x96;
    a0->mUnk_04 = v3;
    if (v3 < 0x78) {
        a0->mUnk_08 = 0;
    }
}
