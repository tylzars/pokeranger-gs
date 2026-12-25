#include "ov002/code_020e575c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200191c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e4224.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020e58f0.h"
#include "ov002/code_020f6224.h"

void UnkStruct_020e4298::func_v3() {}

Unkov002_020e4298::~Unkov002_020e4298() {
    func_02002150((struct Unk02002150Z *) ((s32) this + 0x18));
    func_020020d0((void **) ((s32) this + 0x18));
}

extern u8 data_ov002_021214cc[];

Unkov002_020e5780::Unkov002_020e5780() {
    mUnk_00 = data_ov002_021214cc;
    mUnk_28 = 0;
    mUnk_2c = 0;
    mUnk_30 = 0;
    func_020020a4((struct Unk020b7c7c *) &mUnk_34);
    mUnk_34.mUnk_18 = 0;
}

struct Unkov002_020e57bcZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e57bcY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 mUnk_28[0x44];
    /* 6c */ struct Unkov002_020e57bcZ **mUnk_6c;
    /* 70 */ struct Unkov002_020e57bcZ **mUnk_70;
};

struct Unkov002_020e57bcX {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e57bcW {
    /* 0000 */ struct Unkov002_020e57bcX *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x1df4];
    /* 1ea4 */ u8 mUnk_1ea4[0xa0];
    /* 1f44 */ s32 mUnk_1f44;
};

struct Unkov002_020e57bcV {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s32 (*mUnk_8c)(...);
};

void func_ov002_020e57bc(struct Unkov002_020e57bcY *a0, struct Unkov002_020e57bcW *a1) {
    struct Unkov002_020e57bcZ **v1;
    struct Unkov002_020e57bcZ **v2;
    struct Unkov002_020e57bcV **v3;

    a0->mUnk_0c = func_0205dd38(&data_020bd32c);
    v1 = (struct Unkov002_020e57bcZ **) func_02012e2c((UnkStruct_020eb9ec *) a1->mUnk_1f44, 0x30d10002);
    a0->mUnk_70 = v1;
    a0->mUnk_6c = v1;
    if (a0->mUnk_0c != 0) {
        a0->mUnk_08 = 0;
        a0->mUnk_18 = func_020010ec(a0->mUnk_0c * 0x1c, 4);
        v2 = a0->mUnk_6c;
        func_ov002_020d3800((struct Unk0200d1d4_26 *) a1->mUnk_b0,
                            *(const Unk020031ac *) ((UnkVirtuals *) v2)->func_v11(), 0x14);
    } else {
        a0->mUnk_08 = 0x23;
        a0->mUnk_18 = 0;
    }
    a0->mUnk_14 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_10 = a0->mUnk_0c;
    func_ov002_020f6224((struct Unkov002_020f6224Z *) a0->mUnk_28);
    func_ov002_020f6258((struct Unkov002_020f6258Z *) a0->mUnk_28, a1->mUnk_1ea4, 0x871, 0x21, 5, 0, 0, 0, 0, 0, 0);
    data_020b617c.func_02021d6c(0x17a);
    v3 = (Unkov002_020e57bcV **) (((UnkVirtuals *) a1)->func_v11(-1));
    ((UnkVirtuals *) v3)->func_v35();
}
