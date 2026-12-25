#include "ov002/code_020d3a54.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02003060.h"
#include "fixed_vector_math.h"
#include "fixed_arctangent.h"
#include "ov002/code_020f80d0.h"
#include "main/code_02020bd4.h"
#include "ov002/code_02105590.h"
#include "ov002/code_020e9be0.h"
#include "unk_virtuals.h"

struct Unkov002_020d3894B_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_13 mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unkov002_020e3c00C_13 mUnk_70;
};

struct Unkov002_020d3a54Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020d3a54(struct Unk0200d1d4_13 *a0, struct Unkov002_020d3a54Z a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_4c;
    v2 = a1.mUnk_00;
    v3 = v1 + 0x80000;
    v4 = a1.mUnk_04;
    if (v2 < v3) {
        if (a0->mUnk_5c != 0) {
            v3 += func_02003234((a0->mUnk_60 << 1) + 1) << 0xc;
        }
    } else {
        v3 = v1 + a0->mUnk_54 - 0x80000;
        if (v2 > v3) {
            if (a0->mUnk_5c != 0) {
                v3 -= func_02003234((a0->mUnk_60 << 1) + 1) << 0xc;
            }
        } else {
            v3 = v2;
            if (a0->mUnk_5c != 0) {
                v3 += func_02003234((a0->mUnk_60 << 1) + 1) - a0->mUnk_60 << 0xc;
            }
        }
    }
    v6 = a0->mUnk_50;
    v7 = v4 - 0x8000;
    v8 = v6 + 0x60000;
    if (v7 < v8) {
        if (a0->mUnk_5c != 0) {
            v8 += func_02003234((a0->mUnk_60 << 1) + 1) << 0xc;
        }
    } else {
        v8 = v6 + a0->mUnk_58 - 0x60000;
        if (v7 > v8) {
            if (a0->mUnk_5c != 0) {
                v8 -= func_02003234((a0->mUnk_60 << 1) + 1) << 0xc;
            }
        } else {
            v8 = v7;
            if (a0->mUnk_5c != 0) {
                v8 += func_02003234((a0->mUnk_60 << 1) + 1) - a0->mUnk_60 << 0xc;
            }
        }
    }
    a0->mUnk_00 = v3;
    a0->mUnk_04 = v8;
    a0->mUnk_70.mUnk_00 = v3;
    a0->mUnk_70.mUnk_04 = v8 + 0x8000;
}

void func_ov002_020d3bb0(struct UnkStruct_020d3894 *a0, const struct Unk020031ac &a1, s32 a2) {
    struct Unkov002_020d3bb0 *v1 = (struct Unkov002_020d3bb0 *) a0;
    const struct Unkov002_020d3bb0B *v2 = (const struct Unkov002_020d3bb0B *) &a1;

    v1->mUnk_38 = v2->mUnk_00;
    v1->mUnk_3c = v2->mUnk_04;
    v1->mUnk_48 = a2;
}

void func_ov002_020d3bc8(struct UnkStruct_020d3894 *a0) {
    a0->mUnk_38 = 0;
    a0->mUnk_3c = 0;
    a0->mUnk_40.mUnk_00 = 0;
    a0->mUnk_40.mUnk_04 = 0;
    a0->mUnk_48 = 0x100000;
}

void func_ov002_020d3be8(struct Unkov002_020d3be8Z *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_64 = a0->mUnk_10;
    a0->mUnk_66 = a2;
    a0->mUnk_68 = a1;
    a0->mUnk_6c = a3;
}

s32 UnkStruct_021209c0::func_v0(s32 a1, s32 a2) {
    return 1;
}

s32 UnkStruct_021209c0::func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    return 0;
}

struct Unkov002_020d3c10 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x14];
    /* 28 */ struct Unkov002_020d3c10C **mUnk_28;
    /* 2c */ u8 pad_2c[0x5c];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ u8 pad_90[0x18];
    /* a8 */ s32 mUnk_a8;
};

struct Unkov002_020d3c10C {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov002_020d3c10(struct Unkov002_020d3c10 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov002_020d3c10C **v1;

    a0->mUnk_0c = a2;
    a0->mUnk_10 = a3;
    a0->mUnk_88 = a2;
    a0->mUnk_8c = a3;
    v1 = a0->mUnk_28;
    if (v1) {
        (*v1)->mUnk_24(v1, a2, a3);
    }
    a0->mUnk_a8 = 1;
}

s32 UnkStruct_021209c0::func_v3(UnkStruct_020d3fe4 *a1) {
    mUnk_a8 = 0;
    func_ov002_020dabcc((s32(****)(...)) & a1->mUnk_1df8, 3, this);
    return 1;
}

struct Unkov002_020d3c7c {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unkov002_020d3c7cE **mUnk_28;
    /* 2c */ struct Unkov002_020d3c7cD *mUnk_2c[21];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unkov002_020d3c7cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020d3c7cD {
    /* 00 */ struct Unkov002_020d3c7cF *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020d3c7cE {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov002_020d3c7cF {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov002_020d3c7c(struct Unkov002_020d3c7c *a0, struct Unkov002_020d3c7cB *a1) {
    struct Unkov002_020d3c7cE **v1;
    s32 v2;
    struct Unkov002_020d3c7cD *v3;

    a0->mUnk_80 = a1->mUnk_00;
    a0->mUnk_84 = a1->mUnk_04;
    v1 = a0->mUnk_28;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v3();
    }
    for (v2 = 0; v2 < 0x11; v2++) {
        v3 = a0->mUnk_2c[v2];
        if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f == 1) {
            ((UnkVirtuals *) v3)->func_v3();
        }
    }
}

void func_ov002_020d3cf0(s32 a0) {
    func_ov002_020ec880((struct Unkov002_020ec880Y *) (&data_ov002_021298b0), (struct Unkov002_020ec880Z *) (a0 + 0x94),
                        1);
}

struct Unk0209cb44_5 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: size: 56 bytes larger (0x28c vs 0x254); 72 words differ (first +0x10)
void func_ov002_020d3d10(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    s32 v15;
    s64 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u8 sp10[8];

    for (v1 = 0; v1 < 0x11; v1++) {
        v2 = *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x2c);
        if (v2 != 0) {
            (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v2) + 0x1c))(v2);
        }
    }
    *(s32 *) ((u8 *) sp10) = ((s32(*)(...)) func_02003228)(*(s32 *) ((u8 *) a0 + 0xc) - *(s32 *) ((u8 *) a0 + 4));
    *(s32 *) ((u8 *) sp10 + 4) = ((s32(*)(...)) func_02003228)(*(s32 *) ((u8 *) a0 + 0x10) - *(s32 *) ((u8 *) a0 + 8));
    v3 = ((s32(*)(...)) FX_Sqrt)(((s32(*)(...)) func_020031ac)(sp10));
    v4 = (s32) ((((s64) v3 << 0xc) / 0x10000)) >> 0xc;
    *(s32 *) ((u8 *) a0 + 0x1c) = v4;
    if (v4 >= 0x10) {
        *(s32 *) ((u8 *) a0 + 0x1c) = 0x10;
    }
    v5 = ((s32(*)(...)) FX_Atan2Idx)(*(s32 *) ((u8 *) a0 + 0x10) - *(s32 *) ((u8 *) a0 + 8),
                                     *(s32 *) ((u8 *) a0 + 0xc) - *(s32 *) ((u8 *) a0 + 4));
    v6 = *(s32 *) ((u8 *) a0 + 0x1c);
    v7 = *(s32 *) ((u8 *) a0 + 0x20);
    v8 = 0;
    if (v6 > 0) {
        v9 = *(s16 *) ((u8 *) ((struct Unk0209cb44_5 *) &data_0209cb44) + ((v5 >> 4 * 0x2) + 1 * 0x2));
        v10 = *(s16 *) ((u8 *) ((struct Unk0209cb44_5 *) &data_0209cb44) + (v5 >> 4 * 0x2 << 1));
        if (v6 > 0) {
            v11 = v9 >> 0x1f << 0x10;
            v12 = v10 >> 0x1f << 0x10;
            v11 |= (u32) v9 >> 0x10;
            v12 |= (u32) v10 >> 0x10;
            v13 = (s64) v7 * v10;
            v14 = (s32) v13;
            v15 = (s32) (v13 >> 32);
            v16 = (s64) v7 * v9;
            v17 = (s32) v16;
            v18 = (s32) (v16 >> 32);
            do {
                *(s32 *) ((u8 *) a0 + 0x14) =
                    (u32) (v17 + 0x800) >> 0xc | (s32) ((((s64) v18 << 32 | (u32) v17) + 0x800) >> 32) << 0x14;
                *(s32 *) ((u8 *) a0 + 0x18) =
                    (u32) (v14 + 0x800) >> 0xc | (s32) ((((s64) v15 << 32 | (u32) v14) + 0x800) >> 32) << 0x14;
                *(s32 *) ((u8 *) a0 + 0x14) += *(s32 *) ((u8 *) a0 + 4);
                v17 += v9 << 0x10;
                v18 = (s32) ((((s64) v18 << 32 | (u32) v17) + ((s64) v11 << 32 | (u32) (v9 << 0x10))) >> 32);
                *(s32 *) ((u8 *) a0 + 0x18) += *(s32 *) ((u8 *) a0 + 8);
                v14 += v10 << 0x10;
                v15 = (s32) ((((s64) v15 << 32 | (u32) v14) + ((s64) v12 << 32 | (u32) (v10 << 0x10))) >> 32);
                v19 = *(s32 *) ((u8 *) a0 + (v8 << 2) + 0x2c);
                if (v19 != 0) {
                    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v19) + 0x24))(v19, *(s32 *) ((u8 *) a0 + 0x14),
                                                                           *(s32 *) ((u8 *) a0 + 0x18));
                    v20 = *(s32 *) ((u8 *) a0 + (v8 << 2) + 0x2c);
                    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v20) + 0x18))(v20);
                }
                v8++;
            } while (v8 < *(s32 *) ((u8 *) a0 + 0x1c));
        }
    }
    v21 = *(s32 *) ((u8 *) a0 + 0x28);
    if (v21 != 0) {
        (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v21) + 8))(v21, 1);
    }
    for (v22 = 0; v22 < 0x11; v22++) {
        v23 = *(s32 *) ((u8 *) a0 + (v22 << 2) + 0x2c);
        if (v23 != 0) {
            (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v23) + 8))(v23, 1);
        }
    }
    *(s32 *) ((u8 *) a0 + 0x20) = (u16) (*(s32 *) ((u8 *) a0 + 0x20) + 0x400);
}

struct Unkov002_020d3f64Z_2 {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020d3f64Y_2 {
    /* 00 */ struct Unkov002_020d3f64Z_2 mUnk_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[31];
    /* a8 */ s32 mUnk_a8;
};

void func_ov002_020d3f64(struct Unkov002_020d3f64Y_2 *a0) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    a0->mUnk_20 = v1;
    a0->mUnk_24 = v1;
    a0->mUnk_28 = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x2c) = 0;
        v1++;
    } while (v1 < 0x11);
    a0->mUnk_a8 = 0;
}

void UnkStruct_02120e2c::func_v5(UnkStruct_020d3fe4 *a1) {}

void UnkStruct_02120e2c::func_v4(UnkStruct_020d3fe4 *a1) {}

void func_ov002_020d3f9c(s32 a0) {
    *(s32 *) ((u8 *) &data_ov002_021260e0) = a0;
}

void func_ov002_020d3fac(void) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_ov002_021260e0);
    if (v1 == 0) {
        return;
    }
    if (v1 != 0) {
        ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 4))(v1);
    }
    *(s32 *) ((u8 *) &data_ov002_021260e0) = 0;
}

struct Unk02012ae0_21 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_20 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_39 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_21 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_21 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_20 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_20 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_21 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_21 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_20 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_39 mUnk_260;
    /* 298 */ struct Unk02012ae0_21 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk020154ec_6 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ s32 mUnk_b4;
};

struct Unk02014748_4 {
    /* 00 */ u8 pad_00[0x2c];
};

struct Unk02013fc4_4 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x20];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ u8 pad_48[0x10];
    /* 0058 */ struct Unk020154ec_6 mUnk_58;
    /* 0110 */ u8 pad_110[0x38];
    /* 0148 */ struct Unk02014748_4 mUnk_148;
    /* 0174 */ u8 pad_174[0xf84];
    /* 10f8 */ s32 mUnk_10f8;
    /* 10fc */ u8 pad_10fc[0x4c];
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ u8 pad_1150[0x8];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ u8 pad_1160[0xc];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ s32 mUnk_1170;
};

struct Unkov002_020ea670_6 {
    /* 00 */ struct Unkov002_020ea670B *mUnk_00;
    /* 04 */ u8 pad_04[0x130];
};

struct Unkov002_020ea29c_5 {
    /* 000 */ struct Unkov002_020ea29cB *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea270_5 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ struct Unkov002_020ea670_6 mUnk_34;
    /* 168 */ u8 pad_168[0x86c];
    /* 9d4 */ struct Unkov002_020ea29c_5 *mUnk_9d4;
    /* 9d8 */ struct Unkov002_020ea29c_5 mUnk_9d8;
};

struct Unkov002_02105924_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0203f898_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0203fa74C ***mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unkov002_020ffae4_4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

struct Unk020127bc_5 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020d3fe4 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x12c];
    /* 0130 */ struct Unkov002_020ea270_5 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x14];
    /* 0c50 */ struct Unk02013fc4_4 mUnk_c50;
    /* 1dc4 */ u8 pad_1dc4[0x30];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x4];
    /* 1dfc */ struct Unkov003_0211e4dc_39 mUnk_1dfc;
    /* 1e34 */ struct Unkov003_0211e4dc_39 mUnk_1e34;
    /* 1e6c */ struct Unkov003_0211e4dc_39 mUnk_1e6c;
    /* 1ea4 */ struct Unkov003_0211e4dc_39 mUnk_1ea4;
    /* 1edc */ struct Unkov003_0211e4dc_39 mUnk_1edc;
    /* 1f14 */ u8 pad_1f14[0x38];
    /* 1f4c */ u8 mUnk_1f4c[0x28];
    /* 1f74 */ struct Unk0203f898_3 mUnk_1f74;
    /* 1f84 */ u8 pad_1f84[0x14];
    /* 1f98 */ struct Unkov002_02105924_4 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ u8 mUnk_1fd0[0x18];
    /* 1fe8 */ u8 mUnk_1fe8[0x18];
    /* 2000 */ u8 mUnk_2000[0x18];
    /* 2018 */ u8 mUnk_2018[0x18];
    /* 2030 */ u8 mUnk_2030[0x18];
    /* 2048 */ u8 mUnk_2048[0x1a4];
    /* 21ec */ u8 mUnk_21ec[0xd0];
    /* 22bc */ struct Unkov002_020ffae4_4 mUnk_22bc;
    /* 22c4 */ struct Unkov003_0211e4dc_39 mUnk_22c4;
    /* 22fc */ struct Unk020127bc_5 mUnk_22fc;
};

extern u8 data_ov002_02120a18[];
s32 func_0205231c(...);
struct Unkov002_020ffae4_4 *func_ov002_020ffae4(...);
struct Unk02013fc4_4 *func_02013fc4(...);

struct Unkov002_020d3fe4 *func_ov002_020d3fe4(struct Unkov002_020d3fe4 *a0) {
    s32 v1;

    a0->mUnk_00 = data_ov002_02120a18;
    v1 = a0->mUnk_1df4;
    if (v1 != 0) {
        if (v1 != 0) {
            func_ov002_020f8854((struct Unkov002_020f8854 *) v1);
            func_0200119c((void *) v1);
        }
        a0->mUnk_1df4 = 0;
    }
    func_0205231c(&a0->mUnk_22fc);
    ((struct Unkov003_0211e4dc_39 * (*) (...)) func_0200e470)(&a0->mUnk_22c4);
    func_ov002_020ffae4(&a0->mUnk_22bc);
    func_02002150((struct Unk02002150Z *) a0->mUnk_21ec);
    ((struct Unk02001fa4_21 * (*) (...)) func_020020d0)(a0->mUnk_21ec);
    func_020216b8(a0->mUnk_2048);
    func_020216b8(a0->mUnk_2030);
    func_020216b8(a0->mUnk_2018);
    func_020216b8(a0->mUnk_2000);
    func_020216b8(a0->mUnk_1fe8);
    func_020216b8(a0->mUnk_1fd0);
    func_020216b8(a0->mUnk_1fb8);
    func_020216b8(a0->mUnk_1fa0);
    func_ov002_02105924((u8 *) &a0->mUnk_1f98);
    func_0203f898((struct Unk0203f8f4Z *) &a0->mUnk_1f74);
    ((struct Unk02001fa4_21 * (*) (...)) func_020020d0)(a0->mUnk_1f4c);
    ((struct Unkov003_0211e4dc_39 * (*) (...)) func_0200e470)(&a0->mUnk_1edc);
    ((struct Unkov003_0211e4dc_39 * (*) (...)) func_0200e470)(&a0->mUnk_1ea4);
    ((struct Unkov003_0211e4dc_39 * (*) (...)) func_0200e470)(&a0->mUnk_1e6c);
    ((struct Unkov003_0211e4dc_39 * (*) (...)) func_0200e470)(&a0->mUnk_1e34);
    ((struct Unkov003_0211e4dc_39 * (*) (...)) func_0200e470)(&a0->mUnk_1dfc);
    func_02013fc4(&a0->mUnk_c50);
    func_ov002_020ea270((struct Unkov002_020ea354 *) &a0->mUnk_130);
    func_0200119c(a0);
    return a0;
}
