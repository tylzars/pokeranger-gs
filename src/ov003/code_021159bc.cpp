#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "g3_inlines.h"

const s16 data_ov003_0211983c[4] = {7, 7, 6, 4};

CSkyObjMessage::CSkyObjMessage() : mUnk_224(0), mUnk_228(0), mUnk_22c(0x80), mUnk_234(this) {}

CSkyObjMessage::~CSkyObjMessage() {}

void CSkyObjMessage::func_ov003_02115bac(s32 a1, s32 a2) {
    COBJText *v1;
    s32 v2;

    mUnk_220 = a1;
    mUnk_21c = a2;
    mUnk_230 = -1;
    v1 = &mUnk_1d4;
    v1->func_v2(1);
    v2 = mUnk_220;
    func_02006de4(&mUnk_1d4, 0, 0, -0xf8fffd80, 0x20, 2, 0, 0, 0x280, mUnk_230, 4, v2 == 0x1000115 ? 0xe : 0xf, v2,
                  mUnk_21c, 0);
}

void CSkyObjMessage::func_ov003_02115c50() {
    func_02006d98(&mUnk_1d4);
}

void CSkyObjMessage::func_ov003_02115c60(Unk0200e61cY *a1) {
    func_02010668((Unk02010668 *) (UnkS32x3 *) func_0200e61c((CActorDataManage *) a1, 0x252c, -1, 5), 0);
    mUnk_128 = 1;
    mUnk_130 = 0x2000;
    mUnk_148.mUnk_8a = 4;
    func_v5(1, 0);
}

void CSkyObjMessage::func_v2(s32 a1) {
    CActor::func_v2(a1);
    Unk020031ac p = *func_v11();

    func_ov003_02115e80(&p);
}

void CSkyObjMessage::func_v3() {
    s32 v1;

    v1 = mUnk_224;
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 4) != 0) {
        func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) &mUnk_234);
        return;
    }
    CActor::func_v3();
}

void CSkyObjMessage::func_ov003_02115d3c() {
    COBJText *v1;

    if ((mUnk_224 & 1) == 0) {
        return;
    }
    v1 = &mUnk_1d4;
    v1->func_v10(0);
}

void CSkyObjMessage::func_ov003_02115d64(const u8 *a1, s32 a2) {
    mUnk_1d4.func_v7(0, mUnk_21c);
    s32 b = func_ov003_02115ef0(a1);

    if (mUnk_224 & 2) {
        mUnk_22c = b + 0x20;
        mUnk_228 = 0x11;
        func_ov003_02115e28((0x80 - (mUnk_22c >> 1)) << 0xc, func_v11()->mUnk_04, 0);
    } else {
        mUnk_228 = (mUnk_22c - b) >> 1;
    }
    mUnk_1d4.func_v3(0, 0, 0, a2, a1, 0);
}

void CSkyObjMessage::func_ov003_02115e28(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct UnkS32x2 b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    if (a3 != 0) {
        b0.mUnk_00 = a1 - (mUnk_22c >> 1 << 0xc);
    }
    v1 = b0.mUnk_04;
    v2 = b0.mUnk_00;
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = v2;
    mUnk_b0.mUnk_04.mUnk_04 = v1;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    func_ov003_02115e80((Unk020031ac *) &b0);
}

void CSkyObjMessage::func_ov003_02115e80(Unk020031ac *a1) {
    mUnk_1d4.func_02007228(0, (a1->mUnk_00 >> 0xc) + mUnk_228, (a1->mUnk_04 >> 0xc) + 1);
}

void CSkyObjMessage::func_ov003_02115eac(Unk020031ac *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct UnkS32x2 b0;

    v1 = a1->mUnk_00;
    v2 = a1->mUnk_04;
    b0.mUnk_00 = v1;
    b0.mUnk_04 = v2;
    if (a3 != 0) {
        b0.mUnk_00 = v1 - (mUnk_22c >> 1 << 0xc);
    }
    mUnk_b0.func_020139a0((Unk020031ac *) (&b0), a2);
}

s32 CSkyObjMessage::func_ov003_02115ef0(const u8 *a1) {
    s32 v1;

    return NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, mUnk_220), (v1 = mUnk_230), a1, 0);
}

s32 CSkyObjMessage::CDrawWindow::func_v2(s32 a1, UnkS32x2 *a2) {
    CActor *v1;
    s32 v3;

    G3_RestoreMtx(0);
    v1 = mUnk_0c;
    v3 = v1->func_v11()->mUnk_04 >> 0xc;
    G3_Translate((mUnk_0c->func_v11()->mUnk_00 >> 0xc) + 4, v3 + 8, a1 + 1);
    return 1;
}

static inline void func_ov003_02115f94_inline(s16 a0, s16 a1) {
    reg_G3_VTX_XY = (u16) a0 | ((u16) a1 << 16);
}

static inline void func_ov003_02115f94_inline2(s16 a0, s16 a1, s16 a2) {
    reg_G3_VTX_16 = (u16) a0 | ((u16) a1 << 16);
    reg_G3_VTX_16 = (u16) a2;
}

static inline void func_ov003_02115f94_inline3(s16 a0, s16 a1, s16 a2, s16 a3) {
    func_ov003_02115f94_inline2(a0, a1, 0);
    func_ov003_02115f94_inline(a2, a1);
    func_ov003_02115f94_inline(a2, a3);
    func_ov003_02115f94_inline(a0, a3);
}

void CSkyObjMessage::CDrawWindow::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    reg_G3_POLYGON_ATTR = (mUnk_0c->mUnk_13c << 16) | 0xc0;
    reg_G3_COLOR = 0;
    s16 w = ((CSkyObjMessage *) mUnk_0c)->mUnk_22c - 8;

    G3_Begin(1);
    func_ov003_02115f94_inline2(0, -8, 0);
    func_ov003_02115f94_inline(w, -8);
    func_ov003_02115f94_inline(w, 8);
    func_ov003_02115f94_inline(0, 8);
    G3_End();
    G3_Begin(1);
    for (s32 i = 0; i < 4; i++) {
        s16 t = data_ov003_0211983c[i];

        func_ov003_02115f94_inline3(-i, -t, -(i + 1), t);
    }
    G3_End();
    G3_Translate(w, 0, 0);
    G3_Begin(1);
    for (s32 i = 0; i < 4; i++) {
        s16 t = data_ov003_0211983c[i];

        func_ov003_02115f94_inline3(i, -t, i + 1, t);
    }
    G3_End();
}

void CSkyObjMessage::func_v7() {
    mUnk_224 = mUnk_224 & ~1;
}

Unkov003_0211617c data_ov003_0212653c;
