#include "types.h"
#include "code_020778d4.h"

struct Unk020778d4 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0x4];
    /* 98 */ s32 mUnk_98;
};

void func_020778d4(struct Unk020778d4 *a0, s32 a1) {
    a0->mUnk_98 = a1;
    if (a1 != 0) {
        *(s32 *) ((u8 *) a0->mUnk_90 + a1) = 0x597dfbd9;
    }
}
