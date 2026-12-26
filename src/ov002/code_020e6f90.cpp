#include "ov002/code_020e6f90.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020daedc.h"
#include "main/code_0205c43c.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020e575c.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02010000.h"
#include "ov002/code_020d6408_types.h"

void CFieldPokePortState::func_v3() {}

void CFieldPokePortState::func_v4(CFieldContext *a1) {
    s32 v1;
    struct Unkov002_020e58f0 *v2;
    struct Unkov002_020e58f0 *v3;
    struct Unkov002_020e58f0 *v4;
    CActor *v5;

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
    v5 = a1->mUnk_1f44->func_02012e2c(0x30d10002);
    v5->func_v6();
}

CFieldPokePortState::~CFieldPokePortState() {}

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
            if (func_0205ccf0(v1, v3, 0) == 0x58010fff) {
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
