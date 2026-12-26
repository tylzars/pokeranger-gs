#include "ov003/code_020dd640.h"
#include "ov003/code_020fde3c.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e062c.h"
#include "unk_virtuals.h"
#include "ov003/code_020eb170.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_021198c8.h"

Unk020c20cc data_ov003_0211c608[2] = {
    (Unk020c20cc) func_ov003_020fd768,
    (Unk020c20cc) func_ov003_020fde3c,
};

Unk020c20cc data_ov003_0211c610[27] = {
    (Unk020c20cc) func_ov003_020fe01c, (Unk020c20cc) func_ov003_020fe038, (Unk020c20cc) func_ov003_020fe064,
    (Unk020c20cc) func_ov003_020fe094, (Unk020c20cc) func_ov003_020fe0c4, (Unk020c20cc) func_ov003_020fe0e8,
    (Unk020c20cc) func_ov003_020fe188, (Unk020c20cc) func_ov003_020fe1a4, (Unk020c20cc) func_ov003_020fe1c0,
    (Unk020c20cc) func_ov003_020fe1dc, (Unk020c20cc) func_ov003_020fe1f8, (Unk020c20cc) func_ov003_020fe224,
    (Unk020c20cc) func_ov003_020fe250, (Unk020c20cc) func_ov003_020fe268, (Unk020c20cc) func_ov003_020fe288,
    (Unk020c20cc) func_ov003_020fe2a4, (Unk020c20cc) func_ov003_020fe2b8, (Unk020c20cc) func_ov003_020fe310,
    (Unk020c20cc) func_ov003_020fe354, (Unk020c20cc) func_ov003_020fe370, (Unk020c20cc) func_ov003_020fe3bc,
    (Unk020c20cc) func_ov003_020fe3d8, (Unk020c20cc) func_ov003_020fe3f4, (Unk020c20cc) func_ov003_020fe410,
    (Unk020c20cc) func_ov003_020fe42c, (Unk020c20cc) func_ov003_020fe48c, NULL,
};

struct Unkov003_020eb7a8 {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 pad_29[0xcf];
    /* 0f8 */ struct Unkov003_020fde3cC *mUnk_f8;
    /* 0fc */ u8 pad_fc[0x1e0];
    /* 2dc */ struct Unkov003_020fde3cC **mUnk_2dc;
    /* 2e0 */ u8 pad_2e0[0x218];
    /* 4f8 */ struct Unkov003_020eb7a8B *mUnk_4f8;
};

struct Unkov003_020fde3c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020fde3cC;

s32 func_ov003_020fde3c(Unkov003_020fde3c *a0) {
    s32 v10;
    s32 v1;
    Unkov003_020e45d8 *v2;
    CCapturePlayer *v3;
    struct Unkov003_020eb7a8 *v4;
    struct Unkov003_020fde3cC **v5;

    v1 = a0->mUnk_00;
    v2 = (Unkov003_020e45d8 *) data_ov003_0211e230;
    switch (v1) {
        case 0:
            return func_ov003_020e4d80((Unkov003_020e4d80Z **) v2);
        case 1:
            return (s32) v2->mUnk_00[a0->mUnk_04];
        case 2:
            return func_ov003_020e4db0((Unkov003_020e45d8 *) v2);
        case 8:
            return func_ov003_020e4e3c((Unkov003_020e45d8 *) v2);
    }
    v3 = v2->mUnk_00[a0->mUnk_04];
    switch (v1) {
        case 3:
            return v3->mUnk_159 != 0;
        case 4:
            return v3->mUnk_134;
        case 5:
            return v3->mUnk_138;
        case 6:
            return ((UnkVirtuals *) v3)->func_v2();
        case 7:
            return v3->mUnk_92;
        case 0xc:
            return v3->mUnk_14;
        case 9:
            if (!(Unkov003_020eb7a8 *) func_ov003_020e0978((Unkov003_020e0978Y *) v3)) {
                return -0xff;
            }
            v4 = (Unkov003_020eb7a8 *) func_ov003_020e0978((Unkov003_020e0978Y *) v3);
            if (v4->mUnk_28 == 0) {
                v5 = &v4->mUnk_f8;
            } else {
                v5 = v4->mUnk_2dc;
                if (!v5) {
                    v5 = &v4->mUnk_f8;
                }
            }
            return ((CActor *) v5)->func_v11()->mUnk_00 >> 0xc;
        case 0xa:
            if (!(Unkov003_020eb7a8 *) func_ov003_020e0978((Unkov003_020e0978Y *) v3)) {
                return -0xff;
            }
            v4 = (Unkov003_020eb7a8 *) func_ov003_020e0978((Unkov003_020e0978Y *) v3);
            if (v4->mUnk_28 == 0) {
                v5 = &v4->mUnk_f8;
            } else {
                v5 = v4->mUnk_2dc;
                if (!v5) {
                    v5 = &v4->mUnk_f8;
                }
            }
            return ((CActor *) v5)->func_v11()->mUnk_04 >> 0xc;
        case 0xb:
            v10 = a0->mUnk_08;
            if (!(Unkov003_020eb7a8 *) func_ov003_020e0978((Unkov003_020e0978Y *) v3)) {
                return -0xff;
            }
            return (s32) func_ov003_020eb7a8(
                (Unkov003_020ea02c *) (Unkov003_020ea02c *) func_ov003_020e0978((Unkov003_020e0978Y *) v3), v10);
    }
    return 0;
}

s32 func_ov003_020fe01c(void) {
    func_ov003_020d4230((s32) data_ov003_0211e224.mUnk_00);
    return 0;
}

s32 func_ov003_020fe038(void) {
    func_ov003_020d4230((s32) data_ov003_0211e224.mUnk_00);
    data_020b797c.mUnk_85 = 1;
    return 0;
}

s32 func_ov003_020fe064(s32 *a0) {
    class CCaptureContext *v1;

    v1 = (CCaptureContext *) (data_ov003_0211e224.mUnk_00);
    v1->mUnk_b6[v1->mUnk_b4] = *a0;
    v1->mUnk_b4 = v1->mUnk_b4 + 1;
    return 0;
}

s32 func_ov003_020fe094(s32 *a0) {
    func_02041998(&data_020b797c, (u16) *a0, 0, 0, 0);
    return 0;
}

s32 func_ov003_020fe0c4(s32 *a0) {
    func_ov003_020f14dc((u16) *a0, &data_ov003_0211e4dc);
    return 0;
}
