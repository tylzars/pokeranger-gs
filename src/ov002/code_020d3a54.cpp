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

// non-matching: size, frame: 4 bytes larger (0x258 vs 0x254); 59 words differ (first +0x10)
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
    s32 t5;

    for (v1 = 0; v1 < 0x11; v1++) {
        v2 = *(s32 *) ((u8 *) a0 + (v1 << 2) + 0x2c);
        if (v2 != 0) {
            (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v2) + 0x1c))(v2);
        }
    }
    *(s32 *) ((u8 *) sp10) = func_02003228(*(s32 *) ((u8 *) a0 + 0xc) - *(s32 *) ((u8 *) a0 + 4));
    *(s32 *) ((u8 *) sp10 + 4) = func_02003228(*(s32 *) ((u8 *) a0 + 0x10) - *(s32 *) ((u8 *) a0 + 8));
    v3 = FX_Sqrt(func_020031ac((struct Unk020031ac *) sp10));
    v4 = (s32) ((((s64) v3 << 0xc) / 0x10000)) >> 0xc;
    *(s32 *) ((u8 *) a0 + 0x1c) = v4;
    if (v4 >= 0x10) {
        *(s32 *) ((u8 *) a0 + 0x1c) = 0x10;
    }
    v5 = FX_Atan2Idx(*(s32 *) ((u8 *) a0 + 0x10) - *(s32 *) ((u8 *) a0 + 8),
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
                *(s32 *) ((u8 *) a0 + 0x14) = t5 = 0x800;
                t5 = v17 + t5;
                (u32) t5 >> 0xc | (s32) ((((s64) v18 << 32 | (u32) v17) + 0x800) >> 32) << 0x14;
                *(s32 *) ((u8 *) a0 + 0x18) = t5 = 0x800;
                t5 = v14 + t5;
                (u32) t5 >> 0xc | (s32) ((((s64) v15 << 32 | (u32) v14) + 0x800) >> 32) << 0x14;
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
