#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020db61c.h"
#include "ov002/code_0211192c.h"
#include "code_0208cf44.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020f94d4.h"
#include "main/code_02047974.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02062d28.h"

struct Unkov002_0210b420 {
    /* 00 */ Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern Unk020a1e78 data_ov002_02121764;

void func_ov002_0210b420(struct Unkov002_0210b420 *a0) {
    a0->mUnk_00 = (Unk020a1e78 *) (&data_020a29bc);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_00 = &data_ov002_02121764;
}

CCommuFieldPartnerPokemonState::CCommuFieldPartnerPokemonState() : mUnk_148(0) {}

CCommuFieldPartnerPokemonState::~CCommuFieldPartnerPokemonState() {}

void CCommuField::func_v11() {
    LoadResource();
    mUnk_08 = 1;
}

s32 CCommuField::func_v2() {
    s32 v1;

    if (((UnkStruct_020422a4 *) mUnk_20)->func_020449d8() != 0) {
        v1 = data_020b974c.mUnk_178;
        if (v1 != 2 && v1 != 3) {
            data_020b974c.mUnk_194 = 1;
            return -2;
        }
        data_020b974c.mUnk_194 = 2;
    }
    data_020b4da4.func_0201d5b4();
    func_02022694();
    return func_ov002_020d337c(mUnk_14, mUnk_20);
}

void CCommuField::func_v3() {
    func_ov002_020d3660();
    ((UnkStruct_020b4da4 *) ((struct Unk0201d6b4 *) ((s32) &data_020b4da4)))->func_0201dd18();
}

void CCommuField::func_v4() {
    CFieldScene::func_v4();
}

void CCommuField::func_v7(s32 a1) {
    CCommuField *a0 = this;
    ((CFieldScene *) a0)->CFieldScene::func_v7(a1);
    a0->mUnk_14->mUnk_21bc = a0->mUnk_20->mUnk_20;
    a0->mUnk_20->mUnk_20 = 0;
}

void CCommuField::func_v14() {}

CCommuPlayer::CCommuPlayer() {
    func_ov002_020f7724(0x1cc, 0x18);
    mUnk_7dc |= 0x200;
    ((CCommuTextPrimitive *) &mUnk_1248)->func_v4();
}

void CCommuPlayer::func_v2(s32 a1) {
    Unk020031ac *v1;

    CFieldPlayer::func_ov002_02100188(a1);
    if (!mUnk_04_0) {
        return;
    }
    v1 = func_v11();
    ((CCommuTextPrimitive *) &mUnk_1248)->func_v9(*(Unkov002_02113180Y *) &v1->mUnk_00);
    ((CCommuTextPrimitive *) &mUnk_1248)->func_v5(a1);
}

void CCommuPlayer::func_v3() {
    CFieldActor::func_v3();
    if (!mUnk_04_0) {
        return;
    }
    func_ov002_02113020((struct Unk0200cef8 *) &mUnk_1248);
}

void func_ov002_0210b72c(struct Unkov002_02100678Y *a0) {
    func_ov002_02100678(a0);
    if (((CFieldActor *) a0)->mUnk_1d8.mUnk_3b4 == 4) {
        return;
    }
    ((CActorIcon *) (&((CFieldActor *) a0)->mUnk_1d8))->func_0204f3a8(4);
    data_020b617c.func_0202208c(0);
}

void func_ov002_0210b764(s32 a0) {
    ((CActorIcon *) ((a0 + 0x1d8)))->func_0204f508();
}

void func_ov002_0210b774(struct Unkov002_0210b774 *a0, s32 a1) {
    a0->mUnk_7f4 = 9;
    a0->mUnk_8a4 = a1;
}

static inline BOOL func_ov002_0210b784_inline() {
    return (data_020b974c.mUnk_58 & 2) != 0;
}

// non-matching: regs, order
s32 CCommuPlayer::func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    CCommuPlayer *a0 = this;
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    CCommuContext *v9;
    s32 v10;

    v1 = data_020b99f8;
    v2 = a0->mUnk_8aa;
    if (v2 != v1->vfunc_74()) {
        return 0;
    }
    v3 = a0->mUnk_7f4;
    switch (v3) {
        case 3:
        case 4:
        case 5:
        case 8:
            return 0;
    }
    v4 = a4;
    if (func_ov002_0210b784_inline()) {
        v6 = v4 * 0x19;
        v7 = v6 / 0xa;
        v8 = v7 % 0xa;
        if (v8 > 0) {
            v7 = v7 - v8 + 0xa;
        }
        v4 -= v7 / 0xa;
        if (v4 < 1) {
            v4 = 1;
        }
    }
    if (((CFieldPlayer *) a0)->CFieldPlayer::func_v34(a1, a2, a3, v4, a5, a6) != 0) {
        v9 = (CCommuContext *) data_ov002_021260e0;
        v10 = data_020b99fc->mUnk_10;
        if (v10 == (s32) v9->func_v14(0x18)) {
            v9->mUnk_1f18 = 1;
            v9->mUnk_1f1c = 0;
        }
        return 1;
    }
    return 0;
}

void CCommuPlayer::func_v12(struct Unk020031ac *param_1, s32 a2) {
    CCommuPlayer *a0 = this;
    Unk020031ac *a1 = param_1;
    func_020139d8((struct Unk020139d8 *) &a0->mUnk_b0, a1, a2);
    ((CActor *) a0)->func_v5(2, 0);
    a0->mUnk_7f4 = 0xa;
}

void func_ov002_0210b950(CCommuPlayer *a0) {
    a0->mUnk_82c = 0;
    a0->mUnk_848 = 0;
    a0->func_v17(0x7fff);
    a0->mUnk_13c = 0x1f;
    a0->func_v16();
}

void func_ov002_0210b994(struct Unkov002_0210b994Z *a0, s32 a1) {
    func_0208cfc4((char *) a0->mUnk_12c0, (const char *) data_020b99f8->func_020445fc(a1), 0x1f);
    a0->mUnk_12bc = GetStringLength(a0->mUnk_12c0);
}

void func_ov002_0210b9d0(CCommuPlayer *a0) {
    ((CCommuTextPrimitive *) &a0->mUnk_1248)->func_v7(3, 0);
}

void func_ov002_0210b9f4(struct Unkov002_0210b9f4Z *a0) {
    a0->mUnk_1254 = 1;
}

void func_ov002_0210ba04(struct Unkov002_0210ba04Z *a0) {
    a0->mUnk_1254 = 0;
}

void func_ov002_0210ba14(CCommuPlayer *a0, s32 a1) {
    s32 v1;

    switch (a1) {
        case 0:
            v1 = 4;
            break;
        case 1:
            v1 = 5;
            break;
        case 2:
            v1 = 6;
            break;
        case 3:
            v1 = 7;
            break;
        default:
            v1 = 8;
            break;
    }
    ((CCommuTextPrimitive *) &a0->mUnk_1248)->func_v7(v1, 0);
}

void CCommuPlayer::func_v35() {
    CCommuPlayer *a0 = this;
    s32 v1;

    a0->mUnk_82c = 0;
    a0->mUnk_848 = 0;
    a0->func_v17(0x7fff);
    a0->mUnk_13c = 0x1f;
    ((CActorIcon *) &a0->mUnk_1d8)->func_0204f508();
    a0->func_v16();
    v1 = a0->mUnk_7f4;
    if (v1 == 3 || v1 == 8) {
        a0->mUnk_7f4 = 0;
    }
}

s32 CCommuPlayer::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}
