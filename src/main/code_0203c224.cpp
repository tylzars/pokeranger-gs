#include "main/code_0203c224.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02033348.h"
#include "main/code_0203b5f8.h"
#include "registers.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "mi_dma_itcm.h"

void UnkStruct_0203bfec::func_v29() {
    struct Unk0203c61c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0203c61c *v6;
    s32 v7;
    s32 v8;

    if (mUnk_74 != 0) {
        v1 = *(struct Unk0203c61c **) &mUnk_3c8;
        v2 = 0;
        do {
            v3 = v1->mUnk_04;
            if (v3 != 0) {
                v1->mUnk_04 = v3 - 1;
            } else {
                func_02030e3c(&v1->mUnk_44, 0);
                func_02030888(&v1->mUnk_50);
                v4 = v1->mUnk_06;
                if (v4 != 0) {
                    v1->mUnk_06 = v4 - 1;
                }
            }
            v2++;
            v1++;
        } while (v2 < 3);
        v5 = 0;
        v6 = *(struct Unk0203c61c **) &mUnk_3cc;
        do {
            v7 = v6->mUnk_04;
            if (v7 != 0) {
                v6->mUnk_04 = v7 - 1;
            } else {
                func_02030e3c(&v6->mUnk_44, 0);
                func_02030888(&v6->mUnk_50);
                v8 = v6->mUnk_06;
                if (v8 != 0) {
                    v6->mUnk_06 = v8 - 1;
                }
            }
            v5++;
            v6++;
        } while (v5 < 8);
        mUnk_74 = mUnk_74 - 1;
        return;
    }
    mUnk_0c = 1;
}

struct Unk0203c2fcB;

struct Unk0203c2fcB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x14];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x12];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x2c];
};

static inline void func_0203c2fc_inline(s32 a0, s32 a1, s32 a2) {
    reg_G3_MTX_TRANS = a0;
    reg_G3_MTX_TRANS = a1;
    reg_G3_MTX_TRANS = a2;
}

struct Unk0203c2fc {
    /* 000 */ u8 pad_000[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_014[0x8];
    /* 01c */ void *mUnk_1c;
    /* 020 */ u8 pad_020[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ void *mUnk_28;
    /* 02c */ void *mUnk_2c;
    /* 030 */ u8 pad_030[0xc];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_044[0x1fc];
    /* 240 */ s16 mUnk_240[5];
    /* 24a */ s16 mUnk_24a[5];
    /* 254 */ s32 mUnk_254[5];
    /* 268 */ s32 mUnk_268[5];
    /* 27c */ struct Unk02029298B mUnk_27c[5];
    /* 330 */ struct Unk020293ecB mUnk_330[5];
    /* 3bc */ u8 pad_3bc[0xc];
    /* 3c8 */ struct Unk0203c2fcB *mUnk_3c8;
    /* 3cc */ struct Unk0203c2fcB *mUnk_3cc;
};

static inline void func_0203c2fc_inline2(s32 a0, s32 a1, s32 a2) {
    reg_G3_MTX_SCALE = a0;
    reg_G3_MTX_SCALE = a1;
    reg_G3_MTX_SCALE = a2;
}

// non-matching: size: 8 bytes larger (0x328 vs 0x320); 43 words differ (first +0xc8)
void func_0203c2fc(struct Unk0203c2fc *a0, s32 (***a1)(...)) {
    s32 (***v3)(...) __attribute__((aligned(4)));
    struct Unk0203c2fcB *v1;
    s32 v2;

    v3 = a1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
        v1 = a0->mUnk_3c8;
        for (v2 = 0; v2 < 3; v1++, v2++) {
            reg_G3_MTX_PUSH = 0;
            if (v1->mUnk_04 == 0 && v1->mUnk_06 != 0) {
                a0->mUnk_27c[0].mUnk_18 = v1->mUnk_48;
                a0->mUnk_27c[0].mUnk_14 = v1->mUnk_08;
                func_020292c4((struct Unk020292c4 *) a0, &a0->mUnk_27c[0]);
                MI_SendGXCommand(3, a0->mUnk_1c, a0->mUnk_24);
                ((UnkStruct_0202902c *) a0)->func_02029424(&a0->mUnk_330[0], 0);
                func_0203c2fc_inline(v1->mUnk_0c, v1->mUnk_10, 0);
                a0->mUnk_240[0] = MUL_FIXED12_ROUNDED(a0->mUnk_254[0], v1->mUnk_5c) >> 0xc;
                a0->mUnk_24a[0] = MUL_FIXED12_ROUNDED(a0->mUnk_268[0], v1->mUnk_60) >> 0xc;
                func_0203c2fc_inline(-a0->mUnk_240[0], -a0->mUnk_24a[0], 0);
                func_0203c2fc_inline2(v1->mUnk_5c, v1->mUnk_60, 0x1000);
                MI_SendGXCommand(3, a0->mUnk_28, a0->mUnk_3c);
            }
            reg_G3_MTX_POP = 1;
        }
        v1 = a0->mUnk_3cc;
        for (v2 = 0; v2 < 8; v1++, v2++) {
            reg_G3_MTX_PUSH = 0;
            if (v1->mUnk_04 == 0 && v1->mUnk_06 != 0) {
                a0->mUnk_27c[1].mUnk_18 = v1->mUnk_48;
                a0->mUnk_27c[1].mUnk_14 = v1->mUnk_08;
                func_020292c4((struct Unk020292c4 *) a0, &a0->mUnk_27c[1]);
                MI_SendGXCommand(3, a0->mUnk_1c, a0->mUnk_24);
                ((UnkStruct_0202902c *) a0)->func_02029424(&a0->mUnk_330[1], 1);
                v1->mUnk_2c += v1->mUnk_24;
                v1->mUnk_30 += v1->mUnk_28;
                func_0203c2fc_inline(v1->mUnk_0c + (v1->mUnk_2c >> 0xc), v1->mUnk_10 + (v1->mUnk_30 >> 0xc), 0);
                a0->mUnk_240[1] = MUL_FIXED12_ROUNDED(a0->mUnk_254[1], v1->mUnk_5c) >> 0xc;
                a0->mUnk_24a[1] = MUL_FIXED12_ROUNDED(a0->mUnk_268[1], v1->mUnk_60) >> 0xc;
                func_0203c2fc_inline(-a0->mUnk_240[1], -a0->mUnk_24a[1], 0);
                G3_RotZ(v1->mUnk_1c, v1->mUnk_20);
                func_0203c2fc_inline2(v1->mUnk_5c, v1->mUnk_60, 0x1000);
                MI_SendGXCommand(3, a0->mUnk_2c, a0->mUnk_40);
            }
            reg_G3_MTX_POP = 1;
        }
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
    }
    if (v3) {
        (*(*v3))(v3);
    }
}

// non-matching: regs: 11 words differ (first +0xc)
s32 UnkStruct_0203bfec::func_0203c61c(s32 a1, s32 a2, s32 a3) {
    struct Unk0203c61c *v1;
    UnkStruct_0203bfec *v2;
    u16 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v10;
    u32 v14;
    u16 b4[3];

    v1 = *(struct Unk0203c61c **) &mUnk_3c8;
    b4[0] = data_0209c2d8[0];
    b4[1] = data_0209c2d8[1];
    b4[2] = data_0209c2d8[2];
    v2 = this;
    v3 = b4;
    v4 = 0;
    do {
        v1->mUnk_0c = a1;
        v1->mUnk_10 = a2;
        v5 = v3[v4];
        v1->mUnk_06 = 0x3c;
        v1->mUnk_04 = v5;
        v1->mUnk_08 = a3 + v4 % 8;
        func_02030dc8(&data_0209c2de, &v1->mUnk_44);
        func_02030620(&data_0209c2f4, (struct Unk02030620 *) &v1->mUnk_50);
        v4++;
        v1++;
    } while (v4 < 3);
    v6 = 0;
    struct Unk0203c61c *v7 = *(struct Unk0203c61c **) &v2->mUnk_3cc;
    for (v8 = 0; v8 < 8; v8++) {
        v7->mUnk_0c = a1;
        v7->mUnk_10 = a2;
        v7->mUnk_06 = 0x3c;
        v10 = data_020c20bc_inline(15);
        v7->mUnk_04 = v10;
        v7->mUnk_1c = (data_0209cb44[(v6 >> 4 << 1)]);
        v7->mUnk_20 = (data_0209cb44[(v6 >> 4 << 1) + 1]);
        v7->mUnk_24 = -((data_0209cb44[(v6 >> 4 << 1)]) << 3);
        v7->mUnk_28 = (data_0209cb44[(v6 >> 4 << 1) + 1]) << 3;
        v7->mUnk_2c = 0;
        v7->mUnk_30 = 0;
        v7->mUnk_08 = a3 + v8 % 8;
        func_02030dc8(&data_0209c2e8, &v7->mUnk_44);
        func_02030620(&data_0209c31c, (struct Unk02030620 *) &v7->mUnk_50);
        v14 = v6 + 0x2000 << 0x10;
        v6 = v14 >> 0x10;
        v7++;
    }
    return v14;
}

void UnkStruct_0203bfec::func_v27(s32 a1) {}

void UnkStruct_0203bfec::func_v28() {}

s32 UnkStruct_0203bfec::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

struct Unk020a1e78_6 {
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

struct Unk020a1e78_6 **func_02029100(...);

struct Unk020a1e78_6 **func_0203c7c8(struct Unk020a1e78_6 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk020a1e78_6 **func_0203c7dc(struct Unk020a1e78_6 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0203329c {
    /* 00 */ struct Unk020a3adc *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x68];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0xc];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk020a3adc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x28];
    /* 48 */ s32 (*mUnk_48)(...);
};

extern struct Unk020a3adc data_020a4668;
s32 func_0203329c(...);

struct Unk0203329c *func_0203c7f8(struct Unk0203329c *a0) {
    func_0203329c(a0);
    a0->mUnk_00 = &data_020a4668;
    a0->mUnk_70 = 0;
    a0->mUnk_80 = 0;
    a0->mUnk_84 = 0;
    return a0;
}

static inline s16 func_0203c828_inline(s32 a0) {
    return ((a0 * 2 + 3) & ~3) + a0 * 0x20 + 0x20;
}

void UnkStruct_0203c7f8::func_v7(struct Unk02033348B *a1) {
    UnkStruct_0203329c::func_v7(a1);
    mUnk_154.mUnk_2c = a1->mUnk_60;
    mUnk_154.mUnk_2e = a1->mUnk_62;
    mUnk_154.mUnk_60 = a1->mUnk_54 * 2;
    mUnk_154.mUnk_64 = a1->mUnk_5c * 2;
    mUnk_154.mUnk_70 = (s32 *) (a1->mUnk_50 + 0x10);
    mUnk_1e8 = a1->mUnk_68;
    if (mUnk_1e8 == 1) {
        mUnk_154.mUnk_74 = (s32 *) (a1->mUnk_58 + 0x10);
    } else {
        mUnk_154.mUnk_74 = 0;
        mUnk_154.mUnk_64 = 0x270f;
    }
    mUnk_1ec = a1->mUnk_6c;
    s32 c = a1->mUnk_4c;
    s16 i = func_0203c828_inline(c);
    s32 e = mUnk_ec;
    s32 f = mUnk_f0;
    s32 g = func_02033c38(this, mUnk_a0->mUnk_20);
    s32 h = func_02033c38(this, mUnk_a0->mUnk_24);
    mUnk_2c = func_020010ec(i, 4);
    struct Unk0203d030B *d = a1->mUnk_48->mUnk_10;
    struct Unk0207638cB b __attribute__((aligned(4)));
    func_020765e4(&b, mUnk_2c, i);
    func_02074ea8(&b, 0);
    for (s32 j = 0; j < c; j++) {
        func_02074cec(&b, d->mUnk_0c[0].mUnk_00 << g, d->mUnk_0c[0].mUnk_02 << h);
        func_02074d30(&b, (s16) (d->mUnk_00[0].mUnk_00 + e / 2), d->mUnk_00[0].mUnk_02 + f / 2, 0);
        func_02074cec(&b, d->mUnk_0c[1].mUnk_00 << g, d->mUnk_0c[1].mUnk_02 << h);
        func_02074d6c(&b, (s16) (d->mUnk_00[1].mUnk_00 + e / 2), d->mUnk_00[1].mUnk_02 + f / 2);
        func_02074cec(&b, d->mUnk_0c[2].mUnk_00 << g, d->mUnk_0c[2].mUnk_02 << h);
        func_02074d6c(&b, (s16) (d->mUnk_00[2].mUnk_00 + e / 2), d->mUnk_00[2].mUnk_02 + f / 2);
        d++;
    }
    func_02074ecc(&b);
    mUnk_40 = func_02076604(&b);
    mUnk_154.mUnk_58 = 0;
    mUnk_154.mUnk_5c = 0;
    mUnk_154.mUnk_4c = 0;
    mUnk_154.mUnk_48 = 0;
    mUnk_154.mUnk_50 = 0;
    mUnk_154.mUnk_28 = 0;
    mUnk_154.mUnk_34 = 0x1000;
    mUnk_154.mUnk_30 = 0x1000;
    mUnk_154.mUnk_38 = 4;
    mUnk_154.mUnk_3c = 5;
    mUnk_154.mUnk_40 = 0x66;
    mUnk_1e4 = 0;
    mUnk_1f0 = 0;
    mUnk_154.mUnk_04 = a1->mUnk_4c;
    s16 p = func_0203c828_inline(mUnk_154.mUnk_04);
    mUnk_154.mUnk_00 = p;
    mUnk_154.mUnk_18 = mUnk_ec;
    mUnk_154.mUnk_1c = mUnk_f0;
    mUnk_154.mUnk_10 = func_02033c38(this, mUnk_a0->mUnk_20);
    mUnk_154.mUnk_14 = func_02033c38(this, mUnk_a0->mUnk_24);
    mUnk_154.mUnk_58 = func_020010ec(p, 4);
    mUnk_154.mUnk_44 = a1->mUnk_48;
    s32 k = mUnk_154.mUnk_04 * sizeof(struct Unk0203d030B);
    mUnk_154.mUnk_4c = (struct Unk0203d030B *) func_020010ec(k, 4);
    mUnk_154.mUnk_48 = (struct Unk0203d030B *) func_020010ec(k, 4);
    mUnk_154.mUnk_50 = (struct Unk0203d030B *) func_020010ec(k, 4);
    struct Unk0203d030B *l = ((struct Unk0203d030C *) a1->mUnk_08)->mUnk_10;
    for (s32 j = 0; j < mUnk_154.mUnk_04; j++) {
        mUnk_154.mUnk_4c[j] = l[j];
        mUnk_154.mUnk_50[j] = l[j];
    }
    struct Unk0203d030B *m = a1->mUnk_48->mUnk_10;
    for (s32 j = 0; j < mUnk_154.mUnk_04; j++) {
        mUnk_154.mUnk_48[j] = m[j];
        for (s32 n = 0; n < 3; n++) {
            mUnk_154.mUnk_48[j].mUnk_00[n].mUnk_00 = m[j].mUnk_00[n].mUnk_00 - l[j].mUnk_00[n].mUnk_00;
            mUnk_154.mUnk_48[j].mUnk_00[n].mUnk_02 = m[j].mUnk_00[n].mUnk_02 - l[j].mUnk_00[n].mUnk_02;
        }
    }
    mUnk_e8 = 8;
    mUnk_9e = mUnk_a8.mUnk_18;
    func_02030d34(&data_0209c344, &mUnk_148, mUnk_9e);
    if (mUnk_1ec == 0) {
        mUnk_154.mUnk_28 = 10;
        mUnk_148.mUnk_01 = 0;
    }
}

void UnkStruct_0203c7f8::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;

    v1 = mUnk_154.mUnk_58;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_154.mUnk_58 = 0;
    }
    v2 = mUnk_154.mUnk_5c;
    if (v2 != 0) {
        func_0200119c(v2);
        mUnk_154.mUnk_5c = 0;
    }
    v3 = mUnk_154.mUnk_4c;
    if (v3 != 0) {
        func_0200119c(v3);
        mUnk_154.mUnk_4c = 0;
    }
    v4 = mUnk_154.mUnk_48;
    if (v4 != 0) {
        func_0200119c(v4);
        mUnk_154.mUnk_48 = 0;
    }
    v5 = mUnk_154.mUnk_50;
    if (v5 != 0) {
        func_0200119c(v5);
        mUnk_154.mUnk_50 = 0;
    }
    UnkStruct_0203329c::func_v9();
}
