#include "types.h"
#include "code_02074af8.h"

struct Unk02074af8 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ struct Unk02074af8C *mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

struct Unk02074af8C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_02074af8(struct Unk02074af8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_10 = 0;
    *a0->mUnk_00 = a1;
    a0->mUnk_04->mUnk_00 = a2;
    a0->mUnk_04->mUnk_04 = a3;
    a0->mUnk_04->mUnk_08 = a4;
}

struct Unk02074b2c_3 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

s32 MI_Copy48B();

void func_02074b2c(struct Unk02074b2c_3 *a0, s32 a1) {
    a0->mUnk_10 = 0;
    *a0->mUnk_00 = 0x19;
    MI_Copy48B(a1, a0->mUnk_04);
}
