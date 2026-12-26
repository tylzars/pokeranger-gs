#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

CFieldToSignState data_ov002_02128fc0;

CFieldToSignState::CFieldToSignState() {}

void CFieldToSignState::func_v0(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    CFieldUpper *v1;
    CFieldPlayer **v2;

    mUnk_04 = 0;
    mUnk_08 = 0;
    a1->mUnk_1f64 = 0xcbaff;
    if (data_020bd32c.func_0205c3a4(0xf) != 0) {
        data_020b61b0.func_02022538(0, 0x1e, 2);
        data_020b61b0.func_02022538(1, 0x1e, 2);
        mUnk_04 = 5;
    }
    v1 = a1->mUnk_1f48;
    v1->mUnk_1c = 0;
    v1->mUnk_14 = 0;
    v2 = (CFieldPlayer **) (a1->func_v11(-1));
    ((CFieldPlayer *) v2)->func_v35();
}

void CFieldToSignState::func_v4(CFieldContext *param_1) {
    CFieldContext **a1 = (CFieldContext **) param_1;
    data_020bd2ac.func_0204efdc(((CFieldContext *) a1)->func_v20());
}

struct Unkov002_020e3114_109 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

void CFieldToSignState::Proc(CFieldContext *a1, s32 a2) {

    switch (mUnk_04) {
        case 0:
            a1->func_v11(-1)->func_02010968(0x4000);
            if (!((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])
                     ->func_ov002_020e3114_inline()) {
                func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_14, (u8 *) &a1->mUnk_1ea4, 0x6ab, 0x6001, 5, 0,
                                    0, 0, 0, 0, 0);
            } else {
                func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_14, (u8 *) &a1->mUnk_1ea4, 0x6b6, 0x6001, 5, 0,
                                    0, 0, 0, 0, 0);
            }
            mUnk_04 = 1;
            break;
        case 1:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_14) == 0) {
                break;
            }
            mUnk_0c = mUnk_14.mUnk_24;
            mUnk_04 = 2;
            break;
        case 2: {
            mUnk_10 = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02126138)
                          ->func_02012934(NULL, 1);

            struct Unk020031ac *p = a1->func_v11(-1)->func_v11();

            mUnk_10->func_v9(p->mUnk_00, a1->func_v11(-1)->func_v11()->mUnk_04);
            mUnk_10->func_02010668(mUnk_0c, 0);
            mUnk_10->func_v5(1, 0);
            mUnk_10->func_02010968(0x4000);
            mUnk_10->func_v6();
            a1->func_v11(-1)->func_v7();
            data_020b617c.func_02021d6c(0xea);
            data_020b617c.func_0202208c(0x23);
            mUnk_08 = !((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])
                              ->func_ov002_020e3114_inline()
                          ? 13
                          : 10;
            mUnk_04 = 3;
            break;
        }
        case 3:
            if (--mUnk_08 != 0) {
                break;
            }
            mUnk_10->func_v5(0x2000, 0);
            mUnk_10->mUnk_7dc |= 4;
            mUnk_04 = 4;
            break;
        case 4:
            if (!mUnk_10->mUnk_20.func_ov003_020efebc_inline()) {
                break;
            }
            mUnk_10->func_v5(0x4000, 0);
            mUnk_10->mUnk_f0.func_02013d90(0x100000, 90, 0);
            data_020b617c.func_02021d6c(0xe9);
            data_020b617c.func_0202208c(0x22);
            data_020b61b0.func_02022538(0, 15, 2);
            data_020b61b0.func_02022538(1, 15, 2);
            mUnk_04 = 5;
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) != 0) {
                break;
            }
            data_ov002_02126138.func_v5((struct Unk01ff8050B **) mUnk_10);
            a1->mUnk_1ea4.func_0200e978();
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 7;
            }
            break;
    }
}

void CFieldToSignState::func_v3() {}

CFieldToSignState::~CFieldToSignState() {}

extern u8 data_ov002_0212134c[];
extern u8 data_ov002_02121368[];

struct Unkov002_020e39b4W {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020e39b4T {
    /* 0000 */ struct Unkov002_020e39b4W *mUnk_00;
    /* 0004 */ s32 pad_04[1990];
    /* 1f1c */ CFieldPokemon *mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[10];
    /* 1f48 */ CFieldUpper *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[135];
    /* 2184 */ CPlayerGauge *mUnk_2184;
};

struct Unkov002_020ea54cB_4 {
    /* 000 */ struct Unkov002_020dcee0B *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x104];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020dc6d4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ struct Unkov002_020ea54cC *mUnk_804;
    /* 808 */ u8 pad_808[0x30];
    /* 838 */ struct Unkov002_020dcee0C *mUnk_838;
    /* 83c */ u8 pad_83c[0x24];
    /* 860 */ s32 mUnk_860;
};

struct Unkov002_02126138B_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
};
