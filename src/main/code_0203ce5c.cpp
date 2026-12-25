#include "main/code_0203ce5c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202e4d0.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"

struct Unk0203ce5cZ {
    /* 000 */ s32 pad_00[64];
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x42];
    /* 146 */ u16 mUnk_146;
    /* 148 */ u8 pad_148[0x36];
    /* 17e */ u16 mUnk_17e;
    /* 180 */ s32 pad_180[14];
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ s32 pad_1bc[3];
    /* 1c8 */ s32 *mUnk_1c8;
    /* 1cc */ s32 pad_1cc[6];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[1];
    /* 1f0 */ s32 mUnk_1f0;
};

s32 func_020336f0(...);
s32 func_0203d128(...);
s32 func_0203d030(...);

const u8 data_0209c34e[10] = {2, 0, 0, 0, 0, 0x10, 0x80, 0xff, 0, 0};

void func_0203ce5c(struct Unk0203ce5cZ *a0, u32 a1) {
    u16 v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_020336f0(a0, a1);
    if (a0->mUnk_1e8 == 1) {
        v1 = a0->mUnk_17e;
        v2 = a0->mUnk_1b8 - 1;
        v3 = a0->mUnk_1c8;
        if (v1 > v2) {
            v1 = v2;
        }
        a0->mUnk_100 = (s32) ((((s64) v3[v1] << 0x17) + 0x800) >> 12);
    }
    v5 = 1;
    if (a1 < 2 && (a0->mUnk_1e4 & 1) != 0) {
        v5 = 0;
    }
    if (v5 == 1) {
        v6 = a0->mUnk_146;
        if (v6 == 0) {
            func_0203d128(a0);
            if (a0->mUnk_1f0 == 1) {
                func_0203d030(a0);
            }
        }
    }
    a0->mUnk_1e4 = (u16) (a0->mUnk_1e4 + 1);
}

void UnkStruct_0203c7f8::func_v19() {}

struct Unk02029298B_4 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk0203cf24 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x14];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x68];
    /* 0a8 */ struct Unk02029298B_4 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x28];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x68];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x38];
    /* 1ac */ s32 mUnk_1ac;
};

typedef s32 (*FN)(...);

void func_0203cf24(struct Unk0203cf24 *a0, FN **a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    if (a0->mUnk_10 != 1) {
        return;
    }
    if (a0->mUnk_a8.mUnk_18 <= 0) {
        return;
    }
    *(vu16 *) 0x4000060 = (*(vu16 *) 0x4000060 & ~0x3000) | 0x10;
    v1 = a0->mUnk_a8.mUnk_14;
    a0->mUnk_a8.mUnk_14 = v1;
    ((s32(*)(...)) func_020292c4)(a0, &a0->mUnk_a8);
    MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    v2 = a0->mUnk_f8;
    *(volatile s32 *) 0x400046c = a0->mUnk_f4;
    *(volatile s32 *) 0x400046c = v2;
    *(volatile s32 *) 0x400046c = 0;
    v3 = a0->mUnk_100;
    *(volatile s32 *) 0x4000470 = a0->mUnk_fc;
    *(volatile s32 *) 0x4000470 = v3;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    v4 = a0->mUnk_16c;
    v5 = a0->mUnk_170;
    t0 = v4 / 2;
    t1 = v5 / 2;
    *(volatile s32 *) 0x4000470 = t0;
    *(volatile s32 *) 0x4000470 = t1;
    *(volatile s32 *) 0x4000470 = 0;
    MI_SendGXCommand(3, (const void *) a0->mUnk_1ac, a0->mUnk_3c);
    if (a1) {
        ((UnkVirtuals *) a1)->func_v0();
    }
    a0->mUnk_a8.mUnk_14 = v1;
    *(vu16 *) 0x4000060 = *(vu16 *) 0x4000060 & 0xcfef;
}

struct Unk0203d030 {
    /* 000 */ u8 pad_00[0x154];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ u8 pad_160[0x4];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x38];
    /* 1a4 */ struct Unk0203d030B_2 *mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
};

struct Unk0203d030B_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0x8];
};

// non-matching: sched: 6 words differ (first +0x78)
void func_0203d030(struct Unk0203d030 *a0) {
    void *v5;
    u8 sp0[20];
    struct Unk0203d030B_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_1a4;
    v2 = a0->mUnk_164;
    v3 = a0->mUnk_168;
    ((s32(*)(...)) func_020765e4)(sp0, a0->mUnk_1ac, a0->mUnk_154);
    ((s32(*)(...)) func_02074ea8)(sp0, 0);
    v4 = 0;
    if (a0->mUnk_158 > 0) {
        v5 = sp0;
        do {
            ((s32(*)(...)) func_02074cec)(v5, v1->mUnk_0c << v2, v1->mUnk_0e << v3);
            ((s32(*)(...)) func_02074d30)(v5, v1->mUnk_00, v1->mUnk_02, 0);
            ((s32(*)(...)) func_02074cec)(v5, v1->mUnk_10 << v2, v1->mUnk_12 << v3);
            ((s32(*)(...)) func_02074d6c)(v5, v1->mUnk_04, v1->mUnk_06);
            ((s32(*)(...)) func_02074cec)(v5, v1->mUnk_14 << v2, v1->mUnk_16 << v3);
            ((s32(*)(...)) func_02074d6c)(v5, v1->mUnk_08, v1->mUnk_0a);
            v1++;
            v4++;
        } while (v4 < a0->mUnk_158);
    }
    ((s32(*)(...)) func_02074ecc)(sp0);
    a0->mUnk_15c = ((s32(*)(...)) func_02076604)(sp0);
}

static inline void func_0203d128_inline(struct Unk02030ad0B *a, s16 b) {
    a->mUnk_08 = b;
    a->mUnk_04 = MUL_FIXED12_ROUNDED(b, 0x1f000) >> 0xc;
}

static inline s32 func_0203d128_inline2(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

// non-matching: size: one pool word of data_0209c344 vs two; v3, v4, v5 and j r6, r7, r8 and r9 vs r7, r8, r9 and sl;
// v6 sl vs r5; 4 bytes smaller (0x364 vs 0x368)
void UnkStruct_0203c7f8::func_0203d128() {
    struct Unk0203d128B *v1 __attribute__((aligned(4)));
    s32 v2;
    s16 v6;
    s16 v7;
    struct Unk0203d030B *v3;
    struct Unk0203d030B *v4;
    struct Unk0203d030B *v5;
    s32 i;
    s32 j;

    v1 = &mUnk_154;
    switch (v1->mUnk_28) {
        case 0xa:
            if (v1->mUnk_2a >= v1->mUnk_2e) {
                mUnk_148.mUnk_04 = MUL_FIXED12_ROUNDED(data_0209c344[1].mUnk_04, 0x1f000) >> 0xc;
                v1->mUnk_28 = 0xb;
            }
            break;
        case 0xb:
            if (v1->mUnk_2a >= mUnk_154.mUnk_2c) {
                v1->mUnk_34 = 0;
                v1->mUnk_2a = 0;
                v1->mUnk_28 = 0xa;
            }
            break;
        case 0:
            if (func_02030e3c(&mUnk_148, 0) == 1) {
                v1->mUnk_28 = 1;
            }
            break;
        case 1:
            if (v1->mUnk_2a >= v1->mUnk_2e) {
                func_02030d34(&data_0209c344[1], &mUnk_148, mUnk_9e);
                func_0203d128_inline(&mUnk_148, data_0209c344[1].mUnk_04);
                v1->mUnk_28 = 2;
            } else {
                func_02030e3c(&mUnk_148, 0);
            }
            break;
        case 2:
            if (v1->mUnk_2a >= mUnk_154.mUnk_2c) {
                func_02030d34(data_0209c344, &mUnk_148, mUnk_9e);
                func_0203d128_inline(&mUnk_148, data_0209c344[0].mUnk_04);
                v1->mUnk_34 = 0;
                v1->mUnk_2a = 0;
                v1->mUnk_28 = 0;
                UnkStruct_0202902c::func_v18(1, -1);
            } else {
                func_02030e3c(&mUnk_148, 0);
            }
            break;
    }
    v2 = 1;
    if (v1->mUnk_2a > mUnk_154.mUnk_60 - 1) {
        v1->mUnk_34 = v1->mUnk_70[mUnk_154.mUnk_60 - 1];
        if (mUnk_148.mUnk_04 <= 1) {
            UnkStruct_0202902c::func_v18(0, -1);
        }
    } else {
        v1->mUnk_34 = v1->mUnk_70[v1->mUnk_2a];
    }
    v1->mUnk_30 = 0x1000 - v1->mUnk_34;
    v1->mUnk_2a += 2;
    if (mUnk_9e < mUnk_148.mUnk_04) {
        mUnk_a8.mUnk_18 = mUnk_9e;
    } else {
        mUnk_a8.mUnk_18 = mUnk_148.mUnk_04;
    }
    func_020292c4((struct Unk020292c4 *) this, &mUnk_a8);
    if (mUnk_148.mUnk_04 <= 1) {
        v2 = 0;
    }
    mUnk_1f0 = v2;
    if (v2 != 1) {
        return;
    }
    v3 = v1->mUnk_4c;
    v4 = v1->mUnk_48;
    v5 = v1->mUnk_50;
    for (i = 0; i < v1->mUnk_04; i++) {
        for (j = 0; j < 3; j++) {
            v6 = func_0203d128_inline2(v4->mUnk_00[j].mUnk_00, v1->mUnk_30);
            v7 = func_0203d128_inline2(v4->mUnk_00[j].mUnk_02, v1->mUnk_30);
            v5->mUnk_00[j].mUnk_00 = v3->mUnk_00[j].mUnk_00 + v6;
            v5->mUnk_00[j].mUnk_02 = v3->mUnk_00[j].mUnk_02 + v7;
        }
        v5++;
        v4++;
        v3++;
    }
}

struct Unk02030ad0B_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk0203d128B_m {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x10];
    /* 48 */ struct Unk0203d128C *mUnk_48;
    /* 4c */ struct Unk0203d128D *mUnk_4c;
    /* 50 */ struct Unk0203d128E *mUnk_50;
    /* 54 */ u8 pad_54[0xc];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0xc];
    /* 70 */ s32 *mUnk_70;
};

struct Unk0203d128 {
    /* 000 */ u8 pad_00[0x9e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_4 mUnk_a8;
    /* 0cc */ u8 pad_cc[0x7c];
    /* 148 */ struct Unk02030ad0B_3 mUnk_148;
    /* 154 */ struct Unk0203d128B_m mUnk_154;
    /* 1c8 */ u8 pad_1c8[0x28];
    /* 1f0 */ s32 mUnk_1f0;
};

struct Unk0209c344_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[0x8];
    /* 0e */ s16 mUnk_0e;
};

struct Unk0203d128G {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unk0203d128C {
    /* 00 */ struct Unk0203d128G mUnk_00[8];
};

struct Unk0203d128H {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

struct Unk0203d128D {
    /* 00 */ struct Unk0203d128H mUnk_00[8];
};

struct Unk0203d128I {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk0203d128E {
    /* 00 */ struct Unk0203d128I mUnk_00[8];
};

extern const u8 data_0209c34e[];
s32 func_02029288(...);

struct Unk020a1e78_9 {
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

struct Unk020a1e78_9 **func_02029100(...);

struct Unk020a1e78_9 **func_0203d490(struct Unk020a1e78_9 **a0) {
    func_02029100(a0);
    return a0;
}

struct Unk02009064_14 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_14 *mUnk_28;
    /* 2c */ struct Unk02009064_14 *mUnk_2c;
};

struct Unk020a1e78_9 **func_0203d4a4(struct Unk020a1e78_9 **a0) {
    func_02029100(a0);
    func_0200119c(a0);
    return a0;
}

UnkStruct_0203d4c0::UnkStruct_0203d4c0() {}

UnkStruct_0203d4c0::~UnkStruct_0203d4c0() {
    func_v6();
}

void UnkStruct_0203d4c0::func_v4(struct Unk0202ef24V *a1) {
    func_0202ef24(this, a1);
    mUnk_cc = 0;
    mUnk_d0 = 0x2f;
    mUnk_dc = 0;
    mUnk_de = 0;
    mUnk_e0 = 0;
}

void UnkStruct_0203d4c0::func_v5(UnkStruct_02023088 *a1, struct Unk020268d4 *a2) {}

struct Unk0203d578E {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
};

struct Unk0203d578 {
    /* 00 */ struct Unk0203d578D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0203d578E mUnk_2c;
    /* 48 */ u8 pad_48[0x10];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x6];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x4];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u8 pad_8c[0xc];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ struct Unk0203d578E *mUnk_a8;
    /* ac */ u8 pad_ac[0xc];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ u8 pad_c0[0xc];
    /* cc */ s32 mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s16 mUnk_dc;
    /* de */ s16 mUnk_de;
    /* e0 */ s16 mUnk_e0;
};

struct Unk0203d578B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x20];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u8 pad_68[0x6];
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
};

struct Unk0203d578C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020c20bc_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0203d578D {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void func_0203d578(struct Unk0203d578 *a0, struct Unk0203d578B *a1, struct Unk0203d578C *a2) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0203d578E *v2;
    s32 v4;
    s32 v5;

    ((UnkVirtuals *) a0)->func_v6(a1, a2);
    a0->mUnk_10 = 1;
    a0->mUnk_08 = 1;
    v1 = 0;
    a0->mUnk_04 = v1;
    v2 = &a0->mUnk_2c;
    a0->mUnk_88 = a2->mUnk_10;
    a0->mUnk_98 = a2->mUnk_14;
    a0->mUnk_60 = a1->mUnk_34;
    a0->mUnk_64 = a1->mUnk_38;
    a0->mUnk_68 = a1->mUnk_3c;
    a0->mUnk_6c = a1->mUnk_40;
    a0->mUnk_84 = 1;
    a0->mUnk_18 = a1->mUnk_04;
    a0->mUnk_20 = a1->mUnk_1c;
    a0->mUnk_24 = a1->mUnk_20;
    a0->mUnk_78 = a1->mUnk_2c;
    a0->mUnk_7c = a1->mUnk_30;
    a0->mUnk_70 = a0->mUnk_60;
    a0->mUnk_74 = a0->mUnk_64;
    a0->mUnk_58 = a1->mUnk_0a;
    a0->mUnk_18 = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_a8 = v2;
    v2->mUnk_18 = a1->mUnk_24;
    while (v1 < 3) {
        ((u16 *) v2)[v1++] = a1->mUnk_00;
    }
    v2->mUnk_11 = 1;
    v2->mUnk_06 = a1->mUnk_6e;
    v2->mUnk_08 = a1->mUnk_70;
    a0->mUnk_28 = v2->mUnk_18;
    v2->mUnk_0c = a1->mUnk_04;
    a0->mUnk_de = a1->mUnk_64;
    a0->mUnk_e0 = a1->mUnk_66;
    v4 = a0->mUnk_e0;
    a0->mUnk_dc = a0->mUnk_de;
    v5 = v4 / 2;
    if (v5 != 0) {
        a0->mUnk_dc -= MATH_Rand16_i(&data_020c20bc, v5);
    }
    a0->mUnk_b8 = 0;
    a0->mUnk_bc = 0;
    a0->mUnk_cc = 1;
    a0->mUnk_d4 = 0;
    a0->mUnk_d8 = 0;
}

void UnkStruct_0203d4c0::func_v6() {}

void UnkStruct_0203d4c0::func_v7(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        UnkStruct_0203d4c0::func_v8();
    }
}

void UnkStruct_0203d4c0::func_v15(s32 a1) {
    mUnk_d4 = 1;
    mUnk_d8 = a1;
}

void UnkStruct_0203d4c0::func_v10() {}

void UnkStruct_0203d4c0::func_v9() {}

s32 UnkStruct_0203d4c0::func_v3() {
    return mUnk_14;
}

s32 UnkStruct_0203d4c0::func_v2() {
    return mUnk_1c;
}

// non-matching: size: 8 bytes smaller (0x260 vs 0x268); str r1 of mUnk_68 to mUnk_3c vs a second ldr of mUnk_68; mulne r0, r2, r0 vs mulne r1, r0, r2 at the end
static inline void CopyPt_i(Unk020031ac *d, const Unk020031ac *s) {
    d->mUnk_00 = s->mUnk_00;
    d->mUnk_04 = s->mUnk_04;
}
void UnkStruct_0203d4c0::func_v8() {
    struct Unk0202f5f4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (mUnk_08 == 1) {
        v1 = mUnk_a8;
        if (v1 && mUnk_bc % mUnk_dc == 0) {
            UnkStruct_02023088 v2 __attribute__((aligned(4)));

            if (mUnk_d4 == 1) {
                v2.mUnk_2c = 0;
                v2.mUnk_30 = mUnk_d8;
            } else {
                v2.mUnk_2c = mUnk_78;
                v2.mUnk_30 = mUnk_7c;
            }
            v2.mUnk_0a = mUnk_58;
            v2.mUnk_0c = mUnk_58;
            v2.mUnk_18 = mUnk_28;
            v2.mUnk_00 = v1->mUnk_00[mUnk_cc % 3];
            mUnk_cc++;
            v3 = v1->mUnk_11;
            if (!v3) {
                v3 = 1;
            }
            if (v3 > 4) {
                v3 = 4;
            }
            v4 = v1->mUnk_06 / 2;
            v5 = v1->mUnk_08 / 2;
            for (i = 0; i < v3; i++) {
                v6 = 0;
                v7 = 0;
                if (v4) {
                    v6 = (MATH_Rand16_i(&data_020c20bc, v1->mUnk_06) - v4) << 12;
                }
                if (v5) {
                    v7 = (MATH_Rand16_i(&data_020c20bc, v1->mUnk_08) - v5) << 12;
                }
                v2.mUnk_34.mUnk_00 = mUnk_70 + v6;
                v2.mUnk_34.mUnk_04 = mUnk_74 + v7;
                if (mUnk_68 == 0xffff) {
                    v2.mUnk_04 = v1->mUnk_0c;
                } else {
                    CopyPt_i((Unk020031ac *) &v2.mUnk_3c, (Unk020031ac *) &mUnk_68);
                    v2.mUnk_10 = v2.mUnk_04 = v1->mUnk_0c;
                }
                v2.mUnk_5c = mUnk_d0;
                v9 = mUnk_d0 + 1;
                if (v9 > 0x3e) {
                    mUnk_d0 = 0x2f;
                } else {
                    mUnk_d0 = v9;
                }
                data_020b6468.func_02023b10(&v2);
            }
            v8 = mUnk_e0 / 2;
            mUnk_dc = mUnk_de;
            if (v8 != 0) {
                mUnk_dc -= MATH_Rand16_i(&data_020c20bc, v8);
            }
        }
    }
    UnkStruct_0202ee94::func_v8();
}
