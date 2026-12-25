#pragma once

#include "types.h"
#include "ov027/code_020df994.h"

class UnkStruct_02016094;
class UnkStruct_020103f4;
struct Unkov027_020e1754Z;
struct Unkov027_020e17ec;
struct Unkov027_020e1bd4X;
struct Unkov027_020e1bd4Y;
struct Unkov027_020e1bd4Z;

struct Unkov027_020e1754Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x14];
    /* 1c */ void *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[2];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 mUnk_38[0x18];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 mUnk_5c[0x1c];
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 pad_7c[1];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
};

struct Unkov027_020e17ec {
    /* 00 */ s32 mUnk_00;
    /* 04 */ UnkStruct_02016094 *mUnk_04;
    /* 08 */ s32 mUnk_08[5];
    /* 1c */ u8 mUnk_1c[0x38];
    /* 54 */ UnkStruct_020103f4 *mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ UnkStruct_020103f4 *mUnk_5c[7];
};

extern const s32 data_ov027_020e9fe8[];

struct Unkov027_020e1bd4X {
    /* 00 */ s32 pad_00[7];
    /* 1c */ u8 mUnk_1c[0x38];
    /* 54 */ struct Unkov027_020e1bd4Z **mUnk_54;
    /* 58 */ s32 pad_58[1];
    /* 5c */ struct Unkov027_020e1bd4Y **mUnk_5c[1];
};

struct Unkov027_020e1bd4Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unkov027_020e1bd4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

void func_ov027_020e1048(struct Unkov027_020dec64 *a0, const struct Unkov027_020e1298 &a1,
                         const struct Unkov027_020e1298 &a2, struct Unkov027_020dfe50C a3);
void func_ov027_020e1154(struct Unkov027_020dec64 *a0, const struct Unkov027_020e1298 &a1,
                         const struct Unkov027_020e1298 &a2, struct Unkov027_020dfe50C a3);
void func_ov027_020e13f0(struct Unkov027_020dec64 *a0, const struct Unkov027_020e16e0 &a1,
                         const struct Unkov027_020e16e0 &a2, struct Unkov027_020dfe50C a3);
s32 **func_ov027_020e1568(struct Unkov027_020e16e0 a0, struct Unkov027_020e16e0 a1, s32 **a2);
void func_ov027_020e161c(struct Unkov027_020dec64 *a0, u32 a1, struct Unkov027_020dfe50C a2);
struct Unkov027_020e1754Z *func_ov027_020e1754(struct Unkov027_020e1754Z *a0);
s32 func_ov027_020e17d0(s32 a0);
void func_ov027_020e17ec(struct Unkov027_020e17ec *a0, s32 a1, UnkStruct_02016094 *a2);
void func_ov027_020e1bd4(struct Unkov027_020e1bd4X *a0);

static inline void func_ov027_020e1154_inline(Unkov027_020dec64 *a, const Unkov027_020e1298 &b,
                                              const Unkov027_020e1298 &c) {
    func_ov027_020e1154(a, b, c, Unkov027_020dfe50C());
}

static inline void func_ov027_020e1048_inline(Unkov027_020dec64 *a, const Unkov027_020e1298 &b,
                                              const Unkov027_020e1298 &c) {
    func_ov027_020e1048(a, b, c, Unkov027_020dfe50C());
}
