#include "ov002/code_0211192c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02110c48.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "main/code_0204e55c.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020ffa8c.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "ov002/code_0210b420.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "unk_virtuals.h"
#include "ov002/code_020db61c.h"
#include "main/code_02012fcc.h"
#include "main/code_02062d28.h"

inline CFieldTargetLine::~CFieldTargetLine() {}

void CCommuFieldToCaptureState::func_v4(CFieldContext *a1) {
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f68 = 0xffff;
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f6a = 0;
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f6c = 0;
    ((struct Unkov002_0211192cZ *) a1)->mUnk_1f6e = 0;
}

void CCommuFieldToCaptureState::func_ov002_02111950() {
    data_020b61b0.func_02022538(0, 0xf, 1);
    data_020b61b0.func_02022538(1, 0xf, 1);
    data_020b617c.func_0202208c(0x1f9);
    mUnk_10 = 1;
}

void CCommuFieldToCaptureState::func_v3() {}

void func_ov002_021119a8(void) {}

CCommuFieldAreaChangeState::CCommuFieldAreaChangeState() {
    mUnk_04 = 0;
}

CCommuFieldAreaChangeState::~CCommuFieldAreaChangeState() {}

void CCommuFieldAreaChangeState::func_v0(CFieldContext *a1) {
    mUnk_04 = 0;
    ((struct Unkov002_02111a00Y *) a1)->mUnk_1f64 = 0xcbaff;
}

void CCommuFieldAreaChangeState::func_v4(CFieldContext *a1) {}

void CCommuFieldAreaChangeState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020422a4 *v1 = data_020b99f8;
    UnkStruct_020b61b0 *p = &data_020b61b0;
    s32 v3 = v1->vfunc_74();

    switch (mUnk_04) {
        case 0:
            ((UnkStruct_020b61b0 *) ((s32) p))->func_02022538(0, 0xf, 1);
            ((UnkStruct_020b61b0 *) ((s32) p))->func_02022538((s32) 1, (s32) 0xf, (s32) 1);
            mUnk_04 = 1;
            break;
        case 1:
            if (((UnkStruct_020b61b0 *) p)->func_02022664(0) == 0) {
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b99f8->func_02043d20(v3) != 7) {
                func_02043c74(7, 0);
                func_02047798(1);
                break;
            }
            mUnk_04 = 8;
        case 8:
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 6;
            }
            break;
    }
}

void CCommuFieldAreaChangeState::func_v3() {}

s32 CCommuWarpPointManage::func_v8() {
    return (s32) new CCommuWarpPoint;
}

CCommuWarpPoint::CCommuWarpPoint() {
    CActor *v1;

    mUnk_12c = -0x200;
    v1 = &mUnk_5e0;
    v1->func_v7();
}

CCommuWarpPointManage::~CCommuWarpPointManage() {}

CCommuFieldTargetClearState::CCommuFieldTargetClearState() {}

void CCommuFieldTargetClearState::func_v0(CFieldContext *a1) {
    func_ov002_021123ac();
    mUnk_08 = (CFieldPokemon *) a1->mUnk_1f20;
    *(IFieldSystemEventListener **) &a1->mUnk_1df8 = this;
    func_ov002_021123dc();
}

struct Unkov002_02111d28_110 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

s32 func_ov002_02111fec(...);

void CCommuFieldTargetClearState::Proc(CFieldContext *a1, s32 a2) {
    CCommuContext *p1 = (CCommuContext *) a1;
    s32 v1;
    s32 v2;
    CFieldPokemon *v3;
    Unk020031ac *v4;
    CActor *v5;
    CActor *v6;
    s32 v7;
    CActor *v8;
    CActor *v9;
    CFieldPokemon *v10;
    Unk020031ac *v11;
    UnkStruct_020422a4 *v12;
    s32 v13;

    ((&(this)->mUnk_10))->func_ov002_020d3cf0();
    func_ov002_020d3d10((s32) & this->mUnk_10);
    v1 = this->mUnk_bc;
    switch (v1) {
        case 0:
            if (this->mUnk_10.mUnk_a8 == 1) {
                data_020b617c.func_0202208c(4);
                func_ov002_020f7764(this->mUnk_08, 0x7fca, -1);
                this->mUnk_bc = 1;
                this->mUnk_2d8 = 0;
            } else {
                v2 = this->mUnk_2d8;
                if (v2 >= 4) {
                    this->mUnk_bc = 0xb;
                } else {
                    this->mUnk_2d8 = v2 + 1;
                }
            }
            v3 = this->mUnk_08;
            if (v3) {
                v4 = v3->func_v11();
                this->mUnk_10.mUnk_0c = v4->mUnk_00;
                this->mUnk_10.mUnk_10 = v4->mUnk_04;
                this->mUnk_10.mUnk_04 = v4->mUnk_00;
                this->mUnk_10.mUnk_08 = v4->mUnk_04;
                this->mUnk_10.mUnk_04 = this->mUnk_10.mUnk_04 + 0x1000;
                this->mUnk_10.mUnk_70.mUnk_10 = v4->mUnk_00;
                this->mUnk_10.mUnk_70.mUnk_14 = v4->mUnk_04;
                this->mUnk_10.mUnk_70.mUnk_18 = v4->mUnk_00;
                this->mUnk_10.mUnk_70.mUnk_1c = v4->mUnk_04;
                this->mUnk_10.mUnk_70.mUnk_0c = 1;
                v5 = this->mUnk_10.mUnk_28;
                if (v5) {
                    v5->func_v6();
                    v6 = this->mUnk_10.mUnk_28;
                    v6->func_v9(v4->mUnk_00, v4->mUnk_04);
                }
                for (v7 = 0; v7 < 0x11; v7++) {
                    v8 = this->mUnk_10.mUnk_2c[v7];
                    if (v8) {
                        v8->func_v6();
                        v9 = this->mUnk_10.mUnk_2c[v7];
                        v9->func_v9(v4->mUnk_00, v4->mUnk_04);
                    }
                }
            }
            break;
        case 1:
            v10 = this->mUnk_08;
            if (v10) {
                v11 = v10->func_v11();
                this->mUnk_10.mUnk_04 = v11->mUnk_00;
                this->mUnk_10.mUnk_08 = v11->mUnk_04;
            }
            this->func_ov002_0211234c();
            break;
        case 6:
            if (::func_ov002_021120fc(this, p1) == 1) {
                this->mUnk_bc = 0xb;
            }
            break;
        case 0xb:
            func_ov002_02111fec(this, p1);
            func_ov002_021005e0(p1->func_v11(-1));
            p1->mUnk_1f18 = 1;
            p1->mUnk_1f1c = 0;
            break;
    }
    v12 = data_020b99f8;
    v13 = v12->vfunc_74();
    if (v13 != 0) {
        return;
    }
    if (v12->mUnk_fc.mUnk_05 != (((struct Unkov002_02111d28_110 *) &data_020b8a92)[v13].mUnk_01 & 0xf)) {
        return;
    }
    p1->func_ov002_021100d8(a2);
}

void CCommuFieldTargetClearState::func_v3() {
    CFieldPokemon *v1;

    if (mUnk_bc != 1) {
        return;
    }
    v1 = mUnk_08;
    if (v1 == 0) {
        return;
    }
    mUnk_10.func_ov002_020d3c7c(v1->func_v11());
}

void CCommuFieldTargetClearState::func_v2(CFieldContext *a1, s32 a2) {
    func_ov002_0210fc08((CCommuContext *) a1);
}

void CCommuFieldTargetClearState::func_v4(CFieldContext *a1) {
    func_ov002_02112024();
    a1->mUnk_1df8 = 0;
    mUnk_0c = 0;
    data_020b6468.mUnk_4e8.mUnk_2ac = 0;
    mUnk_10.func_ov002_020d3f64();
}

void CCommuFieldTargetClearState::func_ov002_02112024() {
    CFieldPokemon *v1;
    CFieldPokemon *v2;
    s32 v3;

    v1 = mUnk_08;
    if (v1 != 0) {
        v1->mUnk_860_0 = 0;
        v2 = mUnk_08;
        v2->func_v5(1, 0);
    }
    func_ov002_021120a0();
    v3 = 0;
    mUnk_08 = (CFieldPokemon *) v3;
    if (mUnk_c0 > 0) {
        do {
            mUnk_c4[v3] = 0;
            v3++;
        } while (v3 < mUnk_c0);
    }
    mUnk_c0 = 0;
}

void CCommuFieldTargetClearState::func_ov002_021120a0() {
    CFieldPokemon *v1;
    CActor *v2;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) &v1->mUnk_148);
        mUnk_08->mUnk_1d8.func_0204f508();
    }
    v2 = mUnk_0c;
    if (v2 == 0) {
        return;
    }
    func_02011558((struct Unk020114d4 *) &v2->mUnk_148);
}

void CCommuFieldTargetClearState::func_ov002_021120e0() {
    mUnk_2cc = 1;
    mUnk_bc = 6;
    func_ov002_021120a0();
}

s32 func_ov002_021120fc(CCommuFieldTargetClearState *a0, CCommuContext *a1) {
    s32 v1;
    s32 v2;
    CFieldPokemon *v3;
    s32 v4;
    CFieldPokemon *v5;
    Unk020031ac *v6;
    CActor *v7;
    Unk020031ac *v8;
    CFieldPokemon *v9;
    s32 v10;
    CActor *v11;
    CFieldPokemon *v12;
    CFieldPokemon *v13;

    v1 = a0->mUnk_2cc;
    v2 = 0;
    switch (v1) {
        case 1:
            v3 = a0->mUnk_08;
            v4 = v3->mUnk_860_0 == 0;
            if (v4 == 1) {
                v3->mUnk_860_0 = 1;
            }
            v5 = a0->mUnk_08;
            v6 = v5->func_v11();
            v7 = a0->mUnk_0c;
            v8 = v7->func_v11();
            s32 y1 = v8->mUnk_04;
            s32 x1 = v8->mUnk_00;
            s32 dy = y1 - v6->mUnk_04;
            s32 dx = x1 - v6->mUnk_00;
            v10 = FX_Atan2Idx(dy, dx);
            a0->mUnk_08->func_v5(0x10, 0);
            func_02010968(a0->mUnk_08, v10);
            func_ov002_0210b774((struct Unkov002_0210b774 *) a1->func_v11(-1), a0->mUnk_0c->mUnk_08);
            a0->mUnk_2cc = 2;
            break;
        case 2:
            func_ov002_0210b774((struct Unkov002_0210b774 *) a1->func_v11(v2 - 1), a0->mUnk_0c->mUnk_08);
            v11 = a0->mUnk_0c;
            if (((UnkVirtuals *) v11)->func_v37() != 0 || a0->mUnk_0c->mUnk_04_0 == 0) {
                a0->mUnk_2cc = 5;
                v12 = a0->mUnk_08;
                v12->mUnk_860_0 = 0;
                v13 = a0->mUnk_08;
                v13->func_v5(1, 0);
            }
            break;
        case 5:
            v2 = 1;
            break;
        case 0:
            break;
    }
    return v2;
}

void CCommuFieldTargetClearState::func_v0(s32 a1, s32 a2) {
    CActor *v1;
    s32 v2;
    CActor *v3;

    switch (a1) {
        case 2:
            break;
        case 3:
            break;
        case 0:
            mUnk_2d0 = 1;
            break;
        case 1:
            if (func_ov002_021124b0() != 1) {
                return;
            }
            if (!mUnk_08) {
                return;
            }
            mUnk_0c = (CActor *) a2;
            mUnk_2d4 = 0x801;
            func_ov002_021120e0();
            func_ov002_020f7764(mUnk_08, 0x21f, -1);
            mUnk_10.mUnk_70.mUnk_0c = 0;
            v1 = mUnk_10.mUnk_28;
            if (v1) {
                v1->func_v7();
            }
            for (v2 = 0; v2 < 0x11; v2++) {
                if (mUnk_10.mUnk_2c[v2] != 0) {
                    v3 = mUnk_10.mUnk_28;
                    v3->func_v7();
                }
            }
            break;
    }
}

void CCommuFieldTargetClearState::func_ov002_0211234c() {
    CFieldPokemon *v1;

    if (mUnk_bc != 1) {
        return;
    }
    if (data_020aa19c.func_02001d9c()->mUnk_0d == 1) {
        return;
    }
    v1 = mUnk_08;
    if (v1 != 0) {
        func_02011558((struct Unk020114d4 *) &v1->mUnk_148);
        mUnk_08->mUnk_1d8.func_0204f508();
    }
    func_ov002_021124c8();
    mUnk_bc = 0xb;
}

void CCommuFieldTargetClearState::func_ov002_021123ac() {
    mUnk_2c8 = 0;
    mUnk_c4[0] = 0;
    mUnk_0c = 0;
    mUnk_2d0 = 0;
    mUnk_2d4 = 0;
    mUnk_2c4 = 0;
    mUnk_c0 = 0;
    mUnk_bc = 0;
    mUnk_2cc = 0;
    mUnk_2d8 = 0;
}

void CCommuFieldTargetClearState::func_ov002_021123dc() {
    UnkStruct_020287f4 *v1;
    s32 v3;
    s32 v4;
    s32 v2;
    CActor *v6;

    v1 = &data_020b6468;
    v3 = (s32) func_02024c78((s32) v1, (s32) 0x10d);
    v4 = 0xf00;
    for (v2 = 0; v2 < 0x11; v2++) {
        v6 = (CActor *) func_0202a30c((struct Unk0202a30cZ *) &v1->mUnk_4e8);
        func_02010668((void *) v6, (void *) v3, 0);
        v6->mUnk_08 = v2 | 0x40000000;
        if (v2 == 0) {
            v6->func_v5(1, 0);
            v4 += 0x60;
        } else {
            v6->func_v5(2, 0);
        }
        v6->mUnk_128 = 1;
        v6->mUnk_130 = v4;
        v6->func_v7();
        if (mUnk_10.mUnk_24 == 0) {
            (&mUnk_10.mUnk_28)[0] = v6;
        } else {
            (&mUnk_10.mUnk_28)[mUnk_10.mUnk_24] = v6;
        }
        mUnk_10.mUnk_24 = mUnk_10.mUnk_24 + 1;
    }
}

s32 CCommuFieldTargetClearState::func_ov002_021124b0() {
    s32 v1;
    s32 v2;

    v1 = mUnk_bc;
    v2 = 1;
    if (v1 == 6 || v1 == 0xb) {
        v2 = 0;
    }
    return v2;
}

void CCommuFieldTargetClearState::func_ov002_021124c8() {
    CActor *v1;
    s32 v2;
    CActor *v3;

    mUnk_08 = 0;
    mUnk_10.mUnk_70.mUnk_0c = 0;
    v1 = mUnk_10.mUnk_28;
    if (v1) {
        v1->func_v7();
    }
    for (v2 = 0; v2 < 0x11; v2++) {
        if (mUnk_10.mUnk_2c[v2]) {
            v3 = mUnk_10.mUnk_28;
            v3->func_v7();
        }
    }
    mUnk_2d0 = 0;
}

CCommuFieldTargetClearState::~CCommuFieldTargetClearState() {}

void CCommuFieldPartnerPokemonState::func_v3(struct Unkov002_020db5b4Y *param_1, struct Unkov002_020f7764Z *param_2) {
    CFieldContext *a1 = (CFieldContext *) param_1;
    CActor *a2 = (CActor *) param_2;
    CFieldPlayer *v1;

    if (mUnk_148 == 0) {
        return;
    }
    v1 = a1->func_v11(-1);
    if (v1 && v1->mUnk_7f4 == 3) {
        return;
    }
    if (a1->mUnk_1f14 != 1) {
        return;
    }
    a1->mUnk_1f20 = a2;
    a1->mUnk_1f18 = 0x18;
    a1->mUnk_1f1c = 0;
}

void CCommuFieldPartnerPokemonState::func_v4(s32 a1, s32 a2) {}

void CCommuFieldPartnerPokemonState::func_v5(s32 a1, s32 a2) {}
