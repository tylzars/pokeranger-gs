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

struct Unk0204c16c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0204c16cC **mUnk_04;
};

struct Unk0204c16cC {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 (*mUnk_30)(...);
};

void UnkStruct_0204c1c8::func_0204c16c(s32 a1, s32 a2) {
    struct Unk0204c16cC **v1;
    s32 v2;
    struct Unk0204c16cC **v3;

    v1 = (Unk0204c16cC **) mUnk_04;
    if (!v1) {
        return;
    }
    v2 = ((CCommuFieldUpperNormal *) v1)->func_0204df20();
    v3 = (Unk0204c16cC **) mUnk_04;
    ((CCommuFieldUpperNormal *) v3)->func_v12(a1 / v2, a2 / v2);
}

void UnkStruct_0204c1c8::func_0204c1c8() {
    s32 v1;

    v1 = (s32) mUnk_04;
    if (v1 == 0) {
        return;
    }
    ((CCommuFieldUpperNormal *) v1)->func_0204de5c(-1);
}

void func_0204c1e4(struct Unk0204c1e4 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    ((CCommuFieldUpperNormal *) v1)->func_0204df28();
}

s32 func_0204c1fc(struct Unk0204c1fcZ *a0, s32 a1) {
    return a1 * 6 + (a0->mUnk_04 + 0x70);
}

void func_0204c210(struct Unk0204c210 *a0, s32 a1) {
    struct Unk0204c210B *v1;

    v1 = a0->mUnk_04;
    if (v1) {
        v1->mUnk_d8 = a1;
    }
}

struct UnkU16x3 *func_0204c220(struct Unk0204c220Z *a0, s32 a1) {
    return (struct UnkU16x3 *) (a1 * 6 + (a0->mUnk_04 + 0xa6));
}

void func_0204c234(CCommuFieldUpper *a0, s32 a1) {
    CCommuFieldUpperNormal *v1;

    v1 = a0->mUnk_04;
    if (v1) {
        v1->mUnk_dc = a1;
    }
}

void UnkStruct_0204c1c8::func_0204c244() {
    struct Unk01ff8050B **v1;

    v1 = (Unk01ff8050B **) mUnk_04;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_2c(v1);
}
