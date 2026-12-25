#include "types.h"
#include "main/code_02010000.h"
#include "fixed_vector_math.h"
#include "main/code_02023f64.h"
#include "unk_virtuals.h"
#include "ov003/code_020f4420.h"
#include "main/code_02003060.h"
#include "ov003/code_020f67e4.h"

struct Unk02013d90_74 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020fd768C_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
};

struct Unkov003_020f508c {
    /* 0000 */ struct Unkov003_020fd768B *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0xe4];
    /* 00f0 */ struct Unk02013d90_74 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x4];
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[9];
    /* 0210 */ u8 pad_210[0x3];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x7];
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 pad_21c[0x2c];
    /* 0248 */ struct Unkov003_020f4d64C *mUnk_248;
    /* 024c */ struct Unkov003_020f2674 *mUnk_24c;
    /* 0250 */ struct Unkov003_020fd768C_3 mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ u8 pad_6e8[0x1a];
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x2534];
    /* 2c38 */ struct Unkov003_020f7efc *mUnk_2c38;
};

struct Unkov003_020e3610_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04[0x8];
};

struct Unkov003_020d114c_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_0211df3c_6 {
    /* 000 */ struct Unkov003_020fe76c *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e3610_2 mUnk_08;
    /* 014 */ u8 pad_14[0x24];
    /* 038 */ u8 mUnk_38[0x6];
    /* 03e */ struct Unkov003_020d114c_6 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020fe76c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020f50d0Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

extern struct Unkov003_0211df3c_6 *data_ov003_0211e234;

void func_ov003_020f50d0(struct Unkov003_020f508c *a0, s32 a1) {
    struct Unkov003_0211df3c_6 *v1;
    s32 v2;
    struct Unkov003_020f50d0Z sp0;

    v1 = data_ov003_0211e234;
    v2 = a0->mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 5;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}

struct Unkov003_020f4d64C_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x25];
    /* 47 */ u8 mUnk_47;
    /* 48 */ u8 pad_48[0x2];
    /* 4a */ u8 mUnk_4a;
};

struct Unkov003_020fd768B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_020f5114Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5114Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

// non-matching: regs: and r3, r2, #128 and str r3 vs and r2, r2, #128 and str r2 (+0x88)
void func_ov003_020f5114(struct Unkov003_020f508c *a0, s32 a1, s32 a2, s32 a3) {
    s32 v2;
    struct Unkov003_0211df3c_6 *v3;
    struct Unkov003_020f4d64C_2 *v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    struct Unkov003_020f5114Z sp8;
    struct Unkov003_020f5114Y sp10;

    v1 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    v2 = a1;
    v3 = data_ov003_0211e234;
    if (a0->mUnk_1e8 != 2) {
        v4 = v1->mUnk_04;
    } else {
        v4 = v1->mUnk_08;
        v2 = v2 * v1->mUnk_04 / v4;
    }
    v5 = a0->mUnk_08;
    v6 = (a0->mUnk_213 & 2) != 0;
    sp10.mUnk_00 = v5;
    sp10.mUnk_01 = 6;
    v7 = v4 >> v6;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
                sp8.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                                     (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    ((UnkVirtuals *) v3)->func_v2(&sp10, 1);
}

struct Unkov003_020f5278Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5278Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

#pragma opt_common_subs off
void func_ov003_020f5278(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    struct Unkov003_020f4d64C_2 *v1;
    struct Unkov003_0211df3c_6 *v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5278Z *v8;
    s32 v9;
    struct Unkov003_020f5278Z sp8;
    struct Unkov003_020f5278Y sp10;

    v1 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    sp10.mUnk_00 = a0->mUnk_08;
    sp10.mUnk_01 = 6;
    v3 = data_ov003_0211e234;
    v2 = a2;
    v6 = (a0->mUnk_213 & 2) != 0;
    a1 >>= v6;
    v7 = a1;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
                sp8.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    ((UnkVirtuals *) v3)->func_v2(&sp10, 1);
}
#pragma opt_common_subs reset

struct Unkov003_020f53b8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020f53b8Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020f53b8X {
    /* 000 */ struct Unkov003_020f53b8Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[119];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u8 pad_1ea[0x29];
    /* 213 */ u8 mUnk_213;
    /* 214 */ s32 pad_214[13];
    /* 248 */ struct Unkov003_020f53b8Y *mUnk_248;
};

struct Unkov003_020f53b8W {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f53b8V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f53b8(struct Unkov003_020f53b8X *a0, s32 a1, s32 a2) {
    struct Unkov003_020f53b8W **v1;
    struct Unkov003_020f53b8Y *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f53b8V sp0;

    v1 = (Unkov003_020f53b8W **) (data_ov003_0211e234);
    v2 = a0->mUnk_248;
    v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 6;
    v5 = data_0209cb44[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
    v7 =
        MUL_FIXED12_ROUNDED(data_0209cb44[idx], t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}

struct Unkov003_020f54c8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f54c8Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f54c8(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c_6 *v2 = data_ov003_0211e234;
    struct Unkov003_020f4d64C_2 *v3 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f54c8Y sp8;

    if (a1 == ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00) {
        if (a2 == ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = a0->mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (a0->mUnk_213 & 2) != 0;
    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 6;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    s32 v11 = v6 >> v10;
    s32 v12 = ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00 - a1;
    if (v12 < 0) {
        v12 = -v12;
    }
    sp0.mUnk_00 = v12;
    s32 v13 = ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_04 - a2;
    if (v13 < 0) {
        v13 = -v13;
    }
    sp0.mUnk_04 = v13;
    v15 = (s32) (((s64) FX_Sqrt(func_020031ac(&sp0)) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    ((UnkVirtuals *) v2)->func_v2(&sp8, 1);
}

struct Unkov003_020f5604Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5604Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5604(struct Unkov003_020f508c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c_6 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5604Z sp0;
    struct Unkov003_020f5604Y sp8;

    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 6;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    v1 = data_ov003_0211e234;
    v3 = (a0->mUnk_213 & 2) != 0;
    v4 = a3 >> v3;
    v5 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) - a1;
    if (v5 < 0) {
        v5 = -v5;
    }
    sp0.mUnk_00 = v5;
    v6 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) - a2;
    if (v6 < 0) {
        v6 = -v6;
    }
    sp0.mUnk_04 = v6;
    v7 = FX_Sqrt(func_020031ac((struct Unk020031ac *) &sp0));
    sp8.mUnk_0a = (s32) ((((s64) v7 * 0x1000) / (s64) v4)) >> 0xc;
    ((UnkVirtuals *) v1)->func_v2(&sp8, 1);
}

struct Unkov003_020f56e8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f56e8(struct Unkov003_020f508c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unkov003_0211df3c_6 *v2;
    struct Unkov003_020f56e8Z sp0;

    v1 = a0->mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_06 = a2;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_01 = 9;
    sp0.mUnk_0a = a4;
    sp0.mUnk_08 = a3;
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f573cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f573cY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f573c(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c_6 *v3;
    struct Unkov003_020f4d64C_2 *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f573cZ *v8;
    s32 v9;
    struct Unkov003_020f573cZ sp8;
    struct Unkov003_020f573cY sp10;

    v1 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    v2 = a1;
    v3 = data_ov003_0211e234;
    if (a0->mUnk_1e8 != 2) {
        v4 = v1->mUnk_04;
    } else {
        v4 = v1->mUnk_08;
        v2 = v2 * v1->mUnk_04 / v4;
    }
    v5 = a0->mUnk_08;
    v6 = (a0->mUnk_213 & 2) != 0;
    sp10.mUnk_00 = v5;
    sp10.mUnk_01 = 7;
    v7 = v4 >> v6;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
                sp8.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a2;
    ((UnkVirtuals *) v3)->func_v2(&sp10, 1);
}

struct Unkov003_020f58a8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f58a8Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

#pragma opt_common_subs off
void func_ov003_020f58a8(struct Unkov003_020f508c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_020f4d64C_2 *v1;
    struct Unkov003_0211df3c_6 *v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f58a8Z *v8;
    s32 v9;
    struct Unkov003_020f58a8Z sp8;
    struct Unkov003_020f58a8Y sp10;

    v1 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    sp10.mUnk_00 = a0->mUnk_08;
    sp10.mUnk_01 = 7;
    v3 = data_ov003_0211e234;
    v2 = a2;
    v6 = (a0->mUnk_213 & 2) != 0;
    a1 >>= v6;
    v7 = a1;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
                sp8.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a3;
    ((UnkVirtuals *) v3)->func_v2(&sp10, 1);
}
#pragma opt_common_subs reset

struct Unkov003_020f59f0Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020f59f0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020f59f0X {
    /* 000 */ struct Unkov003_020f59f0Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[119];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u8 pad_1ea[0x29];
    /* 213 */ u8 mUnk_213;
    /* 214 */ s32 pad_214[13];
    /* 248 */ struct Unkov003_020f59f0Y *mUnk_248;
};

struct Unkov003_020f59f0W {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f59f0V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f59f0(struct Unkov003_020f59f0X *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_020f59f0W **v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f59f0V sp0;

    v1 = (Unkov003_020f59f0W **) (data_ov003_0211e234);
    struct Unkov003_020f59f0Y *v2 = a0->mUnk_248;
    s32 v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 7;
    v5 = data_0209cb44[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
    v7 =
        MUL_FIXED12_ROUNDED(data_0209cb44[idx], t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a3;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}

struct Unkov003_020f5b08Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020f5b08Y {
    /* 000 */ struct Unkov003_020f5b08Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x207];
    /* 213 */ u8 mUnk_213;
};

struct Unkov003_020f5b08X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f5b08W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5b08(struct Unkov003_020f5b08Y *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    struct Unkov003_020f5b08X **v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5b08W sp0;

    v1 = (Unkov003_020f5b08X **) (data_ov003_0211e234);
    s32 t = a3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 7;
    v5 = data_0209cb44[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
    v7 =
        MUL_FIXED12_ROUNDED(data_0209cb44[idx], t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a4;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}

struct Unkov003_020f5c08Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5c08Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5c08(struct Unkov003_020f508c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c_6 *v2 = data_ov003_0211e234;
    struct Unkov003_020f4d64C_2 *v3 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f5c08Y sp8;

    if (a1 == ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00) {
        if (a2 == ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = a0->mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (a0->mUnk_213 & 2) != 0;
    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 7;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    s32 v11 = v6 >> v10;
    s32 v12 = ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00 - a1;
    if (v12 < 0) {
        v12 = -v12;
    }
    sp0.mUnk_00 = v12;
    s32 v13 = ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_04 - a2;
    if (v13 < 0) {
        v13 = -v13;
    }
    sp0.mUnk_04 = v13;
    v15 = (s32) (((s64) FX_Sqrt(func_020031ac(&sp0)) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    sp8.mUnk_08 = a3;
    ((UnkVirtuals *) v2)->func_v2(&sp8, 1);
}

struct Unkov003_020f5d4cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5d4cY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5d4c(struct Unkov003_020f508c *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    struct Unkov003_0211df3c_6 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5d4cZ sp0;
    struct Unkov003_020f5d4cY sp8;

    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 7;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    v1 = data_ov003_0211e234;
    v3 = (a0->mUnk_213 & 2) != 0;
    v4 = a3 >> v3;
    v5 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) - a1;
    if (v5 < 0) {
        v5 = -v5;
    }
    sp0.mUnk_00 = v5;
    v6 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) - a2;
    if (v6 < 0) {
        v6 = -v6;
    }
    sp0.mUnk_04 = v6;
    v7 = FX_Sqrt(func_020031ac((struct Unk020031ac *) &sp0));
    sp8.mUnk_0a = (s32) ((((s64) v7 * 0x1000) / (s64) v4)) >> 0xc;
    sp8.mUnk_08 = a4;
    ((UnkVirtuals *) v1)->func_v2(&sp8, 1);
}

struct Unkov003_020f5e38Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f5e38Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5e38(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c_6 *v3;
    struct Unkov003_020f4d64C_2 *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5e38Z *v8;
    s32 v9;
    struct Unkov003_020f5e38Z sp8;
    struct Unkov003_020f5e38Y sp10;

    v1 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    v2 = a1;
    v3 = data_ov003_0211e234;
    if (a0->mUnk_1e8 != 2) {
        v4 = v1->mUnk_04;
    } else {
        v4 = v1->mUnk_08;
        v2 = v2 * v1->mUnk_04 / v4;
    }
    v5 = a0->mUnk_08;
    v6 = (a0->mUnk_213 & 2) != 0;
    sp10.mUnk_00 = v5;
    sp10.mUnk_01 = 0xa;
    v7 = v4 >> v6;
    if (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) &sp8,
                            (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                            (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0) {
        v8 = &sp8;
        do {
            v2 >>= 1;
            if (v2 < 4) {
                sp8.mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
                sp8.mUnk_04 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
                break;
            }
        } while (func_ov003_020f4d64((struct Unkov003_020f4d64Z *) (&sp8),
                                     (struct Unkov003_020f4d64Y *) ((UnkVirtuals *) a0)->func_v11(),
                                     (struct Unkov003_020f4d64X *) v1, v2, v7, a0->mUnk_213 & 0x80) == 0);
    }
    v9 = sp8.mUnk_04;
    sp10.mUnk_04 = sp8.mUnk_00;
    sp10.mUnk_06 = v9;
    sp10.mUnk_0a = v2;
    sp10.mUnk_08 = a2;
    ((UnkVirtuals *) v3)->func_v2(&sp10, 1);
}

struct Unkov003_020f5fa4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020f5fa4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020f5fa4X {
    /* 000 */ struct Unkov003_020f5fa4Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[119];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u8 pad_1ea[0x29];
    /* 213 */ u8 mUnk_213;
    /* 214 */ s32 pad_214[13];
    /* 248 */ struct Unkov003_020f5fa4Y *mUnk_248;
};

struct Unkov003_020f5fa4W {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f5fa4V {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f5fa4(struct Unkov003_020f5fa4X *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_020f5fa4W **v1;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_020f5fa4V sp0;

    v1 = (Unkov003_020f5fa4W **) (data_ov003_0211e234);
    struct Unkov003_020f5fa4Y *v2 = a0->mUnk_248;
    s32 v3 = a0->mUnk_1e8 == 2 ? v2->mUnk_08 : v2->mUnk_04;
    s32 t = v3 >> ((a0->mUnk_213 & 2) != 0);
    s32 idx = a2 >> 4 << 1;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0xa;
    v5 = data_0209cb44[idx + 1];
    v6 = MUL_FIXED12_ROUNDED(v5, t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
    v7 =
        MUL_FIXED12_ROUNDED(data_0209cb44[idx], t * a1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
    sp0.mUnk_04 = v6;
    sp0.mUnk_0a = a1;
    sp0.mUnk_06 = v7;
    sp0.mUnk_08 = a3;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}

struct Unkov003_020f60bcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f60bcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f60bc(struct Unkov003_020f508c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c_6 *v2 = data_ov003_0211e234;
    struct Unkov003_020f4d64C_2 *v3 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    s16 v15;
    Unk020031ac sp0;
    struct Unkov003_020f60bcY sp8;

    if (a1 == ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00) {
        if (a2 == ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_04) {
            a2 += 0x1000;
        }
    }
    s32 v6 = a0->mUnk_1e8 == 2 ? v3->mUnk_08 : v3->mUnk_04;
    s32 v10 = (a0->mUnk_213 & 2) != 0;
    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 0xa;
    sp8.mUnk_04 = a1 >> 0xc;
    sp8.mUnk_06 = a2 >> 0xc;
    s32 v11 = v6 >> v10;
    s32 v12 = ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00 - a1;
    if (v12 < 0) {
        v12 = -v12;
    }
    sp0.mUnk_00 = v12;
    s32 v13 = ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_04 - a2;
    if (v13 < 0) {
        v13 = -v13;
    }
    sp0.mUnk_04 = v13;
    v15 = (s32) (((s64) FX_Sqrt(func_020031ac(&sp0)) << 0xc) / (s64) v11) >> 0xc;
    if (v15 == 0) {
        v15 = 1;
    }
    sp8.mUnk_0a = v15;
    sp8.mUnk_08 = a3;
    ((UnkVirtuals *) v2)->func_v2(&sp8, 1);
}

struct Unkov003_020f6200Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f6200(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_0211df3c_6 *v2;
    struct Unkov003_020f6200Z sp0;

    if (a0->mUnk_21b == 2) {
        func_ov003_020f68bc((struct Unkov003_020f508c_2 *) a0, a1, a2);
        return;
    }
    v1 = a0->mUnk_08;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_01 = 0xb;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    sp0.mUnk_0a = 0x1e;
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f6270Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f6270(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_0211df3c_6 *v2;
    struct Unkov003_020f6270Z sp0;

    v1 = a0->mUnk_08;
    sp0.mUnk_0a = a2;
    sp0.mUnk_08 = a1;
    v2 = data_ov003_0211e234;
    sp0.mUnk_00 = v1;
    sp0.mUnk_01 = 0xc;
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f62b8Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
};

void func_ov003_020f62b8(struct Unkov003_020f508c *a0) {
    struct Unkov003_020f4d64C_2 *v1;
    s32 v2;
    struct Unkov003_0211df3c_6 *v3;
    struct Unkov003_020f62b8Z sp0;

    v1 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    v2 = a0->mUnk_08;
    sp0.mUnk_01 = 0xd;
    sp0.mUnk_00 = v2;
    v3 = data_ov003_0211e234;
    sp0.mUnk_06 = v1->mUnk_20;
    v3->mUnk_00->mUnk_08(v3, &sp0, 1);
}

struct Unk020c20bc_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020f6304Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

static inline u16 rand020f6304(s32 n) {
    return MATH_Rand16_i((struct Unk020c20bc *) &data_020c20bc, n);
}
static inline u16 dir020f6304(u16 base) {
    return rand020f6304(0x4000) + base;
}
void func_ov003_020f6304(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c_6 *v2;
    struct Unkov003_020fd768C_3 *v1;
    s32 v3;
    u16 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    struct Unkov003_020f6304Z sp0;

    v1 = &a0->mUnk_250[a1];
    v2 = data_ov003_0211e234;
    v3 = func_ov003_020f4cf0((struct Unkov003_020f4cf0 *) ((UnkVirtuals *) a0)->func_v11());
    v4 = a0->mUnk_124;
    switch (v3) {
        case 1:
            v4 = dir020f6304(0);
            break;
        case 2:
            v4 = dir020f6304(0x4000);
            break;
        case 3:
            v4 = dir020f6304(0xc000);
            break;
        case 4:
            v4 = dir020f6304(0x8000);
            break;
    }
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0xe;
    sp0.mUnk_08 = a1;
    sp0.mUnk_06 = v1->mUnk_04;
    sp0.mUnk_04 = v4;
    sp0.mUnk_09 = MATH_Rand16_i((struct Unk020c20bc *) &data_020c20bc, 0x100);
    sp0.mUnk_0a = a2;
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f6498B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x8];
};

struct Unkov003_020f6498 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x118];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x12e];
    /* 254 */ struct Unkov003_020f6498B mUnk_254[1];
};

struct Unkov003_020f6498Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

void func_ov003_020f6498(struct Unkov003_020f6498 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    struct Unkov003_0211df3c_6 *v5;
    struct Unkov003_020f6498Z sp0;

    v1 = a0->mUnk_124;
    v2 = a0->mUnk_08;
    sp0.mUnk_08 = a1;
    sp0.mUnk_01 = 0xe;
    sp0.mUnk_00 = v2;
    v3 = data_020c20bc.mUnk_00;
    sp0.mUnk_06 = a0->mUnk_254[a1].mUnk_00;
    sp0.mUnk_04 = v1;
    v4 = data_020c20bc.mUnk_04 * v3 + data_020c20bc.mUnk_08;
    sp0.mUnk_0a = a2;
    data_020c20bc.mUnk_00 = v4;
    v5 = data_ov003_0211e234;
    sp0.mUnk_09 = (u16) ((v4 >> 0x10) * 0x100 >> 0x10);
    ((UnkVirtuals *) v5)->func_v2(&sp0, 1);
}

struct Unkov003_020f6528Z {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
};

struct Unkov003_020f6528Y {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x207];
    /* 213 */ u8 mUnk_213;
    /* 214 */ s32 pad_214[15];
    /* 250 */ struct Unkov003_020f6528Z mUnk_250[117];
    /* 6e2 */ u8 pad_6e2[0x6];
    /* 6e8 */ s32 mUnk_6e8;
};

struct Unkov003_020f6528X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f6528W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x8];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f6528(struct Unkov003_020f6528Y *a0) {
    struct Unkov003_020f6528Z *v1;
    struct Unkov003_020f6528X **v2;
    struct Unkov003_020f6528W sp0;

    v1 = &a0->mUnk_250[a0->mUnk_6e8];
    sp0.mUnk_00 = a0->mUnk_08;
    v2 = (Unkov003_020f6528X **) (data_ov003_0211e234);
    sp0.mUnk_0a = v1->mUnk_06;
    if ((a0->mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    } else {
        sp0.mUnk_01 = 0x11;
    }
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f6594Z {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
};

struct Unkov003_020f6594Y {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x207];
    /* 213 */ u8 mUnk_213;
    /* 214 */ s32 pad_214[15];
    /* 250 */ struct Unkov003_020f6594Z mUnk_250[117];
    /* 6e2 */ u8 pad_6e2[0x6];
    /* 6e8 */ s32 mUnk_6e8;
};

struct Unkov003_020f6594X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f6594W {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f6594(struct Unkov003_020f6594Y *a0, s32 a1, s32 a2) {
    struct Unkov003_020f6594Z *v1;
    struct Unkov003_020f6594X **v2;
    struct Unkov003_020f6594W sp0;

    v1 = &a0->mUnk_250[a0->mUnk_6e8];
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_0a = v1->mUnk_06;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    v2 = (Unkov003_020f6594X **) (data_ov003_0211e234);
    if ((a0->mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    } else {
        sp0.mUnk_01 = 0x14;
    }
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f660cZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020f660cY {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u16 mUnk_20;
};

struct Unkov003_020f660cX {
    /* 000 */ struct Unkov003_020f660cZ *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x207];
    /* 213 */ u8 mUnk_213;
    /* 214 */ s32 pad_214[13];
    /* 248 */ struct Unkov003_020f660cY *mUnk_248;
};

struct Unkov003_020f660cW {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020f660cV {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

void func_ov003_020f660c(struct Unkov003_020f660cX *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_020f660cW **v2;
    struct Unkov003_020f660cY *v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    struct Unkov003_020f660cV *v10;
    struct Unkov003_020f660cV sp0;

    v1 = a1;
    v2 = (Unkov003_020f660cW **) (data_ov003_0211e234);
    v3 = a0->mUnk_248;
    v4 = a2 >> 4;
    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_01 = 0x12;
    if (v1 == 0) {
        v1 = v3->mUnk_20;
    }
    v5 = a3 * v1;
    v7 = MUL_FIXED12_ROUNDED(data_0209cb44[(v4 << 1) + 1], a3 * v1) +
             ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00 >>
         0xc;
    s32 sin = data_0209cb44[v4 * 0x2];
    v8 = MUL_FIXED12_ROUNDED(sin, a3 * v1) + *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
    sp0.mUnk_04 = v7;
    sp0.mUnk_0a = v1;
    sp0.mUnk_06 = v8;
    v10 = &sp0;
    if ((a0->mUnk_213 & 8) != 0) {
        sp0.mUnk_01 = 0x10;
    }
    ((UnkVirtuals *) v2)->func_v2((&sp0), 1);
}

struct Unkov003_020f6708Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
};

struct Unkov003_020f6708Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_020f6708(struct Unkov003_020f508c *a0, s32 a1, s32 a2) {
    struct Unkov003_0211df3c_6 *v3 = data_ov003_0211e234;
    struct Unkov003_020f4d64C_2 *v1 = (Unkov003_020f4d64C_2 *) (a0->mUnk_248);
    s32 v4;
    s32 v5;
    struct Unkov003_020f6708Y sp0;
    struct Unkov003_020f6708Z sp8;

    sp8.mUnk_00 = a0->mUnk_08;
    sp8.mUnk_01 = 0x13;
    sp8.mUnk_04 = a1 + ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_00 >> 0xc;
    sp8.mUnk_06 = a2 + ((Unk020031ac *) ((UnkVirtuals *) a0)->func_v11())->mUnk_04 >> 0xc;
    v4 = v1->mUnk_04;
    sp0.mUnk_00 = a1;
    sp0.mUnk_04 = a2;
    v5 = FX_Sqrt(func_020031ac((struct Unk020031ac *) &sp0));
    sp8.mUnk_0a = (s32) ((((s64) v5 << 0xc) / (s64) v4)) >> 0xc;
    if ((a0->mUnk_213 & 8) != 0) {
        sp8.mUnk_01 = 0x10;
    }
    ((UnkVirtuals *) v3)->func_v2(&sp8, 1);
}
