#include "ov003/code_0210046c.h"
#include "code_0207178c.h"
#include "code_02071fe8.h"
#include "code_020727d4.h"
#include "fixed_vector_operations.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "matrix_4x3_basic_2.h"
#include "ov003/code_020ff7fc.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fx_vec.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021018e4.h"
#include "main/code_020652dc.h"
#include "main/code_02006ae4.h"
#include "main/code_0205341c.h"
#include "main/code_0205787c.h"
#include "main/code_02063a0c.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02055f40.h"
#include "ov003/code_02104a44.h"
#include "main/code_02023108.h"
#include "ov003/code_021159bc.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_02059f14.h"

u8 data_ov003_0212653c[8];

void func_ov003_0210046c(struct Unkov003_02100394 *a0, s32 a1, struct Unk0207178c *a2) {
    a0->mUnk_00 = a0->mUnk_00 | 1;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, &a0->mUnk_64);
    a0->mUnk_30.mUnk_00.x = 0;
    a0->mUnk_30.mUnk_00.y = 0;
    a0->mUnk_30.mUnk_00.z = 0;
    if (a2) {
        a0->mUnk_104 = a2;
    } else {
        a0->mUnk_104 = &a0->mUnk_30;
    }
    a0->mUnk_58.x = a1;
    a0->mUnk_58.y = 0;
    a0->mUnk_58.z = 0;
    a0->mUnk_54 = 0xa646e;
    func_ov003_021005cc((struct Unkov003_021005ccX *) a0);
}

void func_ov003_02100508(struct Unkov003_02100394 *a0, s32 a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    if (a0->mUnk_20 != 0) {
        v1 = a0->mUnk_1c + 1;
        a0->mUnk_1c = v1;
        v2 = a0->mUnk_20;
        if (v1 >= v2) {
            a0->mUnk_20 = 0;
            a0->mUnk_58.x = a0->mUnk_118;
        } else {
            v3 = a0->mUnk_114 * (v2 - v1) + a0->mUnk_118 * v1;
            v4 = v3 < 0 ? -((u32) -v3 / v2) : (u32) v3 / v2;
            a0->mUnk_58.x = v4;
        }
        v5 = a0->mUnk_58.z;
        if (v5 > 0) {
            v7 = v5 - 0x16c;
            a0->mUnk_58.z = v7;
            if (v7 < 0) {
                a0->mUnk_58.z = 0;
            }
        } else if (v5 < 0) {
            v6 = v5 + 0x16c;
            a0->mUnk_58.z = v6;
            if (v6 > 0) {
                a0->mUnk_58.z = 0;
            }
        }
    }
    func_ov003_021005cc((struct Unkov003_021005ccX *) a0);
}

struct Unkov003_021005ccZ_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_021005ccY_2 {
    /* 00 */ struct Unkov003_021005ccZ_2 mUnk_00;
};

struct Unkov003_021005ccX_2 {
    /* 000 */ s32 pad_00[9];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[3];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 mUnk_48[0xc];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 pad_64[16];
    /* 0a4 */ u8 mUnk_a4[0x30];
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unkov003_021005ccY_2 *mUnk_104;
    /* 108 */ u8 mUnk_108[0x4];
};

struct Unkov003_021005ccW {
    /* 00 */ struct Unkov003_021005ccZ_2 mUnk_00;
};

s32 func_0207112c(...);

// non-matching: size, frame: 24 bytes smaller (0x1c4 vs 0x1dc); 85 words differ (first +0x0)
void func_ov003_021005cc(struct Unkov003_021005ccX_2 *a0) {
    s32 v1;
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
    s32 v13;
    s64 v14;
    s32 v15;
    struct Unkov003_021005ccW sp0;

    sp0.mUnk_00 = a0->mUnk_104->mUnk_00;
    v1 = (u16) a0->mUnk_58 >> 4 << 1;
    v2 = ((s16 *) &data_0209cb44)[v1 + 1];
    v3 = a0->mUnk_54;
    v4 = a0->mUnk_5c;
    v5 = a0->mUnk_60;
    a0->mUnk_24 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    v6 = ((s16 *) &data_0209cb44)[v1];
    v7 = a0->mUnk_54;
    a0->mUnk_28 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v8 = a0->mUnk_54;
    v9 = ((s16 *) &data_0209cb44)[(u16) v4 >> 4 << 1];
    a0->mUnk_2c = (s32) (((s64) v2 * v8 + 0x800) >> 12);
    v10 = a0->mUnk_24;
    a0->mUnk_24 = sp0.mUnk_00.mUnk_00 + (s32) (((s64) v10 * v9 + 0x800) >> 12);
    a0->mUnk_28 = a0->mUnk_28 + sp0.mUnk_00.mUnk_04;
    v11 = ((s16 *) &data_0209cb44)[(u16) v5 >> 4 << 1];
    v12 = ((s16 *) &data_0209cb44)[((u16) v4 >> 4 << 1) + 1];
    v13 = a0->mUnk_2c;
    v14 = ((s64) v11 * v12 + 0x800);
    v15 = ((s16 *) &data_0209cb44)[((u16) v5 >> 4 << 1) + 1];
    a0->mUnk_2c = sp0.mUnk_00.mUnk_08 + (s32) (((s64) v13 * v12 + 0x800) >> 12);
    a0->mUnk_3c = (s32) (v14 >> 12);
    a0->mUnk_40 = v15;
    a0->mUnk_44 = -(s32) (((s64) v11 * v9 + 0x800) >> 12);
    ((s32(*)(...)) func_0207182c)(&a0->mUnk_24, &a0->mUnk_3c, a0->mUnk_104, a0->mUnk_a4);
    func_0207112c(a0->mUnk_a4, a0->mUnk_d4);
    ((s32(*)(...)) VEC_Subtract)(a0->mUnk_104, &a0->mUnk_24, a0->mUnk_48);
    ((s32(*)(...)) VEC_Normalize)(a0->mUnk_48, a0->mUnk_108);
}

struct Unk02072638_8 {
    /* 00 */ struct Unkov003_021007a8_3 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210dfd4B_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0207178c_4 {
    /* 00 */ struct Unkov003_0210dfd4B_7 mUnk_00;
    /* 0c */ struct Unk02072638_8 mUnk_0c;
};

struct Unk0207178cB_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov003_021007a8_3 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x2c];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x4];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x4];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x4];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ struct Unk0207178cB_3 mUnk_a4;
    /* 0d4 */ u8 pad_d4[0x30];
    /* 104 */ struct Unkov003_02100998 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ u8 pad_114[0xc4];
    /* 1d8 */ struct Unkov003_021007a8_3 *mUnk_1d8;
};

struct Unkov003_021007a8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_021007a8(struct Unkov003_021007a8 *a0, struct Unk0207178c_4 *a1, s32 *a2, s32 *a3) {
    s32 v1;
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s64 v18;
    s64 v19;
    s32 v20;
    s64 v21;
    struct Unkov003_021007a8Z sp0;
    s32 q5;

    ((s32 (*)(...)) MTX_MultVec43)(a1, &a0->mUnk_a4, &sp0);
    v1 = sp0.mUnk_04;
    v2 = a0->mUnk_80;
    v3 = sp0.mUnk_00;
    v4 = a0->mUnk_70;
    v5 = sp0.mUnk_08;
    v6 = a0->mUnk_90;
    ((s32 (*)(...)) FX_InvAsync)((s32)((((s64)v3 * v4 + (s64)v1 * v2) + (s64)v5 * v6) >> 12) + a0->mUnk_a0);
    v7 = sp0.mUnk_04;
    v8 = a0->mUnk_74;
    v9 = sp0.mUnk_00;
    v10 = a0->mUnk_78;
    v11 = sp0.mUnk_08;
    v12 = a0->mUnk_64;
    v13 = a0->mUnk_84;
    q5 = (s32)((((s64)v9 * v12 + (s64)v7 * v8) + (s64)v11 * v13) >> 12);
    v14 = q5 + a0->mUnk_94;
    v15 = a0->mUnk_68;
    v16 = a0->mUnk_88;
    q5 = (s32)((((s64)v9 * v15 + (s64)v7 * v10) + (s64)v11 * v16) >> 12);
    v17 = q5 + a0->mUnk_98;
    v19 = ((v18 = ((s64 (*)(...)) FX_GetDivResultFx64c)()) * v14 + 0x80000000);
    q5 = (s32)(v19 >> 32);
    v20 = q5 + 0x1000 >> 1;
    *a2 = (v20 << 8) - v20 + 0x800 >> 0xc;
    v21 = (v18 * v17 + 0x80000000);
    q5 = 0xbf;
    *a3 = q5 - (((s32)(v21 >> 32) + 0x1000 >> 1) * 0xbf + 0x800 >> 0xc);
    return 1;
}

void func_ov003_021008d8(struct Unkov003_02100394 *a0, struct Unkov003_021008d8 *a1, s32 a2, struct Unk0207178c *a3) {
    struct Vec3 b24;
    struct Vec3 b12;
    struct Vec3 b0;

    b24.x = a1->mUnk_00 - 0x80000;
    b24.y = 0x60000 - a1->mUnk_04;
    b24.z = 0xfff59b92;
    MTX_MultVec43(&b24, &a0->mUnk_d4, &b12);
    VEC_Subtract(&b12, &a0->mUnk_24, &b0);
    VEC_MultAdd((s32) ((((s64) a2 << 0xc) / 0xa646e)), &b0, &a0->mUnk_24, &a3->mUnk_00);
}

s32 func_ov003_02100968(struct Unkov003_02100394 *a0, struct Unk0207178c *a1) {
    struct Vec3 b0;

    VEC_Subtract(&a1->mUnk_00, &a0->mUnk_24, &b0);
    return VEC_DotProduct(&a0->mUnk_108, &b0);
}

s32 func_ov003_02100998(struct Unkov003_021007a8 *a0, struct Unk0207178c *a1) {
    struct Unk0200316cB b8;
    struct Unk0200316cB b0;

    b8.mUnk_00 = a1->mUnk_00.x - a0->mUnk_104->mUnk_00;
    b8.mUnk_04 = a1->mUnk_00.z - a0->mUnk_104->mUnk_08;
    b0.mUnk_00 = a0->mUnk_108;
    b0.mUnk_04 = a0->mUnk_110;
    return func_0200316c(&b0, &b8);
}

void func_ov003_021009ec(struct Unkov003_02122cd8 *a0, s32 a1, s32 a2) {
    s32 v1;

    a0->mUnk_1c = 0;
    a0->mUnk_20 = a2;
    if (a2 == 0) {
        a0->mUnk_58 = a1;
        return;
    }
    a0->mUnk_114 = (u16) a0->mUnk_58;
    a0->mUnk_118 = a1;
    v1 = a1 - a0->mUnk_114;
    if (v1 < 0) {
        v1 = -v1;
    }
    if (v1 > 0x8000) {
        a0->mUnk_114 = a0->mUnk_114 - 0x10000;
    }
}

struct Unkov003_02100a38Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov003_02100a38Y {
    /* 00 */ struct Unkov003_02100a38Z *mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov003_02100a38X {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02100a38W {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02100a38V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02100a38U {
    /* 0000 */ struct Unkov003_02100a38Y mUnk_00[83];
    /* 0298 */ u8 mUnk_298[0xa68];
    /* 0d00 */ s32 mUnk_d00;
    /* 0d04 */ s32 pad_d04[65];
    /* 0e08 */ u8 mUnk_e08[0x40];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 mUnk_e4c;
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ struct Unkov003_02100a38X **mUnk_e54;
    /* 0e58 */ struct Unkov003_02100a38W **mUnk_e58;
    /* 0e5c */ struct Unkov003_02100a38V **mUnk_e5c;
    /* 0e60 */ s32 pad_e60[1266];
    /* 2228 */ void *mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ s32 pad_2230[17];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s32 pad_227c[34];
    /* 2304 */ s32 mUnk_2304;
    /* 2308 */ s32 pad_2308[11];
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 pad_2338[31];
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
};

struct Unkov003_02100a38T {
    /* 000 */ s32 pad_00[71];
    /* 11c */ s32 mUnk_11c;
};

extern u8 data_ov003_0211c9c8[];
extern struct Unkov003_02100a38X *data_ov003_02126334;
extern struct Unkov003_02100a38W *data_ov003_021263fc;
extern struct Unkov003_02100a38V *data_ov003_02126420;
extern u8 data_ov003_0212653c[];

void func_ov003_02100a38(struct Unkov003_02100a38U *a0, s32 a1) {
    struct Unkov003_02100a38X **v1 __attribute__((aligned(4)));
    struct Unkov003_02100a38W **v2;
    struct Unkov003_02100a38V **v3;
    u32 v4;
    struct Unkov003_02100a38Y *v5;

    func_02065930(7, data_ov003_0211c9c8);
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021c8c();
    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_02021c30(0);
    a0->mUnk_e54 = &data_ov003_02126334;
    a0->mUnk_e58 = &data_ov003_021263fc;
    a0->mUnk_e5c = &data_ov003_02126420;
    a0->mUnk_2228 = data_ov003_0212653c;
    func_ov003_021019cc((UnkStruct_0211c94c *) a0);
    (*(struct Unkov003_02100a38U **) &data_ov003_02123148) = a0;
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_e08, 0x80);
    v1 = a0->mUnk_e54;
    (*v1)->mUnk_0c(v1, 0x80);
    v2 = a0->mUnk_e58;
    (*v2)->mUnk_0c(v2, 0x20);
    v3 = a0->mUnk_e5c;
    (*v3)->mUnk_0c(v3, 0x20);
    a0->mUnk_e48 = 0x4bd;
    a0->mUnk_d00 = -1;
    a0->mUnk_e4c = -1;
    a0->mUnk_e50 = -1;
    v4 = 0;
    a0->mUnk_2274 = v4;
    a0->mUnk_2304 = v4;
    a0->mUnk_222c = v4;
    a0->mUnk_2278 = v4;
    a0->mUnk_2334 = 0x2531;
    a0->mUnk_23b4 = -1;
    a0->mUnk_23b8 = 0x12345678;
    a0->mUnk_23bc = v4;
    a0->mUnk_23c0 = 0x6c078965;
    a0->mUnk_23c4 = 0x5d588b65;
    a0->mUnk_23c8 = 0x269ec3;
    a0->mUnk_23cc = v4;
    do {
        v5 = &a0->mUnk_00[v4];
        *(s32 *) ((u8 *) v5 + 0x2310) = 0;
        v4++;
        *(s32 *) ((u8 *) v5 + 0x2314) = 0;
    } while (v4 < 4);
    func_ov003_02100378((struct Unkov003_02122cd8 *) ((struct Unkov003_02100a38T *) &data_ov003_02122cd8), 0, 0x38e,
                        (void *) a0->mUnk_298);
    func_ov003_02100378((struct Unkov003_02122cd8 *) ((struct Unkov003_02100a38T *) &data_ov003_02122cd8), 1, 0, 0);
    (*(struct Unkov003_02100a38T *) &data_ov003_02122cd8).mUnk_11c =
        (*(struct Unkov003_02100a38T *) &data_ov003_02122cd8).mUnk_11c | 0xa;
    ((UnkVirtuals *) a0)->func_v8(a1);
    func_ov003_02100394((struct Unkov003_02100394_2 *) ((struct Unkov003_02100a38T *) &data_ov003_02122cd8), 1);
}

struct Unkov002_0210b5bc_40 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_41 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_41 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_41 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_41 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_41 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_54 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_41 mUnk_148;
};

struct Unk02057ec8F_41 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_41 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_41 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_54 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_41 mUnk_148;
};

struct Unkov003_020e3874F_40 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_40 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_41 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_41 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_41 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_54 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_41 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_54 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_46 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_41 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_41 {
    /* 000 */ struct Unkov002_020ec5d8_41 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_40 *mUnk_108;
    /* 10c */ struct Unk020b617c_40 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_40 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_41 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_40 *mUnk_08;
    /* 0c */ struct Unk020b617c_40 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_44 mUnk_58[1];
};

struct Unk02013d90_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_50 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_50 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_50 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_48 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_48 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_48 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_48 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_48 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_50 mUnk_1f8;
};

struct Unk020b617c_40 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_44 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_41 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_46 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_46 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_48 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_41 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_41 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_40 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_41 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_41 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_40 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_41 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_41 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_40 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk020c15a8_5 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov003_02100bfc {
    /* 0000 */ struct Unkov003_02100bfcB *mUnk_00;
    /* 0004 */ u8 pad_04[0xd20];
    /* 0d24 */ u8 mUnk_d24[0xd0];
    /* 0df4 */ struct Unkov003_02100bfcH *mUnk_df4;
    /* 0df8 */ u8 pad_df8[0x10];
    /* 0e08 */ u8 mUnk_e08[0x38];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ u8 pad_e44[0x10];
    /* 0e54 */ struct Unkov003_02100bfcI **mUnk_e54;
    /* 0e58 */ struct Unkov003_02100bfcJ **mUnk_e58;
    /* 0e5c */ struct Unkov003_02100bfcK **mUnk_e5c;
    /* 0e60 */ u8 mUnk_e60[0x42c];
    /* 128c */ u8 mUnk_128c[0xce4];
    /* 1f70 */ u8 mUnk_1f70[0x60];
    /* 1fd0 */ u8 mUnk_1fd0[0x258];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x28];
    /* 2254 */ s32 mUnk_2254[8];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ u8 pad_2278[0x138];
    /* 23b0 */ struct Unkov003_02100bfcL **mUnk_23b0;
};

struct Unk020b7c7c_8 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020b6468_9 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unkov003_02123148_6 {
    /* 00 */ struct Unkov003_02100a38 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

struct Unkov003_02100bfcB {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02100bfcH {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_02100bfcI {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_02100bfcJ {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_02100bfcK {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_02100bfcL {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02100bfcZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_02063264(...);

void func_ov003_02100bfc(struct Unkov003_02100bfc *a0) {
    struct Unkov003_02100bfcZ **v1;
    struct Unkov003_02100bfcI **v2;
    struct Unkov003_02100bfcJ **v3;
    struct Unkov003_02100bfcK **v4;
    struct Unkov003_02100bfcH **v5;
    struct Unkov003_02100bfcL **v6;
    struct Unkov003_02100bfcL **v7;
    s32 v8;

    v1 = (Unkov003_02100bfcZ **) (((UnkVirtuals *) a0)->func_v6(a0->mUnk_e40));
    if (v1) {
        ((UnkVirtuals *) v1)->func_v5(a0);
    }
    v2 = a0->mUnk_e54;
    ((UnkVirtuals *) v2)->func_v4();
    v3 = a0->mUnk_e58;
    ((UnkVirtuals *) v3)->func_v4();
    v4 = a0->mUnk_e5c;
    ((UnkVirtuals *) v4)->func_v4();
    func_0200e588((struct Unk0200e724Z *) a0->mUnk_e08);
    func_ov003_0210bc7c(a0->mUnk_d24);
    v5 = &a0->mUnk_df4;
    ((UnkVirtuals *) v5)->func_v9();
    func_ov003_02113f74((s32) a0->mUnk_e60);
    func_ov003_02114aac(a0->mUnk_128c);
    func_ov003_021156d8((s32) a0->mUnk_1f70);
    ((UnkStruct_0205a4dc *) (*(struct Unk020b617c_40 **) &data_020bd31c))->func_02058584();
    func_02057ad0();
    func_02056808((s32) ((struct Unk020b7c7c_8 *) &data_020bd2c4));
    func_ov003_02105708((s32) a0->mUnk_1fd0);
    ((s32(*)(...)) func_02023108)(((struct Unk020b6468_9 *) &data_020b6468));
    func_ov003_0211621c((struct Unkov003_0211618c *) a0->mUnk_2228);
    v6 = a0->mUnk_23b0;
    if (v6) {
        ((UnkVirtuals *) v6)->func_v3();
        v7 = a0->mUnk_23b0;
        if (v7) {
            if (v7) {
                ((UnkVirtuals *) v7)->func_v1();
            }
            a0->mUnk_23b0 = 0;
        }
    }
    for (v8 = 0; v8 < a0->mUnk_2274; v8++) {
        func_020091b0(&data_020aa770, a0->mUnk_2254[v8]);
    }
    func_ov003_02101c50((UnkStruct_0211c94c *) a0);
    func_02063264(((struct Unk020c15a8_5 *) &data_020c15a8));
    func_ov003_0210bea8((s32) ((u8 *) &data_ov003_02126308));
    (*(struct Unkov003_02123148_6 *) &data_ov003_02123148).mUnk_00 = 0;
}

struct Unk02001fa4_10 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_9 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_10 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

s32 func_ov003_021176b4(...);

s32 func_ov003_02100da8(s32 a0) {
    ((struct Unk0200e470_9 * (*) (...)) func_0200e470)(a0 + 0x564);
    func_ov003_021176b4(a0 + 0x388);
    func_0200d380((void *) (a0 + 0xf4));
    func_0200d27c((void *) (a0 + 0xd8));
    func_0200119c((void *) a0);
    return a0;
}

static inline BOOL func_ov003_02100de4_inline(struct Unkov003_0211e4dc *a0) {
    return a0->mUnk_14 || a0->mUnk_34;
}

static inline BOOL func_ov003_02100de4_inline_j(struct Unkov003_0211e4dc *a0) {
    return a0->mUnk_14 || a0->mUnk_34;
}

// non-matching: size: ldr [r5, #0xe1c] and ldreq [r5, #0xe3c] vs add r0, r5, #0x208 then [r0, #0xc14] and [r0, #0xc34];
// 4 bytes smaller (0x23c vs 0x240)
void func_ov003_02100de4(UnkStruct_0211c94c *a0, s32 a1) {
    if (a0->mUnk_e48 & 1) {
        ((UnkStruct_02062ee0 *) &data_020c15a8)->func_v6(a1);
        ((s32(*)(...)) func_ov003_02100394)((struct Unkov003_02100394_2 *) &data_ov003_02122cd8, a1);
        if (a0->mUnk_222c & 1) {
            ((UnkVirtuals *) &a0->mUnk_18)->func_v2(a1);
        }
        if (a0->mUnk_222c & 0x10) {
            ((UnkVirtuals *) a0->mUnk_e58)->func_v6(a1);
        }
        if (a0->mUnk_222c & 4) {
            ((UnkVirtuals *) a0->mUnk_e5c)->func_v6(a1);
        }
        if (a0->mUnk_222c & 0x10000) {
            func_ov003_02115748(a0->mUnk_1f70, a1);
        }
        if (a0->mUnk_222c & 0x80000000) {
            func_ov003_02116228((struct Unkov003_02116228 *) a0->mUnk_2228, (struct Unkov003_02100de4_2 *) a0);
        }
        if (a0->mUnk_222c & 0x40) {
            ((UnkVirtuals *) a0->mUnk_e54)->func_v6(a1);
        }
        if (a0->mUnk_23b0) {
            ((UnkVirtuals *) a0->mUnk_23b0)->func_v5(a1);
        }
        ((void (*)(s32, s32)) func_ov003_0210bc98)((s32) &a0->mUnk_d24, a1);
    }
    func_020232c8((struct Unk020232c8_2 *) &data_020b6468, a1);
    ((UnkVirtuals *) &a0->mUnk_df4)->func_v5();
    if (a0->mUnk_222c & 0x1000) {
        func_ov003_02113f94(&a0->mUnk_e60, a1);
    }
    if (a0->mUnk_222c & 0x4000) {
        func_ov003_02114dc4((UnkStruct_ov003_02114138 *) &a0->mUnk_128c, a1);
    }
    if ((a0->mUnk_222c & 0x100) && (a0->mUnk_e48 & 4)) {
        ((UnkVirtuals *) data_020bd31c)->func_v0(a1);
    }
    func_ov003_02101e64((struct Unkov003_02101e64 *) &a0->mUnk_cfc, a1);
    func_ov003_02101a88((struct Unkov003_02100de4_3 *) a0);
    if (a0->mUnk_2278 && func_0200937c(a0->mUnk_2278) == 1) {
        a0->mUnk_2278 = 0;
    }
    if (func_ov003_02100de4_inline_j(&a0->mUnk_e08)) {
        func_0200eb58((struct Unk0200eb58X *) &a0->mUnk_e08);
    }
}

void func_ov003_02101024(UnkStruct_0211c94c *a0) {
    if (a0->mUnk_222c & 2) {
        ((UnkVirtuals *) &a0->mUnk_18)->func_v3();
    }
    if ((a0->mUnk_222c & 0x200) && (a0->mUnk_e48 & 4)) {
        func_02059f14((struct Unk020b617c_3 *) data_020bd31c);
    }
    func_0202359c((struct Unk0202359cZ *) &data_020b6468);
    ((UnkStruct_02062ee0 *) &data_020c15a8)->func_v3();
    a0->func_v7();
}
