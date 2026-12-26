#include "types.h"
#include "main/code_02022000.h"
#include "ov002/code_0211a728.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_021006d4.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e08f8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e1638.h"
#include "ov002/code_020f88ac.h"

void CFieldRidePokemonState::func_v0(CFieldContext *param_1) {
    s32 v1;
    u16 v5;
    s32 v6;
    Unk0205f25c *v7;
    s8 v3;
    s32 v8;
    s32 v9;
    s32 v10;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_14);
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_04[v1] = 0;
        mUnk_0c[v1] = 0;
    }
    mUnk_68 = 0;
    param_1->mUnk_1f64 = 0xbacf;
    v3 = data_020bd2ac.func_0204efd4();
    v5 = data_020bd2ac.func_0204eff4();
    mUnk_6a = -1;
    mUnk_6e = 0;
    switch (v3) {
        case 0:
            data_020b617c.func_02021d3c(0xe7);
            mUnk_58 = 0x761;
            v6 = data_020bd32c.func_0205c3a4_inline2() != 0 ? 0x6ae : 0x6a3;
            mUnk_5c = v6;
            mUnk_60 = 0x9de;
            mUnk_69 = 0x12;
            mUnk_6c = 0xf3;
            mUnk_6a = 0xe;
            mUnk_6e = 0x20;
            v7 = data_020bd37c.func_0205f25c(0xb5);
            break;
        case 1:
            data_020b617c.func_02021d3c(0xe6);
            mUnk_58 = 0x766;
            v8 = data_020bd32c.func_0205c3a4_inline2() != 0 ? 0x6af : 0x6a4;
            mUnk_5c = v8;
            mUnk_60 = 0x9df;
            mUnk_69 = 6;
            mUnk_6c = 0xf4;
            mUnk_6a = 9;
            v7 = data_020bd37c.func_0205f25c(0xba);
            break;
        case 2:
            data_020b617c.func_02021d3c(0xe8);
            mUnk_58 = 0x767;
            v9 = data_020bd32c.func_0205c3a4_inline2() != 0 ? 0x6b0 : 0x6a5;
            mUnk_5c = v9;
            mUnk_60 = 0x9e0;
            mUnk_69 = 0xa;
            mUnk_6c = 0xf5;
            mUnk_6a = 0x13;
            v7 = data_020bd37c.func_0205f25c(0xbb);
            break;
        case 3:
            mUnk_58 = 0x7a9;
            mUnk_5c = 0x7a9;
            mUnk_60 = 0x9de;
            mUnk_69 = 0x12;
            mUnk_6c = 0x17d;
            mUnk_6a = 0;
            v7 = data_020bd37c.func_0205f25c(0xfb);
            break;
    }
    v10 = v7->mUnk_4e << 0xc;
    mUnk_64 = v10 / 0x40;
    param_1->func_v11(-1)->mUnk_83c = v3;
    data_020bd32c.func_0205c3a4_inline()->mUnk_2e = v3;
    param_1->func_v11(-1)->mUnk_844 = v5;
    data_020bd32c.func_0205c3a4_inline()->mUnk_30 = v5;
}

void CFieldRidePokemonState::Proc(CFieldContext *param_1, s32 a2) {
    s32 v1;
    CFieldPlayer *v2;
    CFieldPlayer *v3;
    Unk020031ac *v4;
    CFieldPlayer *v5;
    s32 v7;
    CFieldActor *v8;
    CFieldActor *v9;
    CFieldPlayer *v10;
    Unk020031ac *v11;
    CFieldPlayer *v12;
    CFieldActor *v14;
    CFieldActor *v15;
    s32 v16;
    CFieldActor *v17;
    CFieldActor *v18;
    s32 v19;
    CFieldPlayer *v20;
    CFieldPlayer *v21;
    CFieldPlayer *v22;
    s32 v23;
    CFieldPlayer *v25;
    u32 v26;

    v1 = mUnk_68;
    switch (v1) {
        case 0:
            data_020b617c.func_02021b98();
            data_020b617c.func_02021bd0(0);
            param_1->func_v11(-1)->mUnk_f0.mUnk_04 = 0x80000;
            param_1->func_v11(-1)->func_02010968(0x4000);
            v2 = param_1->func_v11(-1);
            v2->func_v7();
            mUnk_68 = 1;
            break;
        case 1:
            if (func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_14, (u8 *) &param_1->mUnk_1ea4, mUnk_58, 3, 5,
                                    0, 0, 0, 0, 0, 0) != 0) {
                mUnk_68 = 2;
            }
            break;
        case 2:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_14) != 0) {
                mUnk_04[0] = (s32) mUnk_14.mUnk_24;
                mUnk_68 = 3;
            }
            break;
        case 3:
            mUnk_0c[0] = (CFieldActor *) ((CActorManage *) &data_ov002_02126138)->func_02012934(0, 1);
            v3 = param_1->func_v11(-1);
            v4 = v3->func_v11();
            v5 = param_1->func_v11(-1);
            mUnk_0c[0]->func_v9(v4->mUnk_00, v5->func_v11()->mUnk_04);
            ((CActor *) mUnk_0c[0])->func_02010668((void *) mUnk_04[0], 0);
            v7 = mUnk_64;
            v8 = mUnk_0c[0];
            v8->mUnk_7c4 = v7;
            v8->mUnk_7c8 = v7;
            v9 = mUnk_0c[0];
            v9->func_v5(1, 0);
            mUnk_0c[0]->func_02010968(0x2000);
            mUnk_68 = 4;
            break;
        case 4:
            if (func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_14, (u8 *) &param_1->mUnk_1ea4, mUnk_60, 1, 5,
                                    0, 0, 0, 0, 0, 0) != 0) {
                mUnk_68 = 5;
            }
            break;
        case 5:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_14) != 0) {
                mUnk_04[1] = (s32) mUnk_14.mUnk_24;
                mUnk_68 = 6;
            }
            break;
        case 6:
            mUnk_0c[1] = (CFieldActor *) ((CActorManage *) &data_ov002_02126138)->func_02012934(0, 1);
            v10 = param_1->func_v11(-1);
            v11 = v10->func_v11();
            v12 = param_1->func_v11(-1);
            mUnk_0c[1]->func_v9(v11->mUnk_00, v12->func_v11()->mUnk_04);
            mUnk_0c[1]->mUnk_f0.mUnk_04 = mUnk_6e << 0xc;
            ((CActor *) mUnk_0c[1])->func_02010668((void *) mUnk_04[1], 0);
            mUnk_0c[1]->func_02010968(0);
            mUnk_0c[1]->func_02010a04(1, 0);
            mUnk_68 = 7;
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                v14 = mUnk_0c[1];
                v14->func_v6();
                v15 = mUnk_0c[1];
                v15->func_v5(1, 1);
                mUnk_68 = 8;
                v16 = mUnk_6a;
                if (v16 >= 0) {
                    data_020b617c.func_0202208c(v16);
                }
            }
            break;
        case 8:
            mUnk_69 = mUnk_69 - 1;
            if (mUnk_69 <= 0) {
                v17 = mUnk_0c[0];
                v17->func_v6();
                mUnk_68 = 9;
            }
            break;
        case 9:
            v18 = mUnk_0c[1];
            v19 = v18->mUnk_20.mUnk_04 == 0;
            if (v19 != 0) {
                v18->func_v7();
                mUnk_69 = 0x14;
                data_020b617c.func_020220cc(mUnk_6c, 0x40);
                mUnk_68 = 0xa;
            }
            break;
        case 0xa:
            mUnk_69 = mUnk_69 - 1;
            if (mUnk_69 <= 0) {
                mUnk_68 = 0xb;
            }
            break;
        case 0xb:
            v20 = param_1->func_v11(-1);
            v20->func_v6();
            v21 = param_1->func_v11(-1);
            v21->func_v5(0x100, 0);
            mUnk_68 = 0xc;
            break;
        case 0xc:
            v22 = param_1->func_v11(-1);
            v23 = v22->mUnk_f0.mUnk_04 + v22->mUnk_f0.mUnk_08;
            param_1->func_v11(-1)->mUnk_f0.mUnk_04 = v23 - 0x4000;
            if (v23 - 0x4000 < 0x10000) {
                mUnk_68 = 0xf;
            }
            break;
        case 0xf:
            param_1->func_v11(-1)->func_ov002_021010e4();
            v25 = param_1->func_v11(-1);
            v25->func_v5(1, 1);
            param_1->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
            param_1->func_v11(-1)->func_02010968(0x2000);
            ((CPlayerGauge *) param_1->mUnk_2184)->func_0205a4f4(1);
            mUnk_68 = 0x10;
            break;
        case 0x10:
            (&data_ov002_02126138)->func_v5((struct Unk01ff8050B **) mUnk_0c[0]);
            (&data_ov002_02126138)->func_v5((struct Unk01ff8050B **) mUnk_0c[1]);
            func_0200e978((struct Unk0200e724Z *) &param_1->mUnk_1ea4);
            mUnk_68 = 0x11;
            break;
        case 0x11:
            param_1->func_v11(-1)->mUnk_828 = 1;
            param_1->mUnk_1f18 = 1;
            param_1->mUnk_1f1c = 0;
            v26 = mUnk_58;
            switch (v26) {
                case 0x761:
                    param_1->func_v11(-1)->func_ov002_020f7724(0xd, 0x18);
                    param_1->func_v11(-1)->mUnk_7f8 = 0;
                    break;
                case 0x766:
                    param_1->func_v11(-1)->func_ov002_020f7724(0xd, 0x18);
                    param_1->func_v11(-1)->mUnk_7f8 = 0;
                    break;
                case 0x767:
                    param_1->func_v11(-1)->func_ov002_020f7724(0xd, 0x18);
                    param_1->func_v11(-1)->mUnk_7f8 = 0;
                    break;
                case 0x7a9:
                default:
                    func_ov002_020f7740(param_1->func_v11(-1));
                    param_1->func_v11(-1)->mUnk_7f8 = 0;
                    break;
            }
            break;
    }
    param_1->mUnk_b0.mUnk_14 = param_1->func_v11(-1);
    param_1->mUnk_b0.mUnk_34 = 0;
}

void CFieldRidePokemonState::func_v4(CFieldContext *a1) {}

void CFieldRidePokemonState::func_v3() {}

CFieldRidePokemonState::~CFieldRidePokemonState() {}

static inline BOOL func_ov002_020e0920_inline(CFieldContext *a0, Unk020031ac *a1) {
    CFieldPlayer *v1 = a0->func_v11(-1);
    UnkStruct_020f8854 *v2 = a0->mUnk_1df4;
    return v2->func_ov002_020f88ac(a0->func_v11(-1)->func_v11(), a1, v1->mUnk_800, 6, NULL, NULL, NULL, 1);
}

void CFieldGetoffPokemonState::func_v0(CFieldContext *a1) {
    CFieldContext *v1 = (CFieldContext *) a1;
    UnkStruct_020b617c *v2;
    Unk0205f25c *v3;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_14);
    mUnk_0c = 0;
    mUnk_04 = 0;
    v1->mUnk_1f64 = 0xbacf;
    v2 = &data_020b617c;
    switch (v1->func_v11(-1)->mUnk_83c) {
        case 0:
            mUnk_5c = 0x761;
            mUnk_58 = 0xf3;
            v3 = data_020bd37c.func_0205f25c(0xb5);
            break;
        case 1:
            mUnk_5c = 0x766;
            mUnk_58 = 0xf4;
            v3 = data_020bd37c.func_0205f25c(0xba);
            break;
        case 2:
            mUnk_5c = 0x767;
            mUnk_58 = 0xf5;
            v3 = data_020bd37c.func_0205f25c(0xbb);
            break;
        case 3:
            mUnk_5c = 0x7a9;
            v2->func_020220cc(0x17d, 0x40);
            v3 = data_020bd37c.func_0205f25c(0xfb);
            break;
    }
    mUnk_60 = (v3->mUnk_4e << 12) / 64;
    data_020bd32c.func_0205c3a4_inline()->mUnk_2e = -1;
    v1->func_v11(-1)->mUnk_83c = -1;
    mUnk_64 = 0;
    Unk020031ac b20 = *v1->func_v11(-1)->func_v11();
    b20.mUnk_00 += 0xa000;
    b20.mUnk_04 -= 0xa000;
    if (func_ov002_020e0920_inline(v1, &b20)) {
        b20 = *v1->func_v11(-1)->func_v11();
        b20.mUnk_00 -= 0xa000;
        b20.mUnk_04 -= 0xa000;
        if (func_ov002_020e0920_inline(v1, &b20)) {
            b20 = *v1->func_v11(-1)->func_v11();
            b20.mUnk_00 += 0xc000;
            b20.mUnk_04 += 0x10000;
            if (func_ov002_020e0920_inline(v1, &b20)) {
                b20 = *v1->func_v11(-1)->func_v11();
                b20.mUnk_00 -= 0xc000;
                b20.mUnk_04 += 0x10000;
                if (func_ov002_020e0920_inline(v1, &b20)) {
                    mUnk_64 = 0;
                } else {
                    mUnk_64 = 3;
                }
            } else {
                mUnk_64 = 2;
            }
        } else {
            mUnk_64 = 1;
        }
    } else {
        mUnk_64 = 0;
    }
    v1->func_v11(-1)->func_v35();
}
