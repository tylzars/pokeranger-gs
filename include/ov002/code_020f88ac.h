#pragma once

#include "unk_plain_types.h"
#include "ov002/code_020d6408_types.h"
#include "types.h"

struct Unk020f88acC {
    /* 0 */ Unk020031ac mUnk_00;
    /* 8 */ Unk020031ac mUnk_08;
};

struct Unk020f88acE {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct UnkU16x2 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 *mUnk_14;
};

struct Unk020f88acG {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct UnkU16x2 *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ struct UnkU16x3 *mUnk_18;
    /* 1c */ struct Unk020f88acE *mUnk_1c;
};

struct Unk020f88acH {
    /* 0 */ Unk020031ac mUnk_00;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020031ac;
struct Unkov002_020f8580B;

class UnkStruct_020f8854 {
public:
    UnkStruct_020f8854(struct Unk020f88acG *a1, struct Unkov002_020f8580B *a2, struct Unkov002_020f8580B *a3);
    ~UnkStruct_020f8854();
    BOOL func_ov002_020f88ac(const Unk020031ac *a, const Unk020031ac *b, s32 c, s32 d, Unk020031ac *e, s32 *f,
                             Unk020031ac *g, s32 h);
    s32 func_ov002_020f94d4(struct Unk020031ac *a1, struct Unk020031ac *a2, s32 a3, struct Unk020031ac *a4, s32 *a5,
                            struct Unk020031ac *a6);
    s32 func_ov002_020f97a4(s32 a1, s32 a2);

    /* 00 */ struct Unk020f88acG *mUnk_00;
    /* 04 */ struct Unkov002_020f8580B *mUnk_04;
    /* 08 */ struct Unkov002_020f8580B *mUnk_08;
    /* 0c */ struct Unk020f88acH *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 *mUnk_30;
    /* 34 */ s32 *mUnk_34;
    /* 38 */ s32 mUnk_38;
};
