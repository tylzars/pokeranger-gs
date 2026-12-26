#include "ov002/code_020efe14.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d6408.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"
#include "fx_vec.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02012314.h"
#include "main/code_02003060.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020f09e0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

struct Unkov002_020f0024S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f0024_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
};

CFieldTargetObjectMine::CFieldTargetObjectMine() {}

void CFieldTargetObjectMine::func_v2(s32 a1) {
    func_0201046c(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectMine::func_v30(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_858;
    switch (v1) {
        case 1:
            v2 = mUnk_20.mUnk_04 == 0;
            if (v2 != 0) {
                func_v34(0);
            }
            break;
        case 3:
            v3 = mUnk_20.mUnk_04 == 0;
            if (v3 != 0) {
                func_v5(0x10, 0);
                mUnk_858 = 4;
            }
            break;
    }
    func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0, (struct Unkov002_020ec880Z *) &mUnk_804, 1);
    return v1 != mUnk_858;
}

void CFieldTargetObjectMine::func_v31(s32 a1, s32 a2, s32 a3) {
    mUnk_7f4.mUnk_00 = a1;
    mUnk_7f4.mUnk_04 = a2;
    mUnk_7f4.mUnk_08 = a3;
    mUnk_7f4.mUnk_0c = a3;
}

void CFieldTargetObjectMine::func_v32(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_7f4.mUnk_00 = a1;
    mUnk_7f4.mUnk_04 = a2;
    mUnk_7f4.mUnk_08 = a3;
    mUnk_7f4.mUnk_0c = a4;
}

s32 CFieldTargetObjectMine::func_v33(s32 a1) {
    return CFieldTargetObject::func_v33(a1) != 0;
}

s32 CFieldTargetObjectMine::func_v34(s32 a1) {
    return CFieldTargetObject::func_v34(a1) != 0;
}

s32 CFieldTargetObjectMine::func_v35(s32 a1) {
    return 0;
}

void CFieldTargetObjectMine::func_v50(void *a1, s32 a2, s32 a3) {
    CFieldContext *p1 = (CFieldContext *) a1;
    if (a2 != func_v52()) {
        switch (a2) {
            case 0:
                func_v35(-1);
                break;
            case 1:
                func_v33(0x198);
                break;
            case 2:
                func_v34(0);
                break;
        }
    }
    func_ov002_020f0680(p1);
}

void CFieldTargetObjectMine::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    func_ov002_020f0588(p1);
    func_ov002_020f0680(p1);
}

struct Unkov002_020f0588Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

void CFieldTargetObjectMine::func_ov002_020f0588(CFieldContext *a1) {
    s32 v1;
    struct CFieldActorManage *v2;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unkov002_020f0588Z sp0;

    v1 = func_v52();
    switch (v1) {
        case 0:
            v2 = a1->mUnk_1f40;
            if (v2 == 0) {
                return;
            }
            func_02012f04((struct Unk02012f04_2 *) &sp0, (CActorManage *) v2);
            v3 = sp0.mUnk_04 >= 0;
            if (v3 == 0) {
                return;
            }
            do {
                v5 = func_02012f54((struct Unk02012f04_2 *) (&sp0));
                if (v5 != 0 && func_ov002_020f07b4(a1, mUnk_7f4.mUnk_00 << 0xc, (CFieldPlayer *) v5) != 0) {
                    func_v33(0x198);
                }
                v6 = sp0.mUnk_04 >= 0;
            } while (v6 != 0);
            break;
        case 2:
            func_v34(0);
            break;
    }
}

void CFieldTargetObjectMine::func_ov002_020f0680(CFieldContext *a1) {
    s32 v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;
    Unk020031ac spc;

    if (a1->func_v29() != 0) {
        mUnk_928 = 1;
    } else {
        v1 = mUnk_858 != 0;
        mUnk_928 = v1;
    }
    if (mUnk_858 != 3) {
        return;
    }
    if (func_ov002_020f07b4(a1, (v2 = a1->func_v11(-1))->mUnk_800 + (mUnk_7f4.mUnk_08 << 0xc), v2) == 0) {
        return;
    }
    v3 = func_v11();
    v4 = v2->func_v11();
    spc.mUnk_00 = v4->mUnk_00 - v3->mUnk_00;
    spc.mUnk_04 = v4->mUnk_04 - v3->mUnk_04;
    func_020031e4((struct Unk020031e4Z *) &spc);
    if (v2->func_v34(spc.mUnk_00, spc.mUnk_04, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    func_ov002_020ee218(0x1d);
}

s32 CFieldTargetObjectMine::func_ov002_020f07b4(CFieldContext *a1, s32 a2, CFieldPlayer *a3) {
    Unk020031ac *v1;
    Unk020031ac *v2;
    s32 v3;
    s32 v4;
    Unk020031ac sp0;

    if (a3->mUnk_7f4 == 3) {
        return 0;
    }
    if (a3->mUnk_04_0 == 0) {
        return 0;
    }
    v1 = func_v11();
    v2 = a3->func_v11();
    v3 = v2->mUnk_00 - v1->mUnk_00;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v2->mUnk_04 - v1->mUnk_04;
    if (func_02003228(v3) > a2 || func_02003228(sp0.mUnk_04) > a2) {
        return 0;
    }
    v4 = 0;
    v4 = sp0.func_020031ac() <= FX_Mul(a2, a2) ? 1 : v4;
    return v4;
}

void CFieldTargetObjectMine::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_924 = 0;
}

void CFieldTargetObjectMine::func_v3() {
    if (mUnk_928 == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

CFieldTargetObjectMine::~CFieldTargetObjectMine() {}

CFieldTargetObjectFallRock::CFieldTargetObjectFallRock() : mUnk_924(0) {}

s32 CFieldTargetObjectFallRock::func_v30(s32 a1) {
    s32 v1;

    v1 = CFieldTargetObject::func_v30(a1);
    if (v1 == 0) {
        return v1;
    }
    if (mUnk_858 == 2) {
        mUnk_928 = 0;
    }
    return v1;
}

void CFieldTargetObjectFallRock::func_v50(void *a1, s32 a2, s32 a3) {}
