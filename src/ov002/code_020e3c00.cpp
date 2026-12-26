#include "ov002/code_020e4200.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0201071c.h"
#include "main/code_0201c47c.h"
#include "main/code_0205aab0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e2f54.h"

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
            ((CFieldPokemon *) mUnk_64)->func_ov002_020fa110();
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
