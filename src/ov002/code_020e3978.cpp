#include "unk_plain_types.h"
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
#include "ov002/code_020e457c.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0205aab0.h"

struct Unkov002_020e3114_109 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern u8 data_ov002_0212134c[];
extern u8 data_ov002_02121368[];

CFieldChargeState::CFieldChargeState() {}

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

void CFieldChargeState::func_v0(CFieldContext *param_1) {
    struct Unkov002_020e39b4T *a1 = (struct Unkov002_020e39b4T *) param_1;
    CFieldPokemon *v1;
    CFieldPokemon *v2;
    s32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    CPlayerGauge *v9;

    class UnkStruct_0201c520 *d;

    d = &data_020b4da4;
    mUnk_0c = 0;
    a1->mUnk_1f64 = 0xcbaff;
    v1 = a1->mUnk_1f1c;
    mUnk_64 = v1;
    func_ov002_020f7764(v1, 0x7fca, -1);
    v2 = mUnk_64;
    v3 = v2 ? v2->mUnk_838->mUnk_31 : 1;
    mUnk_08 = v3;
    d->func_0201df04(0, a1->mUnk_1f1c->mUnk_838->mUnk_2e);
    v4 = ((CFieldContext *) a1)->func_v22(-1);
    v5 = ((CFieldContext *) a1)->func_v21(-1);
    v6 = 1;
    if (v4 >= v5) {
        d->func_0201cccc(0x100010e, 0x18, 0, v6, 0, 1, 1, 0);
        v7 = 0;
    } else {
        d->func_0201cccc(0x100010e, 0x17, 0, v6, 0, 1, 1, 0);
        v7 = 1;
    }
    mUnk_04 = v7;
    data_020bd32c.func_0205c4b0(0, (s16) mUnk_64->mUnk_85c);
    data_020bd32c.func_0205c4b0(1, 0);
    a1->mUnk_1f48->mUnk_18 = 1;
    a1->mUnk_1f48->func_ov002_021068a8(3, 0, 1, 0);
    v9 = a1->mUnk_2184;
    if (v9->mUnk_1614 != 3) {
        return;
    }
    v9->mUnk_1618 = 0;
    v9->func_0205a3a4(4);
}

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

void CFieldChargeState::func_v4(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    struct Unkov002_020ea54cB_4 *v1;
    s32 v2;
    s32 v3;

    if (mUnk_64 && mUnk_0c != 0) {
        s32 v3 = ((struct Unkov002_020ea54cB_4 *) mUnk_64)->mUnk_1c;
        a1->func_v13(-1)->func_ov002_020ea54c(mUnk_64);
        data_020bd32c.func_0205ca38(mUnk_64->mUnk_08);
        CActorManage *manage = &data_ov002_0212981c;
        manage->func_v5((struct Unk01ff8050B **) mUnk_64);
        a1->mUnk_1e34.func_0200e920((struct UnkS32x3 *) v3);
    }
    mUnk_64 = 0;
    func_02012ae0(
        (CActorManage *) ((struct Unkov002_02126138B_2 **) ((struct Unkov002_020e3114_109 **) &data_ov002_02126138)));
    a1->mUnk_1ea4.func_0200e978();
    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(1, 0, 1, 0);
}

CFieldChargeState data_ov002_02129050;

s32 func_0205f3fc(s32 a);

static inline void func_ov002_020e3c00_inline(CFieldActor *a, struct Unk020031ac b) {
    a->mUnk_7cc = b;
}

static inline BOOL func_ov002_020e3c00_inline2(CFieldActor *a) {
    return a->mUnk_7e0 != 0;
}

static inline BOOL func_ov002_020e3c00_inline3(CFieldContext *a) {
    return a->mUnk_b0.mUnk_34 == 0;
}

void CFieldChargeState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_0201c520 *p = &data_020b4da4;

    switch (mUnk_04) {
        case 0:
            if (p->func_0201ceac() != 0) {
                return;
            }
            p->func_0201cec8();
            mUnk_04 = 13;
            mUnk_64->mUnk_148.func_02011558();
            break;
        case 1:
            if (p->func_0201ceac() != 0) {
                return;
            }
            if (p->func_0201cfa4() != 0) {
                return;
            }
            if (p->func_0201d5ac() == 1) {
                mUnk_04 = 2;
            } else {
                mUnk_04 = 13;
            }
            p->func_0201cec8();
            mUnk_64->mUnk_148.func_02011558();
            break;
        case 2:
            ((s32(*)(...)) func_ov002_020f6224)(&mUnk_14);
            if (func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_14, (u8 *) &a1->mUnk_1ea4,
                                    mUnk_64->mUnk_1c->mUnk_00, 0x38, 5, 0, 0, 0, 0, 0, 0) != 0) {
                mUnk_04 = 3;
            }
            break;
        case 3:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_14) == 0) {
                return;
            }
            mUnk_58 = mUnk_14.mUnk_24;
            mUnk_04 = 4;
            break;
        case 4:
            mUnk_5c = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02126138)
                          ->func_02012934(NULL, 1);
            mUnk_5c->func_v10(mUnk_64->func_v11());
            mUnk_5c->mUnk_f0.mUnk_04 = mUnk_64->mUnk_f0.mUnk_04 + mUnk_64->mUnk_f0.mUnk_08;
            mUnk_5c->func_02010668(mUnk_58, 0);
            mUnk_5c->func_v5(1, 0);
            mUnk_5c->func_02010968(0x6000);
            mUnk_5c->func_02010a04(1, 0);
            if (a1->mUnk_22b8 == 1) {
                mUnk_5c->mUnk_5e0.func_v7();
            } else {
                func_ov002_020e3c00_inline(mUnk_5c, mUnk_64->mUnk_7cc);
                mUnk_5c->func_ov002_020e71a8_inline(mUnk_64->mUnk_7c4);
            }
            a1->mUnk_b0.mUnk_14 = 0;
            a1->mUnk_b0.mUnk_34 = 0;
            a1->mUnk_b0.func_ov002_020d3800(*mUnk_5c->func_v11(), (s32) 30);
            mUnk_04 = 5;
            break;
        case 5:
            if (func_ov002_020e3c00_inline3(a1)) {
                mUnk_04 = 6;
            }
            break;
        case 6:
            mUnk_64->func_ov002_020fa110();
            mUnk_64->func_v7();
            mUnk_5c->func_v6();
            mUnk_5c->func_v5(8, 0);
            mUnk_60 = 0;
            mUnk_04 = 7;
            break;
        case 7:
            if (!mUnk_5c->mUnk_20.func_ov003_020efebc_inline()) {
                if (mUnk_5c->mUnk_20.mUnk_0c == 0) {
                    return;
                }
                if (mUnk_60++ <= 40) {
                    return;
                }
            }
            mUnk_5c->func_v5(16, 0);
            mUnk_10 = a1->func_v22(-1) + func_0205f3fc(mUnk_08);
            a1->mUnk_2184->func_0205a3b0(mUnk_08, mUnk_10);
            data_020b617c.func_0202208c(27);
            mUnk_04 = 8;
            break;
        case 8:
            if (a1->mUnk_2184->func_0205ae88() != 0) {
                return;
            }
            p->func_0201cccc(0x100010e, 0x19, 0, 1, 0, 1, 1, 0);
            a1->func_v26((u8) (mUnk_10 > 0xff ? 0xff : mUnk_10), -1);
            mUnk_64->func_v6();
            mUnk_5c->func_v7();
            mUnk_64->func_v5(1, 0);
            data_020b617c.func_020220ac(27, 0);
            mUnk_04 = 9;
            break;
        case 9:
            a1->mUnk_b0.func_ov002_020d3800(*a1->func_v11(-1)->func_v11(), 30);
            mUnk_04 = 10;
            break;
        case 10:
            if (!func_ov002_020e3c00_inline3(a1)) {
                return;
            }
            a1->mUnk_b0.mUnk_14 = a1->func_v11(-1);
            a1->mUnk_b0.mUnk_34 = 0;
            mUnk_04 = 11;
            break;
        case 11:
            if (p->func_0201ceac() != 0) {
                return;
            }
            p->func_0201cec8();
            if (mUnk_64 == NULL) {
                mUnk_04 = 13;
                return;
            }
            mUnk_5c->func_v7();
            mUnk_64->func_v6();
            mUnk_64->func_v22(a1->mUnk_b0.mUnk_70);
            mUnk_04 = 12;
            break;
        case 12:
            if (func_ov002_020e3c00_inline2(mUnk_64)) {
                return;
            }
            mUnk_0c = 1;
            mUnk_04 = 13;
            break;
        case 13:
            a1->mUnk_1f18 = 1;
            a1->mUnk_1f1c = 0;
            break;
    }
}

void CFieldChargeState::func_v3() {}

CFieldChargeState::~CFieldChargeState() {}
