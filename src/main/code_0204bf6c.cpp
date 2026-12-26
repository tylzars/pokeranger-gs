#include "unk_plain_types.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "ov002/code_0210bb3c_ov002.h"

CCommuFieldUpper::CCommuFieldUpper() : mUnk_04(0), mUnk_08(0) {}

CCommuFieldUpper::~CCommuFieldUpper() {
    func_v4();
}

void CCommuFieldUpper::func_v2() {
    s32 v1;

    v1 = data_020aa0c8.mUnk_1c;
    data_020aa0c8.func_02000ff0(1);
    if (!mUnk_04) {
        mUnk_04 = new CCommuFieldUpperNormal;
    }
    mUnk_04->func_v4();
    data_020aa0c8.func_02000ff0(v1);
}

s32 CCommuFieldUpper::func_v3() {
    return mUnk_04->func_v5();
}

void CCommuFieldUpper::func_v4() {
    if (mUnk_04) {
        mUnk_04->func_v6();
        if (mUnk_04) {
            delete mUnk_04;
            mUnk_04 = 0;
        }
    }
    mUnk_08 = 0;
}

s32 CCommuFieldUpper::func_v5() {
    s32 v2;

    if (mUnk_04) {
        v2 = func_0204decc((struct Unk01ff8050B **) mUnk_04);
        mUnk_08 = v2;
        if (v2 != 0) {
            return mUnk_04->func_v7();
        }
    }
    return 0;
}

void CCommuFieldUpper::func_v6() {
    s32 v2;

    if (!mUnk_04 || (v2 = mUnk_08) == 0) {
        return;
    }
    mUnk_04->func_v8();
}

void CCommuFieldUpper::func_v7() {
    s32 v2;

    if (!mUnk_04 || (v2 = mUnk_08) == 0) {
        return;
    }
    mUnk_04->func_v9();
}

void CCommuFieldUpper::func_v8() {
    s32 v2;

    if (!mUnk_04 || (v2 = mUnk_08) == 0) {
        return;
    }
    mUnk_04->func_v10();
}

void CCommuFieldUpper::func_0204c16c(s32 a1, s32 a2) {
    CCommuFieldUpperNormal *v1;
    s32 v2;

    v1 = mUnk_04;
    if (!v1) {
        return;
    }
    v2 = v1->func_0204df20();
    mUnk_04->func_v12(a1 / v2, a2 / v2);
}

void CCommuFieldUpper::func_0204c1c8() {
    CCommuFieldUpperNormal *v1;

    v1 = mUnk_04;
    if (v1 == 0) {
        return;
    }
    v1->func_0204de5c(-1);
}

void CCommuFieldUpper::func_0204c1e4() {
    CCommuFieldUpperNormal *v1;

    v1 = mUnk_04;
    if (v1 == 0) {
        return;
    }
    v1->func_0204df28();
}

struct Unk0204df28 *CCommuFieldUpper::func_0204c1fc(s32 a1) {
    return &mUnk_04->mUnk_70[a1];
}

void CCommuFieldUpper::func_0204c210(s32 a1) {
    CCommuFieldUpperNormal *v1;

    v1 = mUnk_04;
    if (v1) {
        v1->mUnk_d8 = a1;
    }
}

struct Unk0204df28 *CCommuFieldUpper::func_0204c220(s32 a1) {
    return &mUnk_04->mUnk_a6[a1];
}

void CCommuFieldUpper::func_0204c234(s32 a1) {
    CCommuFieldUpperNormal *v1;

    v1 = mUnk_04;
    if (v1) {
        v1->mUnk_dc = a1;
    }
}

void CCommuFieldUpper::func_0204c244() {
    struct Unk01ff8050B **v1;

    v1 = (Unk01ff8050B **) mUnk_04;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_2c(v1);
}
