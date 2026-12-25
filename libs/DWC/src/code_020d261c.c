#include "types.h"
#include "code_02079d64.h"
#include "code_020d261c.h"

struct Unkov027_020d215c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov027_020d215cB_2 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov027_020d215cB_2 {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f[0x1];
};

struct Unkov027_020d215cB_2 *_Z13func_020010ecii();

void func_ov027_020d261c(struct Unkov027_020d215c_2 *a0, s32 a1, u8 *a2) {
    s32 v1;
    struct Unkov027_020d215cB_2 *v2;

    MI_CpuFill8(a0, 0, 0x20);
    v1 = a1 << 4;
    v2 = _Z13func_020010ecii(v1, 4);
    a0->mUnk_18 = v2;
    MI_CpuFill8(v2, 0, v1);
    a0->mUnk_1c = a1;
    a0->mUnk_14 = a2;
}
