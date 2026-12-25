#include "ov002/code_020e6f90.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020daeac_ov002.h"
#include "unk_virtuals.h"
#include "main/code_0205c43c.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020e575c.h"
#include "ov002/code_020e8a64.h"

void CFieldPokePortState::func_v3() {}

void CFieldPokePortState::func_v4(CFieldContext *a1) {
    s32 v1;
    struct Unkov002_020e58f0 *v2;
    struct Unkov002_020e58f0 *v3;
    struct Unkov002_020e58f0 *v4;
    struct Unkov002_020e6f94W **v5;

    for (v1 = 0; v1 < mUnk_0c; v1++) {
        v2 = mUnk_18;
        v3 = &v2[v1];
        if (v2[v1].mUnk_00 == 0) {
            data_020bd32c.func_0205dc50(v3->mUnk_14 & 0xff);
        }
    }
    v4 = mUnk_18;
    if (v4) {
        func_02001124(v4);
        mUnk_18 = 0;
    }
    v5 = (struct Unkov002_020e6f94W **) (struct Unk02012e2cZ *) func_02012e2c(
        (struct Unk020c15a8_4 *) ((struct Unkov002_020e6f94X *) a1)->mUnk_1f44, (s32(*)()) 0x30d10002);
    (*v5)->mUnk_18(v5);
}

CFieldPokePortState::~CFieldPokePortState() {}

struct Unk0200e688B_8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020f6224_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B_8 mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0200e688 *mUnk_40;
};

struct Unkov002_020e7050B {
    /* 0000 */ struct Unkov002_020e7050C *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f60];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_020e7050C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e7050Z {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s32 (*mUnk_8c)(...);
};

struct Unkov002_020e7050Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e7050X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CMultiPlayPartnerAddFieldPartyState::func_v0(CFieldContext *param_1) {
    struct Unkov002_020e7050B *a1 = (struct Unkov002_020e7050B *) param_1;
    Unk020bd32c *v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020e7050Z **v4;
    struct Unkov002_020e7050Y **v5;
    struct Unkov002_020e7050X *v6;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_0c);
    v1 = &data_020bd32c;
    mUnk_50 = ((Unk020bd32c *) v1)->func_0205e3b0();
    v2 = 0;
    v3 = 0;
    if (func_0205cbb4(v1, v2) > 0) {
        do {
            if (func_0205ccf0(v1, v3, 0) == 0x58010fff) {
                v2 = 1;
                break;
            }
            v3++;
        } while (v3 < func_0205cbb4(v1, 0));
    }
    a1->mUnk_1f64 = 0x4bac7;
    mUnk_04 = 2;
    if (v2 != 0) {
        mUnk_70 = 0;
    } else if (((Unk020bd32c *) v1)->func_0205e970() != 0) {
        mUnk_70 = 2;
    } else if (func_0205cbb4(&data_020bd32c, -1) >= 7) {
        mUnk_70 = 1;
    } else {
        mUnk_70 = 3;
        mUnk_04 = 0;
    }
    v4 = (Unkov002_020e7050Z **) (((UnkVirtuals *) a1)->func_v11(-1));
    ((UnkVirtuals *) v4)->func_v35();
    mUnk_71 = 0;
    v5 = (Unkov002_020e7050Y **) (((UnkVirtuals *) a1)->func_v11(-1));
    v6 = (Unkov002_020e7050X *) (((UnkVirtuals *) v5)->func_v11());
    mUnk_68.mUnk_00 = v6->mUnk_00;
    mUnk_68.mUnk_04 = v6->mUnk_04;
    mUnk_72 = 0;
}
