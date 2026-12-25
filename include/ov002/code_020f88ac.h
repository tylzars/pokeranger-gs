#pragma once

#include "ov002/code_020d6408_types.h"
#include "types.h"

struct Unk020f88acC {
    /* 0 */ Unk020031ac mUnk_00;
    /* 8 */ Unk020031ac mUnk_08;
};

struct Unk020f88acD {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020f88acE {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk020f88acD *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 *mUnk_14;
};

struct Unk020f88acF {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk020f88acG {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk020f88acD *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ struct Unk020f88acF *mUnk_18;
    /* 1c */ struct Unk020f88acE *mUnk_1c;
};

struct Unk020f88acH {
    /* 0 */ Unk020031ac mUnk_00;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class UnkStruct_020f8854 {
public:
    ~UnkStruct_020f8854();
    BOOL func_ov002_020f88ac(const Unk020031ac *a, const Unk020031ac *b, s32 c, s32 d, Unk020031ac *e, s32 *f,
                             Unk020031ac *g, s32 h);
    BOOL func_ov002_020f94d4(const Unk020031ac *a, const Unk020031ac *b, s32 c, const Unk020031ac *d, s32 *e,
                             Unk020031ac *f);
    s32 func_ov002_020f97a4(s32 a, s32 b);

    /* 00 */ struct Unk020f88acG *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unk020f88acH *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ void *mUnk_30;
    /* 34 */ void *mUnk_34;
};
