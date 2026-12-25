#include "main/code_02054830.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"

extern const u16 data_0209c49c[9][4];
const u16 data_0209c49c[9][4] = {{3, 0x201, 3, 0x201},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800}};

// non-matching: size
void func_02054830(void *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if ((*(u8 *) ((u8 *) a0 + 0x6c) & 0x40) != 0) {
        v1 = *(u16 *) ((u8 *) a0 + 0x6e);
        v2 = FX_SinCosTable_[v1 >> 4 << 1];
        *(u16 *) ((u8 *) a1 + 0x16a) = v1;
        *(s32 *) ((u8 *) a1 + 0x16c) = v2;
        *(s32 *) ((u8 *) a1 + 0x170) = FX_SinCosTable_[(*(u16 *) ((u8 *) a1 + 0x16a) >> 4 << 1) + 1];
    }
    v3 = *(u8 *) ((u8 *) a0 + 0x6c);
    v4 = (s32) a1 + 0x71;
    *(u8 *) ((u8 *) a1 + 0x271) &= ~0xc;
    if ((v3 & 0x10) != 0) {
        *(u8 *) ((u8 *) v4 + 0x200) |= 4;
    }
    if ((v3 & 0x20) != 0) {
        *(u8 *) ((u8 *) a1 + 0x271) |= 8;
    }
    func_02051794((s32) a1, (void *) ((s32) a0 + 0x24));
    func_020517b0((s32) a1, (void *) ((s32) a0 + 0x44));
    func_020517cc((s32) a1, (void *) ((s32) a0 + 0x50));
    *(u16 *) ((u8 *) a1 + 0x1ec) = *(u16 *) ((u8 *) a0 + 0x60);
    (*(u8 *) ((u8 *) a0 + 0x6d))++;
}

void UnkStruct_02054900::func_02054900(s32 a1) {
    struct Unk02054900B v1 = (*(struct Unk02054e98_108 *) &data_0209c49c).mUnk_20;
    struct Unk02054900 v2;
    UnkStruct_02054900B *v3 = &mUnk_198[mUnk_190];

    func_02055f40((struct Unk02055f40 *) this, (struct Unk02054710C *) &v2);
    v3->func_v9(v2.mUnk_00, v2.mUnk_04);
    switch (mUnk_16) {
        case 0: {
            s32 v4 = v1.mUnk_00[mUnk_188->mUnk_124 >> 14];
            a1 = (u16) (v4 + (u16) ((a1 << 16) / 0x168));
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, a1, mUnk_180->mUnk_18 == 3);
            break;
        }
        case 2: {
            s32 v5 = mUnk_180->mUnk_18 == 3;
            s32 v6 = mUnk_74.mUnk_00 - v2.mUnk_00;
            s32 v7 = mUnk_74.mUnk_04 - v2.mUnk_04;
            s32 v8 = 0;
            if (v6 != 0 || v7 != 0) {
                v8 = FX_Atan2Idx(v7, v6);
            }
            a1 = v8 + (u16) ((a1 << 16) / 0x168);
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, a1, v5);
            break;
        }
        case 3: {
            a1 = (u16) ((u16) mUnk_04 + (u16) ((a1 << 16) / 0x168));
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, a1, mUnk_180->mUnk_18 == 3);
            break;
        }
        case 4: {
            s32 v6 = mUnk_74.mUnk_00 - v2.mUnk_00;
            s32 v7 = mUnk_74.mUnk_04 - v2.mUnk_04;
            u16 v8 = 0;
            if (v6 != 0 || v7 != 0) {
                v8 = FX_Atan2Idx(v7, v6);
            }
            v8 += (u16) ((a1 << 16) / 0x168);
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, v8, mUnk_180->mUnk_18 == 3);
            break;
        }
        case 1:
            func_02054900_inline2(mUnk_180->mUnk_00, v2, mUnk_74, mUnk_180->mUnk_18 == 3);
            break;
        case 5:
            v3->func_02010968(a1);
            func_02054900_inline(mUnk_180->mUnk_00, a1, mUnk_180->mUnk_18 == 3);
            break;
    }
    func_02054830(this, v3);
    v3->func_v22(mUnk_180->mUnk_10, mUnk_16 != 1 ? mUnk_180->mUnk_12 : -4, mUnk_180->mUnk_14);
    func_v13(v3);
    func_02054710((struct Unk02054710 *) this, (void *) v3, (void *) &v2);
}

struct Unk02054900_m {
    /* 000 */ struct Unk02054900B_m *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa];
    /* 012 */ u16 mUnk_12;
    /* 014 */ u8 pad_14[0x2];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 pad_17[0x1];
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 pad_19[0xb];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u16 mUnk_30;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 pad_34[0xc];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0x3];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x2];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x1];
    /* 06e */ u16 mUnk_6e;
    /* 070 */ u8 mUnk_70;
    /* 071 */ u8 mUnk_71;
    /* 072 */ u8 pad_72[0x2];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u8 pad_80[0x100];
    /* 180 */ struct Unk02054d8c *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ struct Unk020570ecB *mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ void *mUnk_198;
};

struct Unk02054900B_m {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02054d8c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
};

struct Unk020570ecB {
    /* 000 */ struct Unk020570ecC *mUnk_00;
    /* 004 */ u8 pad_04[0x120];
    /* 124 */ u16 mUnk_124;
};

void func_02054cbc(struct Unk02054cbcV *a0, s32 a1) {
    s32 v1;
    void *v2;
    struct Unk02054cbcZ **v3;
    struct Unk02054cbcW *v4;
    s32 v5;
    s32 v7;
    struct Unk02054cbcW *v8;
    struct Unk02054cbcY **v9;
    struct Unk02054cbcU b0;

    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    func_02055f40((struct Unk02055f40 *) a0, (struct Unk02054710C *) (&b0));
    v3 = (struct Unk02054cbcZ **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v3)->func_v9(b0.mUnk_00, b0.mUnk_04);
    func_02010968((u8 *) v2 + v1, a1);
    v4 = a0->mUnk_180;
    v7 = v4->mUnk_18 == 3;
    v5 = v4->mUnk_00;
    a0->mUnk_42 = 1;
    a0->mUnk_24 = v5;
    a0->mUnk_28 = a1;
    a0->mUnk_40 = v7;
    func_02054830(a0, (u8 *) v2 + v1);
    v8 = a0->mUnk_180;
    v9 = (struct Unk02054cbcY **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v9)->func_v22(v8->mUnk_10, v8->mUnk_12, v8->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v2 + v1);
    func_02054710((struct Unk02054710 *) a0, (void *) ((u8 *) v2 + v1), (void *) &b0);
}

struct Unk02054d8cZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02054d8cY {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unk02054d8cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, order
void func_02054d8c(struct Unk02054900_m *a0, s32 a1) {
    s32 v1;
    void *v2;
    struct Unk02054d8cZ **v3;
    struct Unk02054d8c *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk02054d8c *v11;
    struct Unk02054d8cY **v12;
    struct Unk02054d8cX sp10;

    if (a0->mUnk_7c == 0) {
        ((UnkStruct_02054900 *) a0)->func_02054900(a1);
        return;
    }
    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    func_02055f40((struct Unk02055f40 *) a0, (struct Unk02054710C *) &sp10);
    v3 = (struct Unk02054d8cZ **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v3)->func_v9(sp10.mUnk_00, sp10.mUnk_04);
    v4 = a0->mUnk_180;
    v5 = a0->mUnk_74;
    v6 = sp10.mUnk_00;
    v7 = a0->mUnk_78;
    v8 = v4->mUnk_18;
    v9 = sp10.mUnk_04;
    v10 = v4->mUnk_00;
    a0->mUnk_42 = 2;
    a0->mUnk_24 = v10;
    a0->mUnk_28 = v5;
    a0->mUnk_2c = v7;
    a0->mUnk_30 = ((s32(*)(...)) FX_Atan2Idx)(v7 - v9, v5 - v6, v9, v6, v5, v7, v6, v9);
    a0->mUnk_40 = v8 == 3;
    func_02054830(a0, (u8 *) v2 + v1);
    v11 = a0->mUnk_180;
    v12 = (struct Unk02054d8cY **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v12)->func_v22(v11->mUnk_10, v11->mUnk_12, v11->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v2 + v1);
    func_02054710((struct Unk02054710 *) a0, (void *) ((u8 *) v2 + v1), (void *) &sp10);
}

// non-matching: frame, regs, order
void func_02054e98(struct Unk02054e98U *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    struct Unk02054e98Z **v6;
    struct Unk02054e98W *v7;
    struct Unk02054e98Y **v8;
    struct Unk02054e98T b8;
    struct Unk02054e98S b0;

    v1 = a0->mUnk_188->mUnk_124;
    v2 = a0->mUnk_190 * 0x274;
    b8.mUnk_00[0] = (*(struct Unk02054e98_108 *) &data_0209c49c).mUnk_18;
    b8.mUnk_02 = (*(struct Unk02054e98_108 *) &data_0209c49c).mUnk_1a;
    b8.mUnk_04 = (*(struct Unk02054e98_108 *) &data_0209c49c).mUnk_1c;
    b8.mUnk_06 = (*(struct Unk02054e98_108 *) &data_0209c49c).mUnk_1e;
    v3 = a0->mUnk_198;
    v4 = b8.mUnk_00[v1 >> 0xe] + (u16) ((a1 << 0x10) / 0x168);
    func_02010968((u8 *) v3 + v2, v1);
    v5 = a0->mUnk_180->mUnk_00;
    a0->mUnk_42 = 1;
    a0->mUnk_24 = v5;
    a0->mUnk_28 = v4;
    a0->mUnk_40 = 0;
    func_02055f40((struct Unk02055f40 *) a0, (struct Unk02054710C *) (&b0));
    v6 = (struct Unk02054e98Z **) ((u8 *) v3 + v2);
    ((UnkVirtuals *) v6)->func_v9(b0.mUnk_00, b0.mUnk_04);
    func_02054830(a0, (u8 *) v3 + v2);
    v7 = a0->mUnk_180;
    v8 = (struct Unk02054e98Y **) ((u8 *) v3 + v2);
    ((UnkVirtuals *) v8)->func_v22(v7->mUnk_10, v7->mUnk_12, v7->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v3 + v2);
    func_02054710((struct Unk02054710 *) a0, (void *) ((u8 *) v3 + v2), (void *) &b0);
}

void func_02054fc4(struct Unk02054fc4Z *a0, s32 a1) {
    func_02054fe4((struct Unk02054fe4T *) a0, a1, *a0->mUnk_180, 0x3c000, 0x1e);
}

// non-matching: size, frame
void func_02054fe4(struct Unk02054fe4T *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk02054fe4U *v2;
    struct Unk02054fe4V *v3;
    struct Unk02054fe4U *v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s64 v8;
    u16 v9;
    struct Unk02054fe4S *v10;
    s32 v11;
    struct Unk02054fe4V *v12;
    struct Unk02054fe4Y *v13;
    struct Unk02054fe4V *v14;
    struct Unk02054fe4_108 b8;
    struct Unk02054fe4S b0;

    v1 = a0->mUnk_190;
    v2 = a0->mUnk_19c;
    b8.mUnk_00[0] = (*(struct Unk02054fe4_109 *) &data_0209c49c).mUnk_10;
    b8.mUnk_02 = (*(struct Unk02054fe4_109 *) &data_0209c49c).mUnk_12;
    b8.mUnk_04 = (*(struct Unk02054fe4_109 *) &data_0209c49c).mUnk_14;
    b8.mUnk_06 = (*(struct Unk02054fe4_109 *) &data_0209c49c).mUnk_16;
    v3 = a0->mUnk_198;
    if (v2) {
        v4 = &v2[v1];
        v4->mUnk_160 = 0;
        v4->mUnk_164 = 0;
    }
    v5 = 0xb60b60b7;
    v6 = a0->mUnk_188->mUnk_124;
    v7 = a1 << 0x10;
    v8 = (s64) v5 * v7;
    v9 = b8.mUnk_00[v6 >> 0xe] + (u16) ((v7 >> 0x1f) + ((s32) (v8 >> 32) + (a1 << 0x10) >> 8));
    func_02010968(&v3[v1], v6);
    v10 = &b0;
    v11 = a0->mUnk_180->mUnk_18;
    if (v11 == 3) {
        v5 = 1;
    }
    if (v11 != 3) {
        v5 = 0;
    }
    func_020560d4((struct Unk02054fe4 *) a0, (struct Unk02054710C *) v10);
    v12 = &v3[v1];
    ((UnkVirtuals *) v12)->func_v9(b0.mUnk_00, b0.mUnk_04);
    a0->mUnk_42 = 5;
    a0->mUnk_24 = a2;
    a0->mUnk_2c = v9;
    a0->mUnk_28 = a3;
    a0->mUnk_2e = a4;
    a0->mUnk_40 = v5;
    func_02054830(a0, &v3[v1]);
    v13 = a0->mUnk_180;
    v14 = &v3[v1];
    ((UnkVirtuals *) v14)->func_v22(v13->mUnk_10, v13->mUnk_12, v13->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13(&v3[v1]);
    func_02054710((struct Unk02054710 *) a0, (void *) &v3[v1], (void *) &b0);
}

void func_02055154(struct Unk02055154V *a0, struct Unk02055154U *a1) {
    s32 v1;
    void *v2;
    struct Unk02055154Z **v3;
    struct Unk02055154W *v4;
    struct Unk02055154Y **v5;

    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    v3 = (struct Unk02055154Z **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v3)->func_v9(a1->mUnk_00, a1->mUnk_04);
    a0->mUnk_42 = 1;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_40 = 0;
    func_02054830(a0, (u8 *) v2 + v1);
    v4 = a0->mUnk_180;
    v5 = (struct Unk02055154Y **) ((u8 *) v2 + v1);
    ((UnkVirtuals *) v5)->func_v22(v4->mUnk_10, v4->mUnk_12, v4->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13((u8 *) v2 + v1);
    func_02054710((struct Unk02054710 *) a0, (void *) ((u8 *) v2 + v1), 0);
}

void func_020551f0(struct Unk020551f0U *a0, struct Unk020551f0T *a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk020551f0V *v2;
    struct Unk020551f0W *v3;
    struct Unk020551f0V *v4;
    struct Unk020551f0W *v5;
    struct Unk020551f0Y *v6;
    struct Unk020551f0W *v7;

    v1 = a0->mUnk_190;
    s32 o = v1 * 0x274;
    v2 = a0->mUnk_19c;
    v3 = a0->mUnk_198;
    struct Unk020551f0W *q = (struct Unk020551f0W *) ((u8 *) v3 + o);
    if (v2) {
        v4 = &v2[v1];
        v4->mUnk_160 = 0;
        v4->mUnk_164 = 0;
    }
    v5 = q;
    ((UnkVirtuals *) v5)->func_v9(a1->mUnk_00, a1->mUnk_04);
    a0->mUnk_42 = 6;
    a0->mUnk_24 = a2;
    a0->mUnk_28 = a3;
    func_02054830(a0, q);
    v6 = a0->mUnk_180;
    v7 = q;
    ((UnkVirtuals *) v7)->func_v22(v6->mUnk_10, v6->mUnk_12, v6->mUnk_14);
    ((UnkVirtuals *) a0)->func_v13(q);
    func_02054710((Unk02054710 *) a0, (void *) q, (void *) 0);
}

struct Unk02054710B {
    /* 00 */ struct Unk02054fe4B *mUnk_00;
    /* 04 */ u8 pad_04[0x6d];
    /* 71 */ u8 mUnk_71[0x203];
};

struct Unk020552ac {
    /* 000 */ struct Unk020552acC *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ u16 mUnk_34;
    /* 036 */ u8 pad_36[0xc];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x13c];
    /* 180 */ struct Unk020552acD *mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ struct Unk02054710B *mUnk_198;
    /* 19c */ struct Unk020552acE *mUnk_19c;
};

struct Unk02054fe4B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x30];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 (*mUnk_60)(...);
};

struct Unk020552acC {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk020552acD {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk020552acE {
    /* 000 */ u8 pad_00[0x160];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
};

// non-matching: regs, order
void func_020552ac(struct Unk020552ac *a0, struct Unk02054900 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk020552acE *v2;
    struct Unk02054710B *v3;
    struct Unk020552acE *v4;
    s32 v5;
    s32 v6;
    struct Unk020552acD *v7;
    struct Unk02054710B *v8;

    v1 = a0->mUnk_190;
    v2 = a0->mUnk_19c;
    v3 = a0->mUnk_198;
    if (v2) {
        v4 = &v2[v1];
        v4->mUnk_160 = 0;
        v4->mUnk_164 = 0;
    }
    v5 = a1->mUnk_00;
    v6 = a1->mUnk_04;
    a0->mUnk_42 = 8;
    a0->mUnk_24 = v5;
    a0->mUnk_28 = v6;
    a0->mUnk_2c = a2;
    a0->mUnk_30 = a3;
    a0->mUnk_34 = a4;
    ((s32(*)(...)) func_02054830)(a0, &v3[v1], a2, a3, v5, v6);
    v7 = a0->mUnk_180;
    v8 = &v3[v1];
    v8->mUnk_00->mUnk_58(v8, a4, v7->mUnk_12, v7->mUnk_14);
    a0->mUnk_00->mUnk_34(a0, &v3[v1]);
    func_02054710((struct Unk02054710 *) a0, (void *) &v3[v1], 0);
}
