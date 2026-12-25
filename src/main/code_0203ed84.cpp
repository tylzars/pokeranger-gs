#include "main/code_0203ed84.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"

struct Unk0203ed84B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
};

struct Unk0203ed84C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk0203ed84 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk0203ed84C *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unk0203ed84B **mUnk_20;
};

static inline struct Unk0203ed84B *func_0203ed84_inline(struct Unk0203ed84 *a0, u32 a1) {
    if (a0->mUnk_20 != 0 && a1 < a0->mUnk_0c) {
        return a0->mUnk_20[a1];
    }
    return 0;
}

static inline void func_0203ed84_inline4(u16 a0, s32 a1, s32 a2) {
    reg_G3_TEXPLTT_BASE = (u32) ((a0 << 3) + (a1 << 5)) >> (4 - (a2 == 2));
}

static inline void func_0203ed84_inline2(s32 a0, s32 a1) {
    reg_G3_TEXCOORD = (u16) (s16) (a0 >> 8) | ((u16) (s16) (a1 >> 8) << 0x10);
}

static inline void func_0203ed84_inline3(s16 a0, s16 a1, s16 a2) {
    reg_G3_VTX_16 = (u16) a0 | ((u16) a1 << 0x10);
    reg_G3_VTX_16 = (u16) a2;
}

// non-matching: regs, order: 94 words differ (first +0xe8)
void UnkStruct_020d4eb4::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk0203f0bcC v1[256];
    struct Unk0203ed84B *v3;
    u32 v4;
    u16 v5;
    s32 v6;
    struct Unk0203ed84 *v7;
    s32 v8;
    s32 v9;

    if ((u32) mUnk_c08 >= 2) {
        for (v4 = 0; v4 < mUnk_c08 - 1; v4++) {
            v5 = FX_Atan2Idx(((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_04 -
                                 ((struct Unk0203f0bc *) this)->mUnk_0c[v4].mUnk_04,
                             ((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_00 -
                                 ((struct Unk0203f0bc *) this)->mUnk_0c[v4].mUnk_00);
            v1[v4].mUnk_00 = data_0209cb44[(v5 >> 4) * 2];
            v1[v4].mUnk_04 = data_0209cb44[(v5 >> 4) * 2 + 1];
        }
        v1[mUnk_c08 - 1] = v1[mUnk_c08 - 2];
        v7 = mUnk_c20;
        v3 = func_0203ed84_inline(v7, 0);
        reg_G3_TEXIMAGE_PARAM = ((u16) v3->mUnk_0c & ~0xe0000000) | (v3->mUnk_04 << 0x1a) | 0x230000 | 0x61000000;
        func_0203ed84_inline4(v7->mUnk_18->mUnk_04, mUnk_c24, v7->mUnk_18->mUnk_00);
        reg_G3_POLYGON_ATTR = 0x1f00c0;
        reg_G3_COLOR = mUnk_c14;
        reg_G3_BEGIN_VTXS = 3;
        v8 = v1[0].mUnk_00;
        v9 = v1[0].mUnk_04;
        func_0203ed84_inline2(0x20000, 0);
        func_0203ed84_inline3((((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_00 + (v8 << 2)) >> 0xc,
                              (((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_04 - (v9 << 2)) >> 0xc, 0);
        func_0203ed84_inline2(0, 0);
        func_0203ed84_inline3((((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_00 - (v8 << 2)) >> 0xc,
                              (((struct Unk0203f0bc *) this)->mUnk_0c[0].mUnk_04 + (v9 << 2)) >> 0xc, 0);
        for (v4 = 0; v4 < mUnk_c08 - 1; v4++) {
            v5 = FX_Atan2Idx(v1[v4].mUnk_04 + v1[v4 + 1].mUnk_04, v1[v4].mUnk_00 + v1[v4 + 1].mUnk_00);
            v6 = (s32) (v4 % 32) << 0xc;
            func_0203ed84_inline2(0x20000, v6);
            func_0203ed84_inline3(
                (((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_00 + (data_0209cb44[(v5 >> 4) * 2 + 1] << 2)) >>
                    0xc,
                (((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_04 - (data_0209cb44[(v5 >> 4) * 2] << 2)) >> 0xc,
                v4);
            func_0203ed84_inline2(0, v6);
            func_0203ed84_inline3(
                (((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_00 - (data_0209cb44[(v5 >> 4) * 2 + 1] << 2)) >>
                    0xc,
                (((struct Unk0203f0bc *) this)->mUnk_0c[v4 + 1].mUnk_04 + (data_0209cb44[(v5 >> 4) * 2] << 2)) >> 0xc,
                v4);
        }
        reg_G3_END_VTXS = 0;
    }
    if (a1) {
        (*(*a1))(a1);
    }
}

s32 func_0203f0bc(struct Unk0203f0bc *a0, struct Unk0203f0bcB *a1) {
    s32 v1;
    struct Unk0203f0bcC *v2;
    s32 v3;

    v1 = a0->mUnk_c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = a0->mUnk_0c;
    v3 = v1 - 1;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) &a1->mUnk_00 = *(P2s32 *) &v2[v3].mUnk_00;
    return 1;
}

// non-matching: regs: 2 words differ (first +0xa8)
void func_0203f0f0(struct Unk0203f0bc *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = a0->mUnk_c08;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x5d0c + a1) != 0;
        if (v2 == 1) {
            return;
        }
    }
    v3 = 0;
    *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + 0x5d0c + a1) = v1 - 1;
    if (v3 >= (u32) a0->mUnk_c08) {
        return;
    }
    for (; v3 < (u32) a0->mUnk_c08; v3++) {
        *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + (a1 << 9) + v3 * 2 + 0x1f0c) =
            a0->mUnk_0c[v3].mUnk_00 >> 0xc;
        *(u8 *) ((u8 *) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 * 0x4) + (a1 << 9) + v3 * 2 + 0x1f0d) =
            a0->mUnk_0c[v3].mUnk_04 >> 0xc;
    }
}

void func_0203f1d0(void) {}

struct Unk02009064_82 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_82 *mUnk_28;
    /* 2c */ struct Unk02009064_82 *mUnk_2c;
};

s32 func_0203f1d4(s32 a0) {
    ((struct Unk02009064_82 * (*) (...)) func_0200119c)(a0);
    return a0;
}

s32 UnkStruct_020a47b4::func_v2(s32 a1, struct Unk020291bcB *a2) {
    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

// non-matching: regs, order: 78 words differ (first +0x1c)
void UnkStruct_020a47b4::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    *(volatile s32 *) 0x40004a8 = 0;
    *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    v1 = FX_Atan2Idx(mUnk_1c - mUnk_14, mUnk_18 - mUnk_10) >> 4 << 1;
    v2 = data_0209cb44[v1 + 1];
    v3 = data_0209cb44[v1];
    *(volatile s32 *) 0x4000480 = mUnk_20;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c =
        (u16) (mUnk_14 + (v2 + (v2 << 1)) << 4 >> 0x10) << 0x10 | (u16) (mUnk_10 - (v3 + (v3 << 1)) << 4 >> 0x10);
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 =
        (u16) (mUnk_1c + (v2 + (v2 << 1)) << 4 >> 0x10) << 0x10 | (u16) (mUnk_18 - (v3 + (v3 << 1)) << 4 >> 0x10);
    *(volatile s32 *) 0x4000494 =
        (u16) (mUnk_1c - (v2 + (v2 << 1)) << 4 >> 0x10) << 0x10 | (u16) (mUnk_18 + (v3 + (v3 << 1)) << 4 >> 0x10);
    *(volatile s32 *) 0x4000494 =
        (u16) (mUnk_14 - (v2 + (v2 << 1)) << 4 >> 0x10) << 0x10 | (u16) (mUnk_10 + (v3 + (v3 << 1)) << 4 >> 0x10);
    *(volatile s32 *) 0x4000504 = 0;
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

void func_0203f3a0(void) {}

s32 func_0203f3a4(s32 a0) {
    ((struct Unk02009064_82 * (*) (...)) func_0200119c)(a0);
    return a0;
}

struct Unk020b7c7c_8 {
    /* 00 */ struct Unk020a1e78_52 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78_52 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020a1e78_52 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unk0203f3b8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020b7c7c_8 mUnk_0c;
};

extern struct Unk020a1e78_52 data_020a3014;
extern u8 data_020a47d4[];
s32 func_02002078(...);

struct Unk0203f3b8 *func_0203f3b8(struct Unk0203f3b8 *a0) {
    a0->mUnk_00 = data_020a47d4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    func_02002078(&a0->mUnk_0c);
    a0->mUnk_0c.mUnk_00 = &data_020a3014;
    a0->mUnk_0c.mUnk_18 = 0;
    return a0;
}

struct Unk0203f3fcZ *func_0203f3fc(struct Unk0203f3fcZ *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    func_02002128((void **) a0->mUnk_0c);
    return a0;
}

void UnkStruct_0203f3b8::func_0203f420() {
    data_020aa2d4->func_v0(mUnk_0c, 0x9b2, 0, 0);
    mUnk_04 = ((UnkStruct_0203f3b8 *) mUnk_0c)->func_02022740();
    mUnk_08 = func_0202272c((struct Unk0202272c *) mUnk_0c);
}

void *UnkStruct_0203f3b8::func_0203f478(s32 a1) {
    if (mUnk_04 != 0 && a1 < mUnk_08) {
        return func_02022754((struct Unk0202272c *) mUnk_0c, a1);
    }
    return 0;
}

void UnkStruct_0203f3b8::func_v0(s32 a1, s32 a2, struct Unk0203f4a8 *a3) {
    struct Unk0203f478B *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0203f478B *) func_0203f478(a1);
    a3->mUnk_54 = a1;
    a3->mUnk_56 = v1->mUnk_00;
    a3->mUnk_57 = v1->mUnk_01;
    a3->mUnk_58 = v1->mUnk_02;
    a3->mUnk_60 = v1->mUnk_08;
    a3->mUnk_62 = v1->mUnk_08;
    a3->mUnk_64 = v1->mUnk_0a;
    a3->mUnk_66 = v1->mUnk_0c;
    a3->mUnk_68 = v1->mUnk_0e;
    a3->mUnk_6a = v1->mUnk_10;
    a3->mUnk_6c = v1->mUnk_14;
    a3->mUnk_6e = v1->mUnk_18;
    a3->mUnk_70 = v1->mUnk_16;
    a3->mUnk_72 = v1->mUnk_05;
    a3->mUnk_74 = v1->mUnk_06;
    a3->mUnk_76 = v1->mUnk_1a;
    a3->mUnk_78 = v1->mUnk_1c;
    a3->mUnk_7a = v1->mUnk_03;
    v2 = (v1->mUnk_04 & 1) != 0;
    a3->mUnk_7b = v2;
    v3 = v1->mUnk_12;
    v4 = v3 != 0xffff ? v3 + 0x234e : 0x234e;
    a3->mUnk_50 = v4;
    a3->mUnk_59 = a2;
    a3->mUnk_a4 = v1;
}

void UnkStruct_0203fe58::func_v4() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_08 = 0;
    }
    mUnk_04 = 0;
}

// non-matching: regs, order: 44 words differ (first +0x8)
s32 func_0203f5b8(UnkStruct_0203fe58 *a0, struct Unk0203f5b8Y *a1, struct Unk0203f5b8X *a2, s32 a3) {
    u8 *v1;
    s32 v2;
    s32 v4;
    u16 *v5;
    s32 v6;
    s32 v7;
    u16 b4;
    s32 b12;
    s32 b8;

    MI_CpuCopy8(a1, &b12, 4);
    v1 = &a1->mUnk_04;
    a0->mUnk_08 = (struct Unk020400f8B *) func_020010ec(b12 * sizeof(struct Unk020400f8B), 4);
    a0->mUnk_04 = b12;
    MIi_CpuClear16(0, a0->mUnk_08, b12 * sizeof(struct Unk020400f8B));
    v2 = 0;
    if (b12 > 0) {
        do {
            v4 = 0;
            v5 = &b4;
            do {
                b8 = 0;
                v6 = a2[v4].mUnk_01;
                switch (v6) {
                    case 1:
                        b8 = *v1;
                        break;
                    case 2:
                        MI_CpuCopy8(v1, v5, 2);
                        b8 = b4;
                        break;
                    case 4:
                        MI_CpuCopy8(v1, &b8, 4);
                        break;
                }
                v7 = a2[v4].mUnk_00;
                v1 = v1 + a2[v4].mUnk_01;
                switch (v7) {
                    case 0:
                        a0->mUnk_08[v2].mUnk_00 = b8;
                        break;
                    case 1:
                        a0->mUnk_08[v2].mUnk_02 = b8;
                        break;
                    case 2:
                        a0->mUnk_08[v2].mUnk_04 = b8;
                        break;
                    case 3:
                        a0->mUnk_08[v2].mUnk_05 = b8;
                        break;
                    case 4:
                        a0->mUnk_08[v2].mUnk_06 = b8;
                        break;
                    case 5:
                        a0->mUnk_08[v2].mUnk_08 = b8;
                        break;
                    case 6:
                        a0->mUnk_08[v2].mUnk_0a = b8;
                        break;
                    case 7:
                        a0->mUnk_08[v2].mUnk_0c = b8;
                        break;
                    case 8:
                        a0->mUnk_08[v2].mUnk_0e = b8;
                        break;
                    case 9:
                        a0->mUnk_08[v2].mUnk_10 = b8;
                        break;
                    case 0xa:
                        a0->mUnk_08[v2].mUnk_12 = b8;
                        break;
                    case 0xb:
                        a0->mUnk_08[v2].mUnk_14 = b8;
                        break;
                    case 0xc:
                        a0->mUnk_08[v2].mUnk_16 = b8;
                        break;
                    case 0xd:
                        a0->mUnk_08[v2].mUnk_18 = b8;
                        break;
                    case 0xe:
                        a0->mUnk_08[v2].mUnk_1a = b8;
                        break;
                    case 0xf:
                        a0->mUnk_08[v2].mUnk_1c = b8;
                        break;
                }
                v4++;
            } while (v4 < a3);
            v2 = (v2 + 1);
        } while ((v2 + 1) < b12);
    }
    return 1;
}

struct Unk0203f8f4Z *func_0203f870(struct Unk0203f8f4Z *a0) {
    func_020020a4((struct Unk020b7c7c *) a0->mUnk_0c);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    return a0;
}

struct Unk0203f8f4Z *func_0203f898(struct Unk0203f8f4Z *a0) {
    func_0203fa74(a0);
    func_020020d0((void **) a0->mUnk_0c);
    return a0;
}

s32 func_0203f8b4(struct Unk0203f8f4Z *a0, s32 a1) {
    func_0203fa74(a0);
    data_020aa2d4->func_v0(a0->mUnk_0c, a1, 0, 0);
    return 1;
}
