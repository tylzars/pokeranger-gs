#include "types.h"

struct Unk020a18f4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 (*mUnk_18)();
};

struct Unk020a18f4 {
    /* 00 */ struct Unk020a18f4B mUnk_00;
};

struct Unk0207e930Z {
    /* 00 */ struct Unk020a18f4B mUnk_00;
};

extern struct Unk020a18f4 data_020a18f4;
s32 DGT_Hash2Reset();
s32 func_0207e5e0();
s32 func_0207e734();
s32 func_0207e9c4();

void func_0207e930(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk0207e930Z *v1;
    u8 sp38[104];
    u8 sp24[20];
    struct Unk0207e930Z sp8;

    v1 = &sp8;
    v1->mUnk_00 = data_020a18f4.mUnk_00;
    sp8.mUnk_00.mUnk_08 = sp38;
    sp8.mUnk_00.mUnk_0c = sp24;
    sp8.mUnk_00.mUnk_10 = DGT_Hash2Reset;
    sp8.mUnk_00.mUnk_14 = func_0207e5e0;
    sp8.mUnk_00.mUnk_18 = func_0207e734;
    func_0207e9c4(a0, a1, a2, a3, a4, v1);
}
