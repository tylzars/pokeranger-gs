#include "types.h"
#include "code_0207a6f4.h"
#include "code_0206cd3c.h"

struct Unk02070d74_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020c4664_2 {
    /* 00 */ struct Unk020c4664_2 **mUnk_00;
    /* 04 */ struct Unk0206ce60 *mUnk_04;
    /* 08 */ struct Unk0206d2e4 *mUnk_08;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ struct Unk02070d74_3 mUnk_1c;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 pad_42[0x2];
};

static inline BOOL func_0206cd3c_inline(struct Unk020c4664_2 *const *a0) {
    return *a0 != 0;
}

void func_0206cd3c(struct Unk020c4664_2 **a0, s32 a1) {
    if (!func_0206cd3c_inline(a0)) {
        return;
    }
    SND_SetPlayerTempoRatio((*a0)->mUnk_3c, a1);
}
