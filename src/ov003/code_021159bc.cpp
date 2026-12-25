#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "ov003/code_02113810.h"
#include "main/code_02065000.h"

extern u8 data_020a29a4[];

const s16 data_ov003_0211983c[4] = {7, 7, 6, 4};

UnkStruct_021159bc::UnkStruct_021159bc() : mUnk_224(0), mUnk_228(0), mUnk_22c(0x80), mUnk_234(this) {}

UnkStruct_021159bc::~UnkStruct_021159bc() {}

struct Unkov003_02115bac_3 {
    /* 000 */ struct Unkov003_02115d64 *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64C *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unkov003_02115d64C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_02115bac(struct Unkov003_02115bac_3 *a0, s32 a1, s32 a2) {
    struct Unkov003_02115d64C **v1;
    s32 v2;

    a0->mUnk_220 = a1;
    a0->mUnk_21c = a2;
    a0->mUnk_230 = -1;
    v1 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v1)->func_v2(1);
    v2 = a0->mUnk_220;
    func_02006de4(&a0->mUnk_1d4, 0, 0, -0xf8fffd80, 0x20, 2, 0, 0, 0x280, a0->mUnk_230, 4, v2 == 0x1000115 ? 0xe : 0xf,
                  v2, a0->mUnk_21c, 0);
}

void func_ov003_02115c50(s32 a0) {
    func_02006d98((struct Unk02006d08_4 *) (a0 + 0x1d4));
}

void UnkStruct_021159bc::func_ov003_02115c60(struct Unk0200e61cY *a1) {
    func_02010668(
        (struct Unk02010668 *) (struct Unk0200e61cZ *) func_0200e61c((struct Unkov003_0211e4dc_70 *) a1, 0x252c, -1, 5),
        0);
    mUnk_128 = 1;
    mUnk_130 = 0x2000;
    mUnk_148.mUnk_8a = 4;
    func_v5(1, 0);
}

void func_ov003_02115cc0(UnkStruct_020103f4 *a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    Unk020031ac p = *a0->func_v11();

    func_ov003_02115e80((struct Unkov003_02115bac_3 *) a0, (struct Unkov003_02115e80_2 *) &p);
}

void UnkStruct_021159bc::func_v3() {
    s32 v1;

    v1 = *(s32 *) ((u8 *) this + 0x224);
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 4) != 0) {
        func_0200ce9c((struct Unk0200ce64 *) ((s32) &data_020ab4a0), (struct Unk0200cef8 *) ((s32) this + 0x234));
        return;
    }
    func_0201071c((struct Unk0201071c_4 *) this);
}

struct Unkov003_02115d3c_2 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02115d3cC *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x4c];
    /* 224 */ s32 mUnk_224;
};

struct Unkov003_02115d3cC {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_ov003_02115d3c(struct Unkov003_02115d3c_2 *a0) {
    struct Unkov003_02115d3cC **v1;

    if ((a0->mUnk_224 & 1) == 0) {
        return;
    }
    v1 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v1)->func_v10(0);
}

void func_ov003_02115d64(struct Unkov003_02115bac *a0, u8 *a1, s32 a2) {
    ((UnkVirtuals *) &a0->mUnk_1d4)->func_v7(0, a0->mUnk_21c);
    s32 b = func_ov003_02115ef0((struct Unkov003_02115bac_3 *) a0, (s32) a1);

    if (a0->mUnk_224 & 2) {
        a0->mUnk_22c = b + 0x20;
        a0->mUnk_228 = 0x11;
        func_ov003_02115e28(a0, (0x80 - (a0->mUnk_22c >> 1)) << 0xc, ((UnkStruct_020103f4 *) a0)->func_v11()->mUnk_04,
                            0);
    } else {
        a0->mUnk_228 = (a0->mUnk_22c - b) >> 1;
    }
    ((UnkVirtuals *) &a0->mUnk_1d4)->func_v3(0, 0, 0, a2, a1, 0);
}

void func_ov003_02115e28(struct Unkov003_02115bac *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unkov003_02115e80 b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    if (a3 != 0) {
        b0.mUnk_00 = a1 - (a0->mUnk_22c >> 1 << 0xc);
    }
    v1 = b0.mUnk_04;
    v2 = b0.mUnk_00;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = v2;
    a0->mUnk_b8 = v1;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
    func_ov003_02115e80((struct Unkov003_02115bac_3 *) a0, (struct Unkov003_02115e80_2 *) &b0);
}

struct Unkov003_02115e80_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_02115e80(struct Unkov003_02115bac_3 *a0, struct Unkov003_02115e80_2 *a1) {
    func_02007228((UnkStruct_02006cf8 *) &a0->mUnk_1d4, 0, (a1->mUnk_00 >> 0xc) + a0->mUnk_228,
                  (a1->mUnk_04 >> 0xc) + 1);
}

void UnkStruct_021159bc::func_ov003_02115eac(struct Unkov003_02106bbc_108 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unkov003_02115eacZ b0;

    v1 = a1->mUnk_00;
    v2 = a1->mUnk_04;
    b0.mUnk_00 = v1;
    b0.mUnk_04 = v2;
    if (a3 != 0) {
        b0.mUnk_00 = v1 - (mUnk_22c >> 1 << 0xc);
    }
    func_020139a0((struct Unk020139a0 *) &mUnk_b0, (struct Unk020139a0B *) (&b0), a2);
}

struct Unk02008fb8B_3 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

struct Unk020aa750_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_02115ef0(struct Unkov003_02115bac_3 *a0, s32 a1) {
    s32 v1;

    return func_0206ac44((NNSG2dFont *) (((struct Unk02008fb8B_3 * (*) (...))
                                              func_02008fb8)(((struct Unk020aa750_3 *) &data_020aa750), a0->mUnk_220)),
                         (v1 = a0->mUnk_230), (const u8 *) a1, 0);
}

s32 UnkStruct_0211d858::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_020103f4 *v1;
    s32 v3;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_0c;
    v3 = v1->func_v11()->mUnk_04 >> 0xc;
    *(volatile s32 *) 0x4000470 = (mUnk_0c->func_v11()->mUnk_00 >> 0xc) + 4;
    *(volatile s32 *) 0x4000470 = v3 + 8;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    return 1;
}

static inline void func_ov003_02115f94_inline(s16 a0, s16 a1) {
    reg_G3_VTX_XY = (u16) a0 | ((u16) a1 << 16);
}

static inline void func_ov003_02115f94_inline2(s16 a0, s16 a1, s16 a2) {
    reg_G3_VTX_16 = (u16) a0 | ((u16) a1 << 16);
    reg_G3_VTX_16 = (u16) a2;
}

static inline void func_ov003_02115f94_inline3(s16 a0, s16 a1, s16 a2, s16 a3) {
    func_ov003_02115f94_inline2(a0, a1, 0);
    func_ov003_02115f94_inline(a2, a1);
    func_ov003_02115f94_inline(a2, a3);
    func_ov003_02115f94_inline(a0, a3);
}

void UnkStruct_0211d858::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    reg_G3_POLYGON_ATTR = (((struct Unkov003_02115bac *) mUnk_0c)->mUnk_13c << 16) | 0xc0;
    reg_G3_COLOR = 0;
    s16 w = ((struct Unkov003_02115bac *) mUnk_0c)->mUnk_22c - 8;

    reg_G3_BEGIN_VTXS = 1;
    func_ov003_02115f94_inline2(0, -8, 0);
    func_ov003_02115f94_inline(w, -8);
    func_ov003_02115f94_inline(w, 8);
    func_ov003_02115f94_inline(0, 8);
    reg_G3_END_VTXS = 0;
    reg_G3_BEGIN_VTXS = 1;
    for (s32 i = 0; i < 4; i++) {
        s16 t = data_ov003_0211983c[i];

        func_ov003_02115f94_inline3(-i, -t, -(i + 1), t);
    }
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_TRANS = w;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_TRANS = 0;
    reg_G3_BEGIN_VTXS = 1;
    for (s32 i = 0; i < 4; i++) {
        s16 t = data_ov003_0211983c[i];

        func_ov003_02115f94_inline3(i, -t, i + 1, t);
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_021159bc::func_v7() {
    (*(s32 *) ((u8 *) this + 0x224)) = (*(s32 *) ((u8 *) this + 0x224)) & ~1;
}

Unkov003_0211617c::Unkov003_0211617c() {
    mUnk_00 = 0;
    mUnk_04 = 0;
}

Unkov003_0211617c::~Unkov003_0211617c() {
    func_ov003_021161e0((struct Unkov003_0211618c_2 *) this);
}

void func_ov003_021161a0(struct Unkov003_0211618c *a0, s32 a1) {
    func_ov003_021161e0((struct Unkov003_0211618c_2 *) a0);
    a0->mUnk_00 = a1;
    a0->mUnk_04 = func_02094f20(a1, 0x264, 8, (s32(*)(...)) func_ov003_021163f4, (s32(*)(...)) func_ov003_02116448);
}

struct Unkov003_0211618c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_021161e0(struct Unkov003_0211618c_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        __cxa_vec_delete((void *) v1, 0x264, 8, (void (*)(void *)) func_ov003_02116448);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
}

void func_ov003_0211621c(struct Unkov003_0211618c *a0) {
    func_ov003_021161e0((struct Unkov003_0211618c_2 *) a0);
}

struct Unkov003_02101e64_4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_02100de4C_2 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ Vec3 mUnk_90;
    /* 09c */ u8 pad_9c[0xa58];
    /* af4 */ struct Unkov003_02101e64_4 mUnk_af4;
    /* b1c */ u8 mUnk_b1c[0xd0];
    /* bec */ struct Unkov003_02100de4N *mUnk_bec;
    /* bf0 */ u8 pad_bf0[0x10];
    /* c00 */ u8 mUnk_c00[0x14];
    /* c14 */ s32 mUnk_c14;
    /* c18 */ u8 pad_c18[0x1c];
    /* c34 */ s32 mUnk_c34;
};

struct Unkov003_02114dc4_4 {
    /* 000 */ struct Unkov003_02114dc4B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ u8 mUnk_b0[0x124];
    /* 1d4 */ struct Unkov003_02114dc4G *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xac];
    /* 284 */ u8 mUnk_284[0x4cc];
    /* 750 */ struct Unkov003_02114dc4H *mUnk_750;
    /* 754 */ u8 pad_754[0xac];
    /* 800 */ u8 mUnk_800[0x8c];
    /* 88c */ s32 mUnk_88c;
    /* 890 */ u8 pad_890[0x94];
    /* 924 */ struct Unkov003_02114dc4I *mUnk_924;
    /* 928 */ u8 pad_928[0xac];
    /* 9d4 */ u8 mUnk_9d4[0x8c];
    /* a60 */ s32 mUnk_a60;
    /* a64 */ u8 pad_a64[0x94];
    /* af8 */ struct Unkov003_02114dc4J *mUnk_af8;
    /* afc */ u8 pad_afc[0xac];
    /* ba8 */ u8 mUnk_ba8[0x124];
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ s32 mUnk_cd4;
    /* cd8 */ s32 mUnk_cd8;
    /* cdc */ u8 pad_cdc[0x4];
    /* ce0 */ s32 mUnk_ce0;
};

struct Unkov003_02113f94_3 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02113f94D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x248];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unkov003_02100de4_2 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ struct Unkov003_02100de4H *mUnk_18;
    /* 001c */ u8 pad_1c[0x1ec];
    /* 0208 */ struct Unkov003_02100de4C_2 mUnk_208;
    /* 0e40 */ u8 pad_e40[0x8];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x8];
    /* 0e54 */ struct Unkov003_02100de4J **mUnk_e54;
    /* 0e58 */ struct Unkov003_02100de4K **mUnk_e58;
    /* 0e5c */ struct Unkov003_02100de4L **mUnk_e5c;
    /* 0e60 */ struct Unkov003_02113f94_3 mUnk_e60;
    /* 128c */ struct Unkov003_02114dc4_4 mUnk_128c;
    /* 1f70 */ u8 mUnk_1f70[0x2b8];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x48];
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ u16 mUnk_227c;
    /* 227e */ u16 mUnk_227e;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ u8 pad_2284[0x12c];
    /* 23b0 */ struct Unkov003_02100de4M **mUnk_23b0;
};

struct Unkov003_02116228 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0211644c *mUnk_04;
};

struct Unkov003_0211644c {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ u8 mUnk_2c[0x24];
    /* 050 */ u8 mUnk_50[0x200];
    /* 250 */ s32 mUnk_250;
    /* 254 */ s8 *mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
};

struct Unkov003_02116228Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_02116228(struct Unkov003_02116228 *a0, struct Unkov003_02100de4_2 *a1) {
    s32 v2;
    struct Unkov003_0211644c *v4;
    struct Unkov003_02116228Z sp0;

    if (!a0->mUnk_04) {
        return;
    }
    Vec3 sp8 = a1->mUnk_208.mUnk_90;
    sp0.mUnk_00 = sp8.x;
    sp0.mUnk_04 = sp8.z;
    for (v2 = 0; v2 < a0->mUnk_00; v2++) {
        v4 = &a0->mUnk_04[v2];
        if (v4->mUnk_10 != 0 &&
            func_ov003_0211644c((struct Unkov003_0211644c *) v4, (s32) a1, (struct Unkov003_0211644cB *) (&sp0)) == 1) {
            return;
        }
    }
}

struct Unkov003_0212653c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_02104b60B_2 *mUnk_04;
};

struct Unkov003_02104b60C_2 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x244];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x8];
};

struct Unkov003_02104b60B_2 {
    /* 00 */ struct Unkov003_02104b60C_2 mUnk_00[1];
};

struct Unkov003_021162ccZ {
    /* 00 */ s32 pad_00[4];
};

struct Unkov003_021162ccX {
    /* 00 */ struct Unkov003_021162ccZ mUnk_00;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

s32 func_ov003_021162cc(struct Unkov003_0212653c_2 *a0, s32 a1, struct Unkov003_021162ccX a2) {
    if (a1 >= a0->mUnk_00) {
        return -1;
    }
    ((void (*)(void *, s32, struct Unkov003_021162ccZ, s32, s32)) func_ov003_021165e8)(&a0->mUnk_04[a1], a1, a2.mUnk_00,
                                                                                       a2.mUnk_10, a2.mUnk_14);
    return a1;
}

struct Unkov003_02116348Z {
    /* 00 */ s32 pad_00[3];
};

struct Unkov003_02116348X {
    /* 00 */ struct Unkov003_02116348Z mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_ov003_02116348(struct Unkov003_0212653c_2 *a0, s32 a1, struct Unkov003_02116348X a2) {
    if (a1 >= a0->mUnk_00) {
        return -1;
    }
    ((void (*)(void *, s32, struct Unkov003_02116348Z, s32, s32)) func_ov003_02116654)(&a0->mUnk_04[a1], a1, a2.mUnk_00,
                                                                                       a2.mUnk_0c, a2.mUnk_10);
    return a1;
}

s32 func_ov003_021163c4(struct Unkov003_0212653c *a0, s32 a1, s32 a2, s32 a3) {
    if (a1 >= a0->mUnk_00) {
        return -1;
    }
    func_ov003_021166b8((struct Unkov003_021166b8 *) (&a0->mUnk_04[a1]), a1, a2, a3);
    return a1;
}

void func_ov003_021163f4(s32 a0) {
    s32 v1;
    u8 b0[16];

    v1 = (s32) b0;
    *(s32 *) ((u8 *) v1) = 0;
    *(s32 *) ((u8 *) v1 + 4) = 0;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0xc) = 0;
    *(s32 *) ((u8 *) a0) = 0;
    *(s32 *) ((u8 *) a0 + 4) = *(s32 *) ((u8 *) b0 + 4);
    *(s32 *) ((u8 *) a0 + 8) = *(s32 *) ((u8 *) b0 + 8);
    *(s32 *) ((u8 *) a0 + 0xc) = *(s32 *) ((u8 *) b0 + 0xc);
    *(s32 *) ((u8 *) a0 + 0x10) = 0;
    *(s32 *) ((u8 *) a0 + 0x14) = 0;
    *(s32 *) ((u8 *) a0 + 0x250) = 2;
    *(s32 *) ((u8 *) a0 + 0x258) = 0;
}

void func_ov003_02116448(void) {}

struct Unk02021700B_2 {
    /* 00 */ struct Unk02021700B_2 *mUnk_00;
};

struct Unkov003_0211644cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_0211644c(struct Unkov003_0211644c *a0, s32 a1, struct Unkov003_0211644cB *a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    switch (a0->mUnk_14) {
        case 1:
        case 2:
            v3 = ((a2->mUnk_04 >> 0xc) + 0xcc0) * 0xc0;
            v4 = ((a2->mUnk_00 >> 0xc) + 0x1100) * 0x100;
            v5 = v4 / 0x2200;
            v6 = v3 / 0x1980;
            v7 = 0;
            if (a0->mUnk_260 == 0) {
                v8 = a0->mUnk_00;
                v7 = v5 >= v8 && v5 < v8 + a0->mUnk_08 && v6 >= a0->mUnk_04 && v6 < a0->mUnk_04 + a0->mUnk_0c;
            } else {
                v10 = v6 - a0->mUnk_04;
                v11 = v5 - a0->mUnk_00;
                v12 = a0->mUnk_08;
                if (v11 * v11 + v10 * v10 < v12 * v12) {
                    v7 = 1;
                }
            }
            if ((a0->mUnk_258 & 1) != 0) {
                v7 = v7 == 0;
            }
            v13 = 0;
            if (v7 == 1) {
                if (a0->mUnk_14 == 1) {
                    func_ov003_021140b8((struct Unkov003_02113f94 *) (a1 + 0xe60), a0->mUnk_20, a0->mUnk_24);
                } else {
                    func_02065940((struct Unk02065940 *) a0->mUnk_2c, (u8 *) a0->mUnk_50, 0x80);
                    func_020667e0((void *) a0->mUnk_2c,
                                  (struct Unk02021700B *) ((struct Unk02021700B_2 *) func_02021700(
                                      (struct Unk02021700 *) (a1 + 0x1fd0))),
                                  (void *) a0->mUnk_254);
                    a0->mUnk_14 = 3;
                    v13 = 1;
                }
            }
            if (!v13) {
                break;
            }
        case 3:
            v2 = ((UnkStruct_02065970 *) a0->mUnk_2c)->func_02065a80(0xfffff);
            a0->mUnk_250 = v2;
            if (v2 == 2) {
                a0->mUnk_14 = 2;
            }
            break;
    }
    return 0;
}

void func_ov003_021165e8(struct Unkov003_021165e8 *a0, s32 a1, struct Unkov003_021165e8Z a2) {
    a0->mUnk_10 = 1;
    a0->mUnk_00 = a2.mUnk_00;
    a0->mUnk_04 = a2.mUnk_04;
    a0->mUnk_08 = a2.mUnk_08;
    a0->mUnk_0c = a2.mUnk_0c;
    a0->mUnk_18 = a1;
    a0->mUnk_254 = a2.mUnk_14;
    a0->mUnk_14 = 2;
    if (a2.mUnk_10 != 0) {
        a0->mUnk_258 = a0->mUnk_258 | 1;
    }
    a0->mUnk_25c = 2;
    a0->mUnk_260 = 0;
}
