#include "ov003/code_0210aa8c.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02109db8.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02102428.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CSkyActorIcon::CSkyActorIcon() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_04[i].Disable();
    }
    mUnk_4b4 = 0;
    mUnk_4c0 = 0;
    mUnk_4c4 = 0;
    mUnk_4c8 = 0;
    mUnk_4d8 = 0;
}

CSkyActorIcon::~CSkyActorIcon() {
    func_ov003_0210ac00();
}

void CSkyActorIcon::func_ov003_0210aba8(CActorDataManage *a1, CSkyActor *a2, s32 a3, s32 a4, s32 a5) {
    func_ov003_0210ac00();
    mUnk_4b4 = a2;
    func_ov003_0210abf0(a3, a4, a5);
    mUnk_4b8 = a1;
    mUnk_04[0].mFixedSortKey = 0xb01;
    mUnk_04[1].mFixedSortKey = 0xb01;
}

void CSkyActorIcon::func_ov003_0210abf0(s32 a1, s32 a2, s32 a3) {
    mUnk_4c0 = a1;
    mUnk_4c8 = a3;
    mUnk_4c4 = a2;
}

void CSkyActorIcon::func_ov003_0210ac00() {
    s32 v1;
    CSkyActor *v2;
    CSkyActor *v3;

    v1 = 0;
    v2 = mUnk_04;
    do {
        v3 = v2;
        v3->Disable();
        v2->SetData(0, 0);
        v1++;
        v2++;
    } while (v1 < 2);
    mUnk_4bc = -1;
    mUnk_4b4 = 0;
    mUnk_4c0 = 0;
    mUnk_4c4 = 0;
    mUnk_4c8 = 0;
    mUnk_4d8 = 0;
}

void CSkyActorIcon::func_ov003_0210ac68(s32 a1) {
    mUnk_4bc = a1;
    switch (a1) {
        case 2:
        case 3:
            for (s32 i = 0; i < 2; i++) {
                mUnk_04[i].Enable();
            }
            break;
        default:
            mUnk_04->Enable();
            break;
    }
    mUnk_4d8 = 0;
}

void CSkyActorIcon::func_ov003_0210acc8() {
    s32 v1;
    CSkyActor *v2;
    CSkyActor *v3;

    v1 = 0;
    v2 = mUnk_04;
    do {
        v3 = v2;
        v3->Disable();
        v2->SetData(0, 0);
        v1++;
        v2++;
    } while (v1 < 2);
    mUnk_4bc = -1;
    mUnk_4d8 = 0;
}

void CSkyActorIcon::func_v0(s32 a1) {
    s32 v1;
    struct ActorData *v2;
    CSkyActor *v3;
    CSkyActor *v4;
    s32 v14;

    v1 = mUnk_4bc;
    if (v1 == -1) {
        return;
    }
    if (mUnk_04[0].mData == 0 && (v2 = mUnk_4b8->FindData(v1 + 0x2340, -1, 5)) != 0) {
        mUnk_04[0].SetData(v2, 0);
        v3 = &mUnk_04[0];
        v3->SetAnim(1, 0);
        mUnk_04[1].SetData(v2, 0);
        v4 = &mUnk_04[1];
        v4->SetAnim(1, 0);
    }
    mUnk_4cc = mUnk_4b4->GetPosition()->mX;
    mUnk_4d0 = mUnk_4b4->GetPosition()->mY;
    mUnk_4d4 = mUnk_4b4->mHeightMotion.mBaseHeight + mUnk_4b4->mHeightMotion.mOffset;
    s32 flags = mUnk_4b4->mFlags & (SKY_ACTOR_IN_WORLD | SKY_ACTOR_CAMERA_ROLL);
    for (s32 i = 0; i < 2; i++) {
        struct Vec3 pos = mUnk_4b4->mWorldPosition;
        mUnk_04[i].mWorldPosition.x = pos.x;
        mUnk_04[i].mWorldPosition.y = pos.y;
        mUnk_04[i].mWorldPosition.z = pos.z;
        mUnk_04[i].SetPositionAndHeight(mUnk_4cc, mUnk_4d0, mUnk_4d4);
        mUnk_04[i].mScale = mUnk_4b4->mScale;
        mUnk_04[i].mAngle = mUnk_4b4->mAngle;
        mUnk_04[i].mFlags |= flags;
    }
    v14 = mUnk_4bc;
    switch (v14) {
        case 0:
            func_ov003_0210af2c(a1);
            break;
        case 1:
            func_ov003_0210afcc(a1);
            break;
        case 2:
            func_ov003_0210b02c(a1);
            break;
        case 3:
            func_ov003_0210b0e4(a1);
            break;
        case 4:
            func_ov003_0210b238(a1);
            break;
        case 5:
            func_ov003_0210b2c8(a1);
            break;
    }
    mUnk_4d8 = mUnk_4d8 + a1;
}

void CSkyActorIcon::func_ov003_0210af2c(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_4d8;
    v2 = v1 % 0x78;
    s32 w = FX_SinCosTable_[((u16) (v2 << 0xa) >> 4) << 1];
    v4 = mUnk_4c4 - ((u32) ((v2 >> 3 << 0xc) << 16) >> 16);
    s32 z = mUnk_4c8;
    mUnk_04[0].mDrawOffsetX = (w << 1) + mUnk_4c0;
    mUnk_04[0].mDrawOffsetY = v4 - z;
    v5 = mUnk_4b4->mScale;
    if (v2 < 0x1e) {
        v6 = v5 * v2;
        v5 = v6 / 0x1e;
    }
    mUnk_04[0].mDrawImp.mScaleX = v5;
    mUnk_04[0].mDrawImp.mScaleY = v5;
}

void CSkyActorIcon::func_ov003_0210afcc(s32 a1) {
    s32 v1;
    s32 sine;

    v1 = mUnk_4d8;
    sine = FX_SinIdx((u16) (v1 << 0xa));
    s32 x = mUnk_4c0;
    s32 y = mUnk_4c4;
    y -= (u32) ((v1 >> 1) << 0x1c) >> 0x10;
    y -= mUnk_4c8;
    mUnk_04[0].mDrawOffsetX = (sine << 2) + x;
    mUnk_04[0].mDrawOffsetY = y;
    s32 scale = mUnk_4b4->mScale;
    mUnk_04[0].mDrawImp.mScaleX = scale;
    mUnk_04[0].mDrawImp.mScaleY = scale;
}

void CSkyActorIcon::func_ov003_0210b02c(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = mUnk_4c4;
    v2 = mUnk_4c8;
    mUnk_04[0].mDrawOffsetX = mUnk_4c0 - 0x4000;
    mUnk_04[0].mDrawOffsetY = v1 - v2;
    v3 = mUnk_4c4;
    v4 = mUnk_4c8;
    mUnk_04[1].mDrawOffsetX = mUnk_4c0 + 0x4000;
    mUnk_04[1].mDrawOffsetY = v3 - v4;
    v6 = mUnk_4d8 + 0xa;
    v7 = mUnk_4b4->mScale;
    v8 = mUnk_4d8 % 0x14 * v7;
    v9 = v6 % 0x14 * v7;
    v10 = v8 / 0x14;
    mUnk_04[0].mDrawImp.mScaleX = v10;
    v11 = v9 / 0x14;
    mUnk_04[0].mDrawImp.mScaleY = v10;
    mUnk_04[1].mDrawImp.mScaleX = -v11;
    mUnk_04[1].mDrawImp.mScaleY = v11;
}

void CSkyActorIcon::func_ov003_0210b0e4(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    CSkyActor *v15;

    v1 = mUnk_4d8;
    v2 = mUnk_4c4;
    v3 = mUnk_4c8 + ((v1 >> 1) % 0xa << 0xc);
    mUnk_04[0].mDrawOffsetX = mUnk_4c0 - (v1 % 0x14 << 0xc);
    mUnk_04[0].mDrawOffsetY = v2 - v3;
    v4 = mUnk_4d8 + 0xa;
    v5 = v2 - (mUnk_4c8 + ((v4 >> 1) % 0xa << 0xc));
    mUnk_04[1].mDrawOffsetX = mUnk_4c0 + (v4 % 0x14 << 0xc);
    mUnk_04[1].mDrawOffsetY = v5;
    v6 = mUnk_4d8;
    v7 = mUnk_4b4->mScale;
    v8 = v6 % 0x14 * v7;
    v9 = v8 / 0x14;
    mUnk_04[0].mDrawImp.mScaleX = v9;
    v10 = v6 + 0xa;
    mUnk_04[0].mDrawImp.mScaleY = v9;
    v11 = v10 % 0x14 * v7;
    v12 = v11 / 0x14;
    mUnk_04[1].mDrawImp.mScaleX = -v12;
    mUnk_04[1].mDrawImp.mScaleY = v12;
    CSkyActor *v13 = mUnk_04;
    v14 = 0;
    do {
        v15 = v13;
        v15->Update(a1);
        v14++;
        v13++;
    } while (v14 < 2);
}

void CSkyActorIcon::func_ov003_0210b238(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;

    v1 = mUnk_4c4 - mUnk_4c8;
    mUnk_04[0].mDrawOffsetX = mUnk_4c0;
    mUnk_04[0].mDrawOffsetY = v1;
    v2 = mUnk_4d8;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    v6 = mUnk_4b4->mScale;
    v7 = ((s64) v3 * v6 + 0x800);
    mUnk_04[0].mDrawImp.mScaleX = v6;
    mUnk_04[0].mDrawImp.mScaleY = v7 >> 12;
}

void CSkyActorIcon::func_ov003_0210b2c8(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;

    v1 = mUnk_4c4 - mUnk_4c8;
    mUnk_04[0].mDrawOffsetX = mUnk_4c0;
    mUnk_04[0].mDrawOffsetY = v1;
    v2 = mUnk_4d8;
    v3 = 0x1000;
    if (v2 < 0xa) {
        v5 = v2 << 0xd;
        v3 = v5 / 0xa;
    } else if (v2 < 0xf) {
        v4 = v2 - 0xa << 0xc;
        v3 = 0x2000 - v4 / 5;
    }
    v6 = mUnk_4b4->mScale;
    v7 = ((s64) v3 * v6 + 0x800);
    mUnk_04[0].mDrawImp.mScaleX = v6;
    mUnk_04[0].mDrawImp.mScaleY = v7 >> 12;
}

void CSkyActorIcon::func_ov003_0210b358() {
    s32 i;

    for (i = 0; i < 2; i++) {
        CSkyActor *e = &mUnk_04[i];
        if (e->mEnabled && mUnk_04[i].mData) {
            e->Draw();
        }
    }
}

void CSkyActorIcon::func_ov003_0210b3a8(SkyCamera *a1) {
    for (s32 i = 0; i < 2; i++) {
        mUnk_04[i].mCamera = a1;
    }
}

void CSkyActorIcon::func_ov003_0210b3c4(s32 a1) {
    for (s32 i = 0; i < 2; i++) {
        mUnk_04[i].mUsesFixedSortKey = 1;
        mUnk_04[i].mFixedSortKey = a1;
    }
}
