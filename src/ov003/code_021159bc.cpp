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
#include "main/code_02010668.h"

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
    v1->InitBoxes(1);
    v2 = mUnk_220;
    InitObjTextBox(&mUnk_1d4, 0, 0, -0xf8fffd80, 0x20, 2, 0, 0, 0x280, mUnk_230, 4, v2 == 0x1000115 ? 0xe : 0xf, v2,
                   mUnk_21c, 0);
}

void CSkyObjMessage::func_ov003_02115c50() {
    mUnk_1d4.Release();
}

void CSkyObjMessage::func_ov003_02115c60(CActorDataManage *a1) {
    SetData(a1->FindData(0x252c, -1, 5), 0);
    mUsesFixedSortKey = 1;
    mFixedSortKey = 0x2000;
    mDrawImp.mPolygonId = 4;
    func_v5(1, 0);
}

void CSkyObjMessage::func_v2(s32 a1) {
    CActor::func_v2(a1);
    Unk020031ac p = *GetPosition();

    func_ov003_02115e80(&p);
}

void CSkyObjMessage::func_v3() {
    s32 v1;

    v1 = mUnk_224;
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 4) != 0) {
        gRenderer.AddDrawable(&mUnk_234);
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
    v1->ArrangeBox(0);
}

void CSkyObjMessage::func_ov003_02115d64(const u8 *a1, s32 a2) {
    mUnk_1d4.ClearBox(0, mUnk_21c);
    s32 b = func_ov003_02115ef0(a1);

    if (mUnk_224 & 2) {
        mUnk_22c = b + 0x20;
        mUnk_228 = 0x11;
        func_ov003_02115e28((0x80 - (mUnk_22c >> 1)) << 0xc, GetPosition()->mUnk_04, 0);
    } else {
        mUnk_228 = (mUnk_22c - b) >> 1;
    }
    mUnk_1d4.PrintText(0, 0, 0, a2, a1, 0);
}

void CSkyObjMessage::func_ov003_02115e28(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unk020031ac b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    if (a3 != 0) {
        b0.mUnk_00 = a1 - (mUnk_22c >> 1 << 0xc);
    }
    v1 = b0.mUnk_04;
    v2 = b0.mUnk_00;
    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mUnk_00 = v2;
    mMover.mPosition.mUnk_04 = v1;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    func_ov003_02115e80(&b0);
}

void CSkyObjMessage::func_ov003_02115e80(Unk020031ac *a1) {
    mUnk_1d4.SetBoxPosition(0, (a1->mUnk_00 >> 0xc) + mUnk_228, (a1->mUnk_04 >> 0xc) + 1);
}

void CSkyObjMessage::func_ov003_02115eac(Unk020031ac *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    Unk020031ac b0;

    v1 = a1->mUnk_00;
    v2 = a1->mUnk_04;
    b0.mUnk_00 = v1;
    b0.mUnk_04 = v2;
    if (a3 != 0) {
        b0.mUnk_00 = v1 - (mUnk_22c >> 1 << 0xc);
    }
    mMover.StartMoveByFrames(&b0, a2);
}

s32 CSkyObjMessage::func_ov003_02115ef0(const u8 *a1) {
    s32 v1;

    return NNSi_G2dFontGetStringWidth(gFonts.FindFont(mUnk_220), (v1 = mUnk_230), a1, 0);
}

s32 CSkyObjMessage::CDrawWindow::func_v2(s32 a1, Unk020031ac *a2) {
    CActor *v1;
    s32 v3;

    G3_RestoreMtx(0);
    v1 = mUnk_0c;
    v3 = v1->GetPosition()->mUnk_04 >> 0xc;
    G3_Translate((mUnk_0c->GetPosition()->mUnk_00 >> 0xc) + 4, v3 + 8, a1 + 1);
    return 1;
}

static inline void func_ov003_02115f94_inline3(s16 a0, s16 a1, s16 a2, s16 a3) {
    G3_Vtx(a0, a1, 0);
    G3_VtxXY(a2, a1);
    G3_VtxXY(a2, a3);
    G3_VtxXY(a0, a3);
}

void CSkyObjMessage::CDrawWindow::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    reg_G3_POLYGON_ATTR = (mUnk_0c->mAlpha << 16) | 0xc0;
    G3_Color(0);
    s16 w = ((CSkyObjMessage *) mUnk_0c)->mUnk_22c - 8;

    G3_Begin(1);
    G3_Vtx(0, -8, 0);
    G3_VtxXY(w, -8);
    G3_VtxXY(w, 8);
    G3_VtxXY(0, 8);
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

void CSkyObjMessage::Disable() {
    mUnk_224 = mUnk_224 & ~1;
}
