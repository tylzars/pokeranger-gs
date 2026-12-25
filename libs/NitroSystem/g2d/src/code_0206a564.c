#include "types.h"
#include "code_0206a574.h"

struct Unk0206a524_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

void func_0206a564(struct Unk0206a524_2 *a0, s32 a1) {
    a0->mUnk_00 = a1;
    ((s32(*)()) func_0206a574)(a0);
}
