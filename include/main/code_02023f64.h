#pragma once

#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "types.h"
#include "main/code_02000b98.h"

struct Unk02023f64 {
    Unk02023f64() {}
    Unk02023f64(const Unk02023f64 &a) {
        Unk02023f64 *p = this;
        s32 x = a.mUnk_00;
        s32 y = a.mUnk_04;
        p->mUnk_00 = x;
        p->mUnk_04 = y;
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Random32BitState {
    /* 0 */ u32 mValue;
    /* 4 */ u32 mMultiplier;
    /* 8 */ u32 mIncrement;
};

struct Unk02026a20;

struct Unk020270cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02026a20 *mUnk_10;
    /* 14 */ struct Unk02026a20 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02026a20 *mUnk_2c[4];
    /* 3c */ struct Unk02026a20 *mUnk_3c[4];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ s32 mUnk_60[4];
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ s32 mUnk_74 __attribute__((aligned(4)));
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s16 mUnk_80;
    /* 82 */ u16 mUnk_82;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u16 mUnk_88;
};

struct Unk020292c4B;
struct Unk02030ad0;
struct Unk020305c4;
struct Unk02032f8cB;

// Unk020270cc as a particle effect reads it.
struct Unk0202bfd0B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020031ac *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0 *mUnk_10;
    /* 14 */ struct Unk020305c4 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02030ad0 *mUnk_2c[4];
    /* 3c */ struct Unk020305c4 *mUnk_3c[4];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ struct Unk02032f8cB *mUnk_50[4];
    /* 60 */ s32 mUnk_60[5];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ u16 mUnk_80;
    /* 82 */ u16 mUnk_82;
    /* 84 */ class CActor *mUnk_84;
    /* 88 */ u16 mUnk_88;
};

// Unk020270cc as a single-sprite effect reads it.
struct Unk02034400 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk020292c4B *mUnk_24;
    /* 28 */ s32 mUnk_28;
};

// Unk020270cc as a screen filter effect reads it.
struct Unk02033dd8B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020031ac *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk020292c4B *mUnk_38;
    /* 3c */ struct Unk020031ac *mUnk_3c;
};

struct Unk0202b244 {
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
    /* 2c */ u8 pad_2c[8];
};

extern struct Random32BitState gRandContext;

static inline u16 data_020c20bc_inline(u16 a0) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    if (a0 == 0) {
        return gRandContext.mValue >> 16;
    }
    return (gRandContext.mValue >> 16) * a0 >> 16;
}

// MATH_Rand16: the context comes in as a pointer (one ldm of the three words)
static inline u16 MATH_Rand16_i(struct Random32BitState *c, u16 max) {
    c->mValue = c->mMultiplier * c->mValue + c->mIncrement;
    if (max == 0) {
        return (u16) (c->mValue >> 16);
    } else {
        return (u16) (((c->mValue >> 16) * max) >> 16);
    }
}

// the same with an s32 maximum, narrowed once more (lsl #16, lsrs #16), and an s32 result (a cast to u16 shows as a
// shift pair, a comparison is signed)
static inline s32 MATH_Rand16_i2(struct Random32BitState *c, s32 max) {
    return MATH_Rand16_i(c, max);
}
