#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"
#include "main/code_02012fe8.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"

struct Unk02038614W;
struct Unk02038614X;
struct Unk02038614Y;
struct Unk020305c4;
struct Unk020305c4B;
struct Unk02030ad0;
struct Unk02030ad0B;
struct Unk020382f0;
struct Unk020382f0B;
struct Unk020382f0C;
struct Unk020388a0D;
struct Unk02038960C;
struct Unk020392e4X;
struct Unk0209bdb8;

struct Unk020382f0 {
    /* 000 */ s32 pad_00[3];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x8e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ s32 pad_a0[21];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[3];
    /* 104 */ struct Unk02030ad0 *mUnk_104;
    /* 108 */ s32 pad_108[3];
    /* 114 */ struct Unk020305c4 *mUnk_114;
    /* 118 */ struct Unk020305c4 *mUnk_118;
    /* 11c */ s32 pad_11c[194];
    /* 424 */ struct Unk020388a0D *mUnk_424;
};

struct Unk020382f0B {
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
    /* 30 */ s32 pad_30[2];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x2];
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s16 mUnk_74;
    /* 76 */ u16 mUnk_76;
};

struct Unk020382f0C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2e];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x18];
    /* 58 */ struct Unk020305c4B mUnk_58;
    /* 98 */ struct Unk02030ad0B mUnk_98;
};

struct Unk020388a0D {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk02038960C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[2];
    /* 48 */ u8 mUnk_48[0x1];
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 pad_4e[0xa];
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x17];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 pad_78[8];
    /* 98 */ u8 mUnk_98[0x4];
    /* 9c */ u16 mUnk_9c;
};

struct Unk020392e4X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2e];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[6];
    /* 58 */ u8 mUnk_58[0x40];
    /* 98 */ u8 mUnk_98[0x4];
    /* 9c */ u16 mUnk_9c;
};

extern const struct Unk0209bdb8 data_0209c206;

void func_02037c78(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2);
s32 func_02037f34(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2);
void func_0203812c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2);
void func_020382f0(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020382f0C *a2);
void func_02038614(struct Unk02038614Y *a0, struct Unk02038614X *a1, struct Unk02038614W *a2);

// turns `a` by `b` degrees and adds the point of a1: the pair comes in by value (its copy is the dead 8 bytes on the
// stack)
static inline void func_02037c78_inline(Unk020031ac *a0, struct Unk020382f0B *a1, Unk020031ac a, s32 b) {
    struct Vec3 d;
    struct Vec3 c;
    MtxFx43 m;

    d.x = a.mUnk_00;
    d.y = 0;
    d.z = a.mUnk_04;
    MTX_Identity43_(&m);
    b <<= 0xc;
    MTX_RotX43_((u8 *) &m, FX_SinCosTable_[DEG_TO_ANGLE(b) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(b) >> 4 << 1) + 1]);
    MTX_MultVec43(&d, &m, &c);
    s32 y = a1->mUnk_04 + c.z;
    a0->mUnk_00 = a1->mUnk_00 + c.x;
    a0->mUnk_04 = y;
}
