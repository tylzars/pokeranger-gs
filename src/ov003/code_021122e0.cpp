#include "ov003/code_021122e0.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"

CSkyShotObject::CSkyShotObject() {}

void CSkyShotObject::Update(s32 a1) {
    s32 v1;
    CSkyActor *v2;

    v1 = mState;
    switch (v1) {
        case 2:
            func_ov003_02112390();
            break;
        case 3:
            func_ov003_0211259c();
            break;
        case 6:
            func_ov003_02112524();
            break;
    }
    UpdateHitPosition(0, 0);
    func_ov003_021125ec();
    CSkyActor::Update(a1);
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    v2 = &mUnk_2a4;
    v2->Update(a1);
}

void CSkyShotObject::func_ov003_02112390() {
    struct Vec3 sp14 = mWorldPosition;
    VEC_MultAdd(mUnk_258, &mUnk_278, &sp14, &sp14);
    mUnk_258 += mUnk_274;
    struct Vec3 sp8 = sp14;
    mWorldPosition.x = sp8.x;
    mWorldPosition.y = sp8.y;
    mWorldPosition.z = sp8.z;
    mViewDepth = mCamera->GetViewDepth(&mWorldPosition);
    s32 v3 = 0xa646e000 / (s64) mViewDepth;
    if (mUnk_278.z > 0 && sp14.z < 0) {
        s32 v5 = mUnk_264.z;
        s32 v6 = sp14.z - v5;
        if (v6 < 0) {
            v6 = -v6;
        }
        if (v5 < 0) {
            v5 = -v5;
        }
        s32 v7 = v6 / (v5 >> 0xc);
        v3 = FX_Mul(v3, v7);
        mUnk_2a4.mScale = v3;
    }
    mDrawImp.mScaleX = v3;
    mDrawImp.mScaleY = v3;
    s32 v8 = mCamera->GetFlatDepthFromTarget(&sp14);
    mFixedSortKey = 0xc00 - (v8 >> 0xc);
    s32 sp4;
    s32 sp0;
    mCamera->ProjectToScreen(&sp14, &sp4, &sp0);
    SetPositionXY(sp4 << 0xc, sp0 << 0xc);
    if (v3 >= 0) {
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 <= 0x400000 && UpdateHasLeftScreen(FX_Mul(v3, mHitRadius) + 0x20000) != TRUE) {
            return;
        }
    }
    Disable();
}

void CSkyShotObject::func_ov003_02112524() {
    s32 v2 = ++mUnk_290;
    if (v2 >= mUnk_298) {
        Disable();
        return;
    }
    if (v2 <= mUnk_294) {
        return;
    }
    CSkyContext *v3 = gCurrentSkyContext;

    if (IsHitting(&v3->mPlayer) != TRUE) {
        return;
    }
    v3->mPlayer.func_ov003_0210d4b4(0, 0, 0x3c, mUnk_25c);
}

void func_ov003_0211259c(void) {}

void CSkyShotObject::func_ov003_021125a0() {
    mState = 0;
    mFlags = 0;
    mFlags |= SKY_ACTOR_DEPTH_FROM_Z;
    mUnk_290 = 0;
    mUnk_2a4.func_ov003_0210b448(this, &gSkyCameras[1]);
    mUnk_2a4.mFlags = mUnk_2a4.mFlags | 0x80000000;
    mUnk_2a4.func_ov003_0210b4e0(0x20);
}

void CSkyShotObject::func_ov003_021125ec() {
    s32 v2;
    CSkyContext *v3;
    s32 sp8;
    s32 sp4;

    if ((mFlags & 0x80000000) != 0) {
        return;
    }
    struct Vec3 spc = mWorldPosition;
    v2 = spc.z;
    v3 = gCurrentSkyContext;
    if (v2 <= -0x5000) {
        return;
    }
    if (v2 >= 0x5000) {
        return;
    }
    mCamera->ProjectToScreen(&spc, &sp8, &sp4);
    SetPositionXY(sp8 << 0xc, sp4 << 0xc);
    if ((v3->mFlags & 0x80) == 0) {
        return;
    }
    if (IsHitting(&v3->mPlayer) != TRUE) {
        return;
    }
    mFlags = (mFlags | 0x80000000) & ~2;
    v3->mPlayer.func_ov003_0210d4b4(0, 0, 0x3c, mUnk_25c);
    Disable();
}

BOOL CSkyActor::IsHitting(CSkyActor *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    BOOL v4;

    v1 = a1->mHitX - mHitX;
    v2 = a1->mHitY - mHitY;
    v3 = a1->mHitRadius + mHitRadius;
    v4 = FALSE;
    if ((v1 < 0 ? -v1 : v1) > v3) {
        return v4;
    }
    if ((v2 < 0 ? -v2 : v2) > v3) {
        return v4;
    }
    if ((s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12) <=
        (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        v4 = TRUE;
    }
    return v4;
}

void CSkyShotObject::Draw() {
    CSkyActor *v1;

    if ((mFlags & 0x20000000) != 0) {
        return;
    }
    CSkyActor::Draw();
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    v1 = &mUnk_2a4;
    v1->Draw();
}

static inline s32 UpdateHasLeftScreen_inline(Vec2 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (a0->mX >= a1 && a0->mX < a1 + a3 && a0->mY >= a2 && a0->mY < a2 + a4) {
        return 1;
    }
    return 0;
}

BOOL CSkyActor::UpdateHasLeftScreen(s32 a1) {
    s32 v3 = a1 * 2 + 0x100000;
    s32 v4 = a1 * 2 + 0xc0000;
    s32 v2 = -a1;

    if ((mFlags & 0x40000000) != 0) {
        if (!UpdateHasLeftScreen_inline(GetPosition(), v2, v2, v3, v4)) {
            return TRUE;
        }
    } else if (UpdateHasLeftScreen_inline(GetPosition(), v2, v2, v3, v4)) {
        mFlags |= 0x40000000;
    }
    return FALSE;
}

CSkyShotObject::~CSkyShotObject() {}
