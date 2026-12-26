#include "ov002/code_020e575c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e4224.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020e58f0.h"
#include "ov002/code_020f6224.h"
#include "main/code_0200910c.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020e457c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02010000.h"

struct Unkov002_020e57bcW {
    /* 0000 */ CFieldActor *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x1df4];
    /* 1ea4 */ u8 mUnk_1ea4[0xa0];
    /* 1f44 */ s32 mUnk_1f44;
};

struct Unkov002_020e57bcV {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s32 (*mUnk_8c)(...);
};

void CMultiPlayPartnerAddFieldPartyState::func_v0(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    Unk020bd32c *v1;
    s32 v2;
    s32 v3;
    CFieldPlayer *v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_0c);
    v1 = &data_020bd32c;
    mUnk_50 = v1->func_0205e3b0();
    v2 = 0;
    v3 = 0;
    if (v1->func_0205cbb4(v2) > 0) {
        do {
            if (v1->func_0205ccf0(v3, 0) == 0x58010fff) {
                v2 = 1;
                break;
            }
            v3++;
        } while (v3 < v1->func_0205cbb4(0));
    }
    a1->mUnk_1f64 = 0x4bac7;
    mUnk_04 = 2;
    if (v2 != 0) {
        mUnk_70 = 0;
    } else if (v1->func_0205e970() != 0) {
        mUnk_70 = 2;
    } else if (data_020bd32c.func_0205cbb4(-1) >= 7) {
        mUnk_70 = 1;
    } else {
        mUnk_70 = 3;
        mUnk_04 = 0;
    }
    v4 = param_1->func_v11(-1);
    v4->func_v35();
    mUnk_71 = 0;
    v5 = param_1->func_v11(-1);
    v6 = v5->func_v11();
    mUnk_68.mUnk_00 = v6->mUnk_00;
    mUnk_68.mUnk_04 = v6->mUnk_04;
    mUnk_72 = 0;
}
