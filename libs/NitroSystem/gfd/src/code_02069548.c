#include "types.h"
#include "code_0206955c.h"
#include "code_02069548.h"

struct Unk020c221c_5 {
    /* 00 */ struct Unk020694ecB_4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

struct Unk020694ecB_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk020694ecB_4 *mUnk_08;
    /* 0c */ struct Unk020694ecB_4 *mUnk_0c;
};

s32 func_02069548(struct Unk020c221c_5 *a0, struct Unk020694ecB_4 **a1, s32 *a2, s32 a3) {
    return func_0206955c((NNSiGfdLnkVramBlock **) a0, (NNSiGfdLnkVramBlock **) a1, (u32 *) a2, a3, 0);
}
