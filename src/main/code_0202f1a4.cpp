#include "main/code_0202f1a4.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202e4d0.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"

struct Unk0202f1a4E_2 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
};

struct Unk0202f1a4 {
    /* 00 */ struct Unk0202f1a4D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0202f1a4E_2 mUnk_2c;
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
    /* a8 */ struct Unk0202f1a4E_2 *mUnk_a8;
    /* ac */ u8 pad_ac[0xc];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ u8 pad_c0[0xc];
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
};

struct Unk0202f1a4B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x20];
    /* 64 */ u16 mUnk_64;
};

struct Unk0202f1a4C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0202f1a4D {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void UnkStruct_0202f104::func_v5(class UnkStruct_02023088 *a1, struct Unk020268d4 *a2) {
    struct Unk0202f1a4 *a0 = (struct Unk0202f1a4 *) this;
    struct Unk0202f1a4B *b1 = (struct Unk0202f1a4B *) a1;
    struct Unk0202f1a4C *b2 = (struct Unk0202f1a4C *) a2;
    struct Unk0202f1a4E_2 *v1 __attribute__((aligned(4)));
    s32 v2 __attribute__((aligned(4)));
    s32 v3;

    ((UnkVirtuals *) a0)->func_v6(b1, b2);
    a0->mUnk_10 = 1;
    a0->mUnk_08 = 1;
    a0->mUnk_04 = 0;
    a0->mUnk_1c = b1->mUnk_02;
    a0->mUnk_88 = b2->mUnk_10;
    a0->mUnk_98 = b2->mUnk_14;
    a0->mUnk_60 = b1->mUnk_34;
    a0->mUnk_64 = b1->mUnk_38;
    a0->mUnk_68 = b1->mUnk_3c;
    a0->mUnk_6c = b1->mUnk_40;
    a0->mUnk_84 = 1;
    a0->mUnk_18 = b1->mUnk_04;
    a0->mUnk_20 = b1->mUnk_1c;
    a0->mUnk_24 = b1->mUnk_20;
    a0->mUnk_78 = b1->mUnk_2c;
    a0->mUnk_7c = b1->mUnk_30;
    a0->mUnk_70 = a0->mUnk_60;
    a0->mUnk_74 = a0->mUnk_64;
    a0->mUnk_58 = b1->mUnk_0a;
    if (a0->mUnk_18 == 0) {
        a0->mUnk_10 = 0;
        v3 = b1->mUnk_10;
    } else {
        v3 = b1->mUnk_04;
    }
    a0->mUnk_18 = v3;
    a0->mUnk_a8 = &a0->mUnk_2c;
    v1 = a0->mUnk_a8;
    v1->mUnk_10 = b1->mUnk_64;
    v1->mUnk_18 = b1->mUnk_18;
    v2 = 0;
    while (v2 < 3) {
        ((u16 *) v1)[v2++] = b1->mUnk_00;
    }
    v1->mUnk_11 = 1;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    a0->mUnk_28 = v1->mUnk_18;
    a0->mUnk_b8 = 0;
    a0->mUnk_bc = 0;
    a0->mUnk_cc = 1;
    a0->mUnk_d0 = 0;
    a0->mUnk_d4 = 0;
}

void UnkStruct_0202f104::func_v6() {}

void UnkStruct_0202f104::func_v7(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        UnkStruct_0202f104::func_v8();
    }
}

struct Unk0202f070 {
    /* 00 */ struct Unk0202f5f4B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x2c];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0xe];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x28];
    /* a8 */ struct Unk0202f5f4_2 *mUnk_a8;
    /* ac */ u8 pad_ac[0x10];
    /* bc */ s32 mUnk_bc;
    /* c0 */ u8 pad_c0[0x8];
    /* c8 */ u16 mUnk_c8;
    /* ca */ u8 pad_ca[0x2];
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s16 mUnk_dc;
    /* de */ s16 mUnk_de;
    /* e0 */ s16 mUnk_e0;
};

struct Unk0202f5f4_2 {
    /* 00 */ u16 mUnk_00[3];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
};

struct Unk02023088_12 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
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
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unk0202f5f4B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

static inline u16 func_0202f304_inline(u16 a0) {
    u32 v1;

    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    if (a0 == 0) {
        return v1 >> 0x10;
    }
    return ((v1 >> 0x10) * a0) >> 0x10;
}

// non-matching: size: 4 bytes smaller (0x2ec vs 0x2f0); str r1 of mUnk_68 to mUnk_3c vs a second ldr of mUnk_68; strh
// fp, [sp, #2] after vs before asr r0, r0, #12
static inline void CopyPt_i(Unk020031ac *d, const Unk020031ac *s) {
    d->mUnk_00 = s->mUnk_00;
    d->mUnk_04 = s->mUnk_04;
}
void UnkStruct_0202f104::func_v8() {
    struct Unk0202f5f4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;

    if (mUnk_08 == 1) {
        v1 = mUnk_a8;
        if (mUnk_bc % v1->mUnk_10 == 0) {
            UnkStruct_02023088 v2 __attribute__((aligned(4)));

            if (mUnk_d0 == 1) {
                v2.mUnk_2c = 0;
                v2.mUnk_30 = mUnk_d4;
            } else {
                v2.mUnk_2c = mUnk_78;
                v2.mUnk_30 = mUnk_7c;
            }
            v2.mUnk_0a = mUnk_58;
            v2.mUnk_0c = mUnk_58;
            v2.mUnk_18 = mUnk_28;
            if (v1->mUnk_0e == 3) {
                ::func_0202f5f4((struct Unk0202f070 *) this, (struct Unk0202f5f4_2 *) mUnk_a8,
                                (struct Unk02023088_12 *) &v2);
                mUnk_28 -= 0x400;
                mUnk_58 += 0x1800;
            } else if (v1->mUnk_0e == 2) {
                ::func_0202f5f4((struct Unk0202f070 *) this, (struct Unk0202f5f4_2 *) mUnk_a8,
                                (struct Unk02023088_12 *) &v2);
            } else {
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
                    if (v2.mUnk_00 == 0x20) {
                        v2.mUnk_02 = 45;
                        v2.mUnk_04 = mUnk_18 + 2;
                        v2.mUnk_30 = (v2.mUnk_34.mUnk_04 >> 12) - 33;
                        v2.mUnk_2c = 0;
                    }
                    if (mUnk_68 != 0xffff) {
                        CopyPt_i((Unk020031ac *) &v2.mUnk_3c, (Unk020031ac *) &mUnk_68);
                        v2.mUnk_10 = v2.mUnk_04 = mUnk_18;
                    }
                    if (v2.mUnk_00 == 0x59) {
                        v2.mUnk_02 = 0x28;
                    }
                    if (mUnk_1c == 0x2a || mUnk_1c == 0x2d || mUnk_1c == 0x27) {
                        v2.mUnk_02 = 0x10b;
                    }
                    v2.mUnk_76 = mUnk_c8;
                    data_020b6468.func_020238cc(&v2, 0);
                }
                if (v2.mUnk_00 == 0x20) {
                    mUnk_18 = (u16) (MATH_Rand16_i(&data_020c20bc, 4) + 4);
                }
            }
        }
    }
    UnkStruct_0202ee94::func_v8();
}

void func_0202f5f4(struct Unk0202f070 *a0, struct Unk0202f5f4_2 *a1, struct Unk02023088_12 *a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u16 v4;

    a2->mUnk_00 = a1->mUnk_00[0];
    v1 = a1->mUnk_11;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0x10000 / v1;
    }
    v3 = 0;
    while (v3 < v1) {
        a2->mUnk_34 = a0->mUnk_70;
        a2->mUnk_38 = a0->mUnk_74;
        a2->mUnk_02 = ((UnkVirtuals *) a0)->func_v2();
        a2->mUnk_04 = 8;
        a2->mUnk_10 = 8;
        a2->mUnk_76 = a0->mUnk_c8;
        ((UnkStruct_020287f4 *) &data_020b6468)->func_020238cc((UnkStruct_02023088 *) a2, 0);
        v3++;
        v4 = a2->mUnk_0a + v2;
        a2->mUnk_0a = a2->mUnk_0c = v4;
    }
}

s32 UnkStruct_0202f104::func_v2() {
    return mUnk_1c;
}

void UnkStruct_0202f104::func_v15(s32 a1) {
    mUnk_d0 = 1;
    mUnk_d4 = a1;
}

void UnkStruct_0202f104::func_v10() {}

void UnkStruct_0202f104::func_v9() {}

s32 UnkStruct_0202f104::func_v3() {
    return mUnk_14;
}

UnkStruct_0202f6d4::UnkStruct_0202f6d4() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_58 = -4;
}

struct Unk0202f70cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unk0202f70cY {
    /* 000 */ struct Unk0202f70cZ mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[1];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[3];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[11];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 pad_54[1];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[5];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 pad_74[3];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x16];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ s32 pad_a0[18];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 pad_104[1];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 pad_11c[1];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 pad_124[3];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 pad_14c[2];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 pad_15c[2];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
};

void UnkStruct_0202f6d4::func_v6() {
    struct Unk0202f70cY *a0 = (struct Unk0202f70cY *) this;
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202f70cZ *v2;

    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_58 = 1;
    a0->mUnk_50 = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_70 = v1;
    a0->mUnk_80 = v1;
    a0->mUnk_84 = v1;
    a0->mUnk_f4 = v1;
    a0->mUnk_f8 = v1;
    a0->mUnk_e8 = v1;
    a0->mUnk_fc = v1;
    a0->mUnk_100 = 1;
    a0->mUnk_108 = v1;
    a0->mUnk_148 = v1;
    a0->mUnk_144 = v1;
    a0->mUnk_10c = a0->mUnk_144;
    a0->mUnk_114 = v1;
    a0->mUnk_118 = v1;
    a0->mUnk_120 = v1;
    a0->mUnk_158 = v1;
    a0->mUnk_154 = v1;
    a0->mUnk_164 = 0x1000;
    a0->mUnk_168 = 0x1000;
    a0->mUnk_f0 = v1;
    a0->mUnk_ec = v1;
    a0->mUnk_110 = v1;
    a0->mUnk_9e = 0x1f;
    do {
        v2 = &a0->mUnk_00[v1];
        v1++;
        *(s32 *) ((u8 *) v2 + 0x134) = 0;
    } while (v1 < 4);
    a0->mUnk_130 = 0;
    func_02029678(0x40, 0x40, 0x80, 0x80, 0);
    a0->mUnk_20 = 0;
}

struct Unk02029298B_16 {
    /* 00 */ struct Unk020292c4B_6 *mUnk_00;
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

struct Unk020293ecB_12 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02030ad0B_13 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02030fe4_3 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0203068c_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020305c4B_6 {
    /* 00 */ struct Unk0203068c_6 mUnk_00;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk0202f7dc {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x8];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x48];
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x8];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u8 pad_98[0x8];
    /* 0a0 */ struct Unk020292c4B_6 *mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02029298B_16 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_12 mUnk_cc;
    /* 0e8 */ u8 pad_e8[0x3c];
    /* 124 */ s32 mUnk_124;
    /* 128 */ struct Unk02030ad0_5 *mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xc];
    /* 140 */ s32 mUnk_140;
    /* 144 */ u8 pad_144[0x30];
    /* 174 */ struct Unk02030fe4_3 mUnk_174;
    /* 184 */ struct Unk020305c4B_6 mUnk_184;
    /* 1c4 */ struct Unk02030ad0B_13 mUnk_1c4;
};

struct Unk0202f7dcB {
    /* 00 */ struct Unk020292c4B_6 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0_5 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x28];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x38];
    /* 84 */ s32 mUnk_84;
    /* 88 */ u16 mUnk_88;
};

struct Unk02030ad0_5 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x1];
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x5];
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
};

struct Unk020292c4B_6 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

s32 func_02029298(...);

// non-matching: regs, order: 11 words differ (first +0x64)
void UnkStruct_0202f6d4::func_v7(struct Unk02033348B *a1) {
    struct Unk0202f7dc *a0 = (struct Unk0202f7dc *) this;
    struct Unk0202f7dcB *b1 = (struct Unk0202f7dcB *) a1;
    struct Unk02030ad0_5 *v1 __attribute__((aligned(4)));
    struct Unk020292c4B_6 *v2;
    struct Unk02029298B_16 *v3;
    struct Unk020293ecB_12 *v4;

    v1 = b1->mUnk_10;
    func_02029678(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10->mUnk_0b, v1->mUnk_0c, v1->mUnk_12);
    a0->mUnk_128 = v1;
    a0->mUnk_74 = v1->mUnk_06;
    a0->mUnk_124 = b1->mUnk_84;
    a0->mUnk_12c = b1->mUnk_14;
    a0->mUnk_130 = b1->mUnk_40;
    a0->mUnk_140 = b1->mUnk_48;
    v2 = b1->mUnk_00;
    if (!v2) {
        a0->mUnk_84 = 0x10;
        a0->mUnk_80 = 0x10;
    } else {
        a0->mUnk_a4 = b1->mUnk_04;
        a0->mUnk_a0 = v2;
        a0->mUnk_80 = 8 << a0->mUnk_a0->mUnk_20;
        a0->mUnk_84 = 8 << a0->mUnk_a0->mUnk_24;
    }
    a0->mUnk_a8.mUnk_00 = a0->mUnk_a0;
    a0->mUnk_a8.mUnk_04 = (Unk020292c4C *) (a0->mUnk_a4);
    a0->mUnk_a8.mUnk_14 = 0;
    a0->mUnk_a8.mUnk_08 = 0;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = b1->mUnk_10->mUnk_0e;
    a0->mUnk_a8.mUnk_1c = 0;
    v3 = &a0->mUnk_a8;
    a0->mUnk_a8.mUnk_20 = b1->mUnk_88;
    if (a0->mUnk_1c == 0) {
        func_02029298((struct Unk02029298B *) v3);
    } else {
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) v3);
    }
    a0->mUnk_cc.mUnk_00 = 0;
    a0->mUnk_cc.mUnk_02 = 0;
    a0->mUnk_cc.mUnk_04 = 0x38;
    a0->mUnk_cc.mUnk_14 = 0;
    a0->mUnk_cc.mUnk_18 = 0;
    v4 = &a0->mUnk_cc;
    a0->mUnk_cc.mUnk_0a = b1->mUnk_10->mUnk_09;
    a0->mUnk_cc.mUnk_08 = b1->mUnk_10->mUnk_0a;
    a0->mUnk_cc.mUnk_0c = a0->mUnk_90;
    a0->mUnk_cc.mUnk_0e = a0->mUnk_94;
    a0->mUnk_cc.mUnk_10 = a0->mUnk_80;
    a0->mUnk_cc.mUnk_12 = a0->mUnk_84;
    if (a0->mUnk_28 == 0) {
        func_020293ec((struct Unk02029290 *) a0, (struct Unk020293ecB *) v4, 0);
    } else {
        func_02029424((struct Unk020293ecB *) v4, 0);
    }
    func_02030fe4((struct Unk02030ad0 *) a0->mUnk_128, (struct Unk02030fe4 *) &a0->mUnk_174);
    func_02029424((struct Unk020293ecB *) &a0->mUnk_cc, 0);
    func_020305c4((struct Unk020305c4 *) a0->mUnk_12c, (struct Unk020305c4B *) &a0->mUnk_184);
    func_02030ad0((struct Unk02030ad0 *) a0->mUnk_128, (struct Unk02030ad0B *) &a0->mUnk_1c4, 1);
    ((UnkStruct_0202902c *) a0)->UnkStruct_0202902c::func_v18(0, -1);
}

void UnkStruct_0202f6d4::func_v9() {
    func_02029150((struct Unk02029150Y *) this);
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}
