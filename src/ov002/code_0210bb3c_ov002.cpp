#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "main/code_02045bb4.h"
#include "main/code_020422a4.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020fb254.h"
#include "unk_virtuals.h"
#include "main/code_0204f230.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_0210d3ec.h"
#include "main/code_02062d28.h"

CCommuFieldState::CCommuFieldState() {
    mUnk_04 = &mUnk_08;
    mUnk_88 = 0;
    mUnk_8c = 0;
}

void CCommuFieldState::Proc(CFieldContext *param_1, s32 a2) {
    CCommuContext *a1 = (CCommuContext *) param_1;
    UnkStruct_020422a4 *v1;
    s32 v2;
    CFieldPlayerControl *v3;

    v1 = data_020b99f8;
    v1->vfunc_74();
    v2 = data_020b874c.mUnk_1178 != 0;
    if (v2) {
        return;
    }
    a1->mUnk_1f64 = 0xffefcfff;
    v3 = mUnk_04;
    if (v3) {
        v3->func_v9(a1);
    }
    a1->mUnk_b0.mUnk_14 = a1->func_v11(-1);
    a1->mUnk_b0.mUnk_34 = 0;
    a1->func_ov002_021100d8(a2);
    CPlayerGauge *v4 = a1->mUnk_2184;
    s32 v5 = v4->mUnk_1614;
    if (v5 == 1) {
        return;
    }
    if (v5 != 2) {
        return;
    }
    v4->mUnk_1618 = 0;
    v4->func_0205a3a4(4);
}

void CCommuFieldState::func_v2(CFieldContext *a1, s32 a2) {
    func_ov002_0210fc08((CCommuContext *) a1);
}

void CCommuContext::func_v36(s32 a1) {
    mUnk_239c = a1;
}

void CCommuContext::func_v38(s32 a1) {
    mUnk_239e = a1;
}

void CCommuFieldState::func_v4(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    CFieldPlayer *v1;

    ((CFieldNormalStateBase *) this)->CFieldNormalStateBase::func_v4(a1);
    v1 = a1->func_v11(-1);
    v1->func_v35();
}

CCommuFieldState::~CCommuFieldState() {}

void func_ov002_0210c520(void *a0, CFieldWildPokemon *a1);

CCommuFieldState data_ov002_0212c4f4;
