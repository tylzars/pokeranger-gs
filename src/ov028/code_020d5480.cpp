#include "ov028/code_020d1b80_ov028.h"
#include "g3_inlines.h"

void CDemoActor::func_v2(s32 a1) {
    CActor::func_v2(a1);
}

void CDemoActor::func_ov028_020d548c(s32 a1) {
    s32 v1;

    v1 = mUnk_124;
    func_v5(a1, 0);
    func_02010968(v1);
    mUnk_b0.mUnk_00 = 6;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_1d4 = 1;
}

struct Unk0200fe58C_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

static inline Unk0201071cF *func_ov028_020d54d8_inline2(struct Unk0200fe58C_7 *a0, s32 a1) {
    return a0->mUnk_08[a1];
}

static inline s32 func_ov028_020d54d8_inline(CDemoActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CDemoActor::func_v3() {
    s32 v1;
    struct Unk0200fe58C_7 *v2;
    s32 v3;
    Unk0201071cF *v5;
    s32 v6;
    Unk020031ac *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;

    if (!mUnk_1c) {
        return;
    }
    if (func_v21() < 0) {
        v1 = mUnk_10;
        if (v1 == 0) {
            return;
        }
        v2 = (struct Unk0200fe58C_7 *) mUnk_1c->func_0200fe58((struct Unk0200fe58Y *) v1);
        if (!v2) {
            return;
        }
        v3 = mUnk_20.mUnk_22;
        v5 = func_ov028_020d54d8_inline2(v2, v3);
        v6 = v2->mUnk_0c ? v2->mUnk_0c[v3] : 0;
        if (!v5) {
            return;
        }
        v7 = func_v11();
        v8 = v7->mUnk_00 + mUnk_20.mUnk_24.mUnk_00 >> 0xc;
        v9 = v7->mUnk_04 + mUnk_20.mUnk_24.mUnk_04 -
                 (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 + func_ov028_020d54d8_inline(this)) >>
             0xc;
        mUnk_148.func_02011598((s32) v8, (s32) v9, (s32) (func_v21()), (void *) v5, (void *) v6, (s32) mUnk_144);
        v10 = mUnk_148.mUnk_18;
        func_ov028_020d5664(&mUnk_200, v8, v9, v10, v5, func_v21());
        v11 = mUnk_13c;
        v12 = mUnk_20.mUnk_48;
        if (v11 < 0x1f) {
            v13 = v12 * v11;
            v12 = v13 / 0x1f;
        }
        mUnk_148.mUnk_20 = v12 >> 0xc;
        if (v12 < 0x1000) {
            return;
        }
        data_020ab4a0.func_0200ce9c(&mUnk_200);
        return;
    }
    CActor::func_v3();
}

void func_ov028_020d5664(CDemoActor::CDraw *a0, s32 a1, s32 a2, s32 a3, struct Unk0201071cF *a4, s32 a5) {
    a0->mUnk_04 = a5;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_18 = (struct Unkov028_020d5684B *) a4;
    a0->mUnk_1c = a5;
}

s32 CDemoActor::CDraw::func_v2(s32 a1, struct UnkS32x2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_18->mUnk_04;
    G3_RestoreMtx(0);
    v2 = mUnk_1c + v1;
    v3 = mUnk_14;
    G3_Translate(mUnk_10, v3, v2);
    return 0;
}

void CDemoActor::CDraw::func_v3(IDrawableListener *a1) {
    CActor::CDrawImp *v1;

    v1 = &((CActor *) mUnk_0c)->mUnk_148;
    v1->func_v3(a1);
}
