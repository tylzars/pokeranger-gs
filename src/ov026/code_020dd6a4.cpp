#include "types.h"
#include "main/code_0200da64.h"

struct Unkov026_020dd6a4O {
    virtual ~Unkov026_020dd6a4O();
};

struct Unkov026_020dd6a4X {
    /* 0000 */ s32 mUnk_00[2314];
    /* 2428 */ Unkov026_020dd6a4O *mUnk_2428;
    /* 242c */ s32 pad_242c[5];
    /* 2440 */ u8 mUnk_2440[0x38];
    /* 2478 */ Unkov026_020dd6a4O *mUnk_2478[4];
};


void func_ov026_020dd6a4(struct Unkov026_020dd6a4X *a0) {
    s32 i;

    if (a0->mUnk_2428) {
        delete a0->mUnk_2428;
        a0->mUnk_2428 = 0;
    }
    func_0200e588((struct Unk0200e724Z *) a0->mUnk_2440);
    for (i = 0; i < 4; i++) {
        if (a0->mUnk_2478[i]) {
            delete a0->mUnk_2478[i];
            a0->mUnk_2478[i] = 0;
        }
    }
}
