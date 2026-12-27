#include "ov002/code_020f6224.h"
#include "main/code_0200e724.h"
#include "unk_virtuals.h"
#include "ov002/code_020f6de4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02003060.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0203f000.h"
#include "fx_mtx44.h"

void func_ov002_020f6224(struct ActorDataAsyncLoad *a0) {
    a0->mState = 0;
    a0->mKindMask = 0;
    a0->mLoadFlags = 0;
    a0->mData = 0;
    a0->mFile.Unload();
}

void ActorDataAsyncLoad::func_ov002_020f6248() {
    mFile.Unload();
}

s32 ActorDataAsyncLoad::func_ov002_020f6258(CActorDataManage *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                                            s32 a8, s32 a9, s32 a10) {
    if (mState == 0) {
        gBinaryFileLoadManage->Load(&mFile, a2, 0, 1);
        mDataManage = a1;
        mKindMask = a3;
        mLoadFlags = a4;
        mState = 1;
        mBuffer = a5;
        mBufferSize = a6;
        mCharAddress = a7;
        mCharArg = a8;
        mPaletteAddress = a9;
        mPaletteArg = a10;
        return 1;
    }
    return 0;
}

s32 ActorDataAsyncLoad::func_ov002_020f62f8() {
    s32 v1;
    s32 v2;
    struct ActorData *v3;

    v1 = mState;
    switch (v1) {
        case 1:
            v2 = mFile.mFileLoadState == 5;
            if (v2 != 0) {
                mData = mDataManage->CreateData(&mFile, mKindMask, mLoadFlags | 0x10, mBuffer, mBufferSize,
                                                mCharAddress, mCharArg, mPaletteAddress, mPaletteArg);
                mFile.Unload();
                mState = 2;
            }
            break;
        case 2:
            v3 = mData;
            if (v3 != 0) {
                FreeActorSourceData(v3);
            }
            mState = 0;
            return 1;
        case 0:
            break;
    }
    return 0;
}

CFieldActor::CFieldActor() {
    mUnk_7dc = 0;
    mUsesAngleSnap = 1;
    mUnk_7da = 0x7fff;
    mUnk_1d8.Setup(&gFieldStationedActorDataManage, this, 0, 0, 0x20000);
    mUnk_7b6 = 0;
    mUnk_7b8 = 0x18;
    mUnk_7ba = 0;
    mFieldCamera = 0;
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7cc.mX = 0;
    mUnk_7cc.mY = 0;
    if (gFieldStationedActorDataManage.mShadowData != 0) {
        mUnk_5e0.SetData(gFieldStationedActorDataManage.mShadowData, 0);
        mUnk_5e0.Enable();
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mSortOffsetY = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mAlpha = 0x10;
        mUnk_5e0.mDrawImp.mPolygonId = 1;
    }
    mUnk_7dc |= 8;
    for (s32 i = 0; i < 4; i++) {
        mUnk_5b0[i] = 0;
        mUnk_5c0[i] = -1;
    }
    mUnk_7bc = 0;
    mUnk_7be = 0;
    mUnk_7bf = 0;
    mUnk_7ec = 0;
    mUnk_7ee = 0;
    mUnk_7b9 = -1;
    mUnk_7b4 = 0;
    mUnk_7b5 = 0;
}

void CFieldActor::func_v4() {
    ActorData *v1;

    CActor::func_v4();
    mUsesAngleSnap = 1;
    mUnk_7dc = 0;
    mUnk_7da = 0x7fff;
    mUnk_7b6 = 0;
    mUnk_7b8 = 0x18;
    mUnk_7ba = 0;
    mFieldCamera = 0;
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7cc.mX = 0;
    mUnk_7cc.mY = 0;
    v1 = gFieldStationedActorDataManage.mShadowData;
    if (v1 != 0) {
        mUnk_5e0.SetData(v1, 0);
        mUnk_5e0.Enable();
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mSortOffsetY = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mAlpha = 0x10;
        mUnk_5e0.mDrawImp.mPolygonId = 1;
    }
    mUnk_7dc = mUnk_7dc | 8;
    for (s32 v5 = 0; v5 < 4; v5++) {
        mUnk_5b0[v5] = 0;
        mUnk_5c0[v5] = -1;
    }
    mUnk_7bc = 0;
    mUnk_7be = 0;
    mUnk_7bf = 0;
    mUnk_7ec = 0;
    mUnk_7ee = 0;
    mUnk_7b9 = -1;
    mUnk_7b4 = 0;
    mUnk_7b5 = 0;
}

static inline void func_ov002_020f6cf8_inline(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX + b.mX;
    c.mY = a.mY + b.mY;
}

void CFieldActor::func_ov002_020f6cf8() {
    if (mUnk_5e0.mData == 0 && gFieldStationedActorDataManage.mShadowData != 0) {
        mUnk_5e0.SetData(gFieldStationedActorDataManage.mShadowData, 0);
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mSortOffsetY = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mAlpha = 0x10;
        mUnk_5e0.mDrawImp.mPolygonId = 1;
    }
    Vec2 b1 = *GetPosition();
    b1.mX += mAnimPlayer.mOffset.mX;
    b1.mY += mAnimPlayer.mOffset.mY;
    Vec2 b0;
    func_ov002_020f6cf8_inline(b0, b1, mUnk_7cc);
    mUnk_5e0.SetPosition(&b0);
    mUnk_5e0.Enable();
}

static inline Unk020031acB func_v2_inline(const Vec2 &a0, const Vec2 &a1) {
    Unk020031acB v1(a0);

    v1.mX += a1.mX;
    v1.mY += a1.mY;
    return v1;
}

static inline void func_v2_inline5(CActor *a0, const Vec2 &a1, const Vec2 &a2) {
    Vec2 v1;

    v1.mX = a1.mX + a2.mX;
    v1.mY = a1.mY + a2.mY;
    a0->SetPosition(&v1);
}

static inline BOOL func_v2_inline2(s32 a0, s32 a1) {
    return a0 != a1;
}

static inline BOOL func_v2_inline4(CActorEffect *a0) {
    return a0->mEffectState != EFFECT_STATE_NONE && a0->mEffectState != EFFECT_STATE_DONE;
}

static inline BOOL func_v2_inline3(u32 a0, u32 a1) {
    return (a0 & a1) != 0;
}

void CFieldActor::func_v2(s32 a1) {
    CFieldContext *v6;
    struct UnkS16x3 *v7;
    class CMapPlacementDataLayerWallAttribute *v8;
    s32 v9;
    s32 i;

    Unk020031acB v1(mMover.mPosition);
    v6 = gFieldContext;
    switch (mUnk_7e0) {
        case 1:
            if ((mMoveDirection.mX > 0 && GetPosition()->mX - mUnk_7e4.mX >= 0x60000) ||
                (mMoveDirection.mX < 0 && mUnk_7e4.mX - GetPosition()->mX >= 0x60000)) {
                mHeightMotion.StartJump(0x40000, 0x20, 0x40000);
                func_v23();
                mUnk_7e0 = 2;
            }
            break;
        case 2:
            if (!IsMoving()) {
                mDrawImp.StopAfterimages(1);
                mHeightMotion.mOffset = 0;
                mHeightMotion.mFlags &= ~0x80000000;
                mHeightMotion.mBaseHeight = 0;
                mFixedSortKey = 0;
                mUsesFixedSortKey = 0;
                mUnk_7e0 = 0;
            }
            break;
    }
    if (mUnk_7ee > 0) {
        mUnk_7ec += a1;
        if (mUnk_7ec < mUnk_7ee) {
            v9 = mUnk_7be + (mUnk_7bf - mUnk_7be) * mUnk_7ec / mUnk_7ee;
        } else {
            v9 = mUnk_7bf;
            mUnk_7be = 0;
            mUnk_7bf = 0;
            mUnk_7ec = 0;
            mUnk_7ee = 0;
        }
        mAlpha = v9;
    }
    CActor::func_v2(a1);
    mUnk_7dc &= ~0x10;
    if (func_ov002_020e9be0_inline(2) && v6->mUnk_1df4 != 0) {
        Vec2 v2;
        if ((v6->mUnk_1df4)->func_ov002_020f88ac(&v1, &mMover.mPosition, 0x7000, 0, &v2, 0, 0, 1)) {
            SetPosition(&v2);
            mUnk_7dc |= 0x10;
        }
    }
    if (func_ov002_020e9be0_inline(8) && v6->mStateId == 7 && !func_ov002_020e9be0_inline(4)) {
        if (IsMoving()) {
            func_v5(2, 0);
        } else {
            func_v5(1, 0);
        }
    }
    if (func_v2_inline2(mUnk_1d8.mKind, -1)) {
        v7 = mAnimPlayer.GetPoint(0);
        if (v7) {
            mUnk_1d8.SetOffset(v7->mUnk_00 << 4, 0, (v7->mUnk_04 - v7->mUnk_02) << 4);
        } else {
            mUnk_1d8.SetOffset(0, 0, 0x20000);
        }
        mUnk_1d8.Update(a1);
    }
    if (mUnk_5e0.mEnabled) {
        Unk020031acB v4 = func_v2_inline(*GetPosition(), mAnimPlayer.mOffset);
        func_v2_inline5(&mUnk_5e0, v4, mUnk_7cc);
        mUnk_5e0.func_v2(a1);
    }
    if (func_ov002_020e9be0_inline(1) && func_v24()) {
        s32 k = mAnimPlayer.mElapsedTime;
        v9 = (k >> 12) % func_v25();
        if (mUnk_7b9 != 0 && v9 == 0) {
            func_ov002_020f7a40(1, 1);
        }
        mUnk_7b9 = v9;
    } else {
        mUnk_7b9 = -1;
    }
    if (func_v2_inline3(mDrawImp.mDrawFlags, 1)) {
        if (mUnk_7d8 > 0 && mUnk_7d6 >= mUnk_7d8) {
            mDrawImp.ClearOutline();
            mUnk_7d8 = -1;
            mUnk_7d6 = 0;
        } else {
            mUnk_7d6 += a1;
            u16 c = mUnk_7d4;
            s32 r = c & 0x1f;
            s32 g = (c & 0x3e0) >> 5;
            s32 b = (c & 0x7c00) >> 10;
            s32 k = (mUnk_7d6 & 0x20) ? (mUnk_7d6 & 0x1f) : 0x1f - (mUnk_7d6 & 0x1f);
            r = ((0x1f - r) * k + (r << 5)) / 32;
            g = ((0x1f - g) * k + (g << 5)) / 32;
            b = ((0x1f - b) * k + (b << 5)) / 32;
            mDrawImp.mOutlineColor = r | (g << 5) | (b << 10);
        }
    }
    v9 = RandomBelow(0x20);
    for (i = 0; i < 4; i++) {
        if (mUnk_5b0[i] == 0) {
            continue;
        }
        Vec2 v5 = *GetPosition();
        if (mUnk_5c0[i] >= 0) {
            v7 = mAnimPlayer.GetPoint(mUnk_5c0[i]);
            if (v7) {
                v5.mX += v7->mUnk_00 << 4;
                v5.mY += v7->mUnk_02 << 4;
            }
        }
        mUnk_5b0[i]->SetPosition(&v5);
        v6->mEffectManage.SetUpdatingOnce(mUnk_5b0[i], 1);
        switch (mUnk_5d0[i]) {
            case 1:
                if (v6->IsOutsidePlayerSpot(v5)) {
                    if (!func_v2_inline4(mUnk_5b0[i])) {
                        mUnk_5b0[i]->StartEffect(v9, -1, 0);
                    }
                } else {
                    if (func_v2_inline4(mUnk_5b0[i])) {
                        mUnk_5b0[i]->StopEffect(0);
                    }
                }
                break;
            case 0:
            default:
                SetEffectFacingAngle(mUnk_5b0[i], (u16) (mFacingAngle + mUnk_7bc));
                break;
        }
        mUnk_5b0[i]->func_v2(a1);
    }
    i = 0;
    if (func_ov002_020e9be0_inline(0x80) && !func_v2_inline2(mUnk_7e0, 0)) {
        v8 = (CMapPlacementDataLayerWallAttribute *) v6->mPlacementData.FindLayer(MAP_LAYER_SHADOW);
        if (v8) {
            v9 = v8->GetTile(v8->GetTileIndexAtPosition(GetPosition()));
            if (v9 >= 1 && v9 <= 50) {
                i = 1;
            }
        }
    }
    if (i) {
        mUnk_7dc |= 0x100;
    } else {
        mUnk_7dc &= ~0x100;
    }
}

static inline CFieldContext *GetData_020f7514() {
    return gFieldContext;
}

void CFieldActor::func_v3() {
    CFieldContext *v1 = GetData_020f7514();

    s32 f = (mUnk_7dc & 0x100) != 0;
    if (f) {
        s32 c = mUnk_7da;
        s32 g = ((c & 0x3e0) >> 5) * 0x1a;
        s32 b = ((c & 0x7c00) >> 0xa) * 0x1a;
        s32 r = (c & 0x1f) * 0x1a;
        mDrawImp.mColor = (r / 0x20) | (g / 0x20 << 5) | (b / 0x20 << 0xa);
    } else {
        mDrawImp.mColor = mUnk_7da;
    }
    CActor::func_v3();
    mUnk_1d8.Draw();
    if (mUnk_5e0.mEnabled) {
        s32 show = 1;
        CMapPlacementDataLayerFloorAttribute *v8 =
            (CMapPlacementDataLayerFloorAttribute *) v1->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
        if (v8) {
            s32 v9 = v8->GetTile(v8->GetTileIndexAtPosition(GetPosition()));
            if (v9 == 0xe || v9 == 0x1f) {
                show = 0;
            }
        }
        if (show) {
            s32 x;
            s32 y;
            s32 h = mHeightMotion.mBaseHeight + mHeightMotion.mOffset + func_ov002_020f7514_inline();
            if (h > 0x100000 || h < 0) {
                x = 0;
                y = 0;
            } else if (h <= 0x20000) {
                x = mUnk_7c4;
                y = mUnk_7c8;
            } else {
                s32 d = 0x100000 - h;
                x = (((s64) FX_Mul(mUnk_7c4, d) << 0xc) / 0xe0000);
                y = (((s64) FX_Mul(mUnk_7c8, d) << 0xc) / 0xe0000);
            }
            mUnk_5e0.mDrawImp.mScaleX = x;
            mUnk_5e0.mDrawImp.mScaleY = y;
            mUnk_5e0.func_v3();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_5b0[i]) {
            v1->mEffectManage.SetDrawingOnce(mUnk_5b0[i], 1);
        }
    }
}

void CFieldActor::func_ov002_020f7724(s32 a1, s32 a2) {
    mUnk_7dc = mUnk_7dc | 1;
    mUnk_7b6 = a1;
    mUnk_7b8 = a2;
}

void CFieldActor::func_ov002_020f7740() {
    mUnk_7dc = mUnk_7dc & ~1;
    mUnk_7b6 = 0x1cc;
    mUnk_7b8 = 0x18;
}

void CFieldActor::func_ov002_020f7764(s32 a1, s32 a2) {
    mUnk_7d4 = a1;
    mDrawImp.SetOutline(a1);
    mUnk_7d6 = 0;
    mUnk_7d8 = a2;
}

void CFieldActor::func_ov002_020f7794(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1 << 0xc;
    v2 = a2 << 0xc;
    mUnk_7c4 = v1 / 0x40;
    mUnk_7c8 = v2 / 0x20;
}

void CFieldActorManage::func_v3() {
    CFieldContext *v1 = gFieldContext;
    Vec2 pos = *(Vec2 *) &v1->mCamera.mCenter.mX;
    if (mActors == 0) {
        return;
    }
    for (u32 i = 0; i < mCapacity; i++) {
        CFieldActor *v9 = ((CFieldActor **) mActors)[i];
        if (v9 && v9->mEnabled) {
            s32 v10 = (v9->mUnk_7dc & 0x20) != 0;
            if (v10 || (AbsValue(pos.mX - v9->GetPosition()->mX) < 0xc0000 &&
                        AbsValue(pos.mY - v9->GetPosition()->mY) < 0xa0000)) {
                v9->func_v3();
            }
        }
    }
}

s32 CFieldActor::func_v22(struct Vec2 a1) {
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    Vec2 spc;
    Vec2 sp4;

    mUnk_7e4.mX = a1.mX;
    mUnk_7e4.mY = a1.mY;
    v2 = GetPosition()->mX - a1.mX;
    v3 = AbsValue(v2) < 0x1000 ? RandomBelow(2) : v2 <= 0;
    mUnk_7e0 = 1;
    if (v3 == 0) {
        v5 = a1.mX;
        spc.mY = GetPosition()->mY;
        spc.mX = v5 - 0xc0000;
        StartMoveBySpeed(&spc, 0x3000);
    } else {
        v6 = a1.mX;
        sp4.mY = GetPosition()->mY;
        sp4.mX = v6 + 0xc0000;
        StartMoveBySpeed(&sp4, 0x3000);
    }
    mDrawImp.StartAfterimages(3, 8, 0x7fff, 0);
    mUsesFixedSortKey = 1;
    mFixedSortKey = 0x802;
    return 1;
}

void CFieldActor::func_ov002_020f79e4(s32 a1, s32 a2) {
    if (a2 > 1) {
        mUnk_7be = mAlpha;
        mUnk_7bf = a1;
        mUnk_7ec = 0;
        mUnk_7ee = a2;
        return;
    }
    mUnk_7be = 0;
    mUnk_7bf = 0;
    mUnk_7ec = 0;
    mUnk_7ee = 0;
    mAlpha = a1;
}

s32 CFieldActor::func_v24() {
    return mAnimId == 2;
}

void CFieldActor::func_ov002_020f7a40(s32 a1, s32 a2) {
    CFieldContext *const v1 = GetData_020f7514();
    s32 v2;
    CMapPlacementDataLayerFloorAttribute *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0203f478 *v7;
    s32 v8;
    s32 v9;
    Vec2 *v10;
    s32 v11;
    s32 v12;

    v2 = 0;
    v3 = (CMapPlacementDataLayerFloorAttribute *) v1->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    v4 = (mUnk_7dc & 0x200) != 0;
    v5 = mUnk_7b6;
    v6 = -1;
    if (v4 == 0) {
        v7 = gFieldMapDataManage.GetRow(gFieldContext->mMapId);
        if (v3 != 0) {
            v2 = v3->GetTile(v3->GetTileIndexAtPosition(GetPosition()));
        }
        switch (v2) {
            case 0:
            default:
                v5 = v7->mUnk_28[0];
                v6 = v7->mUnk_4a[0];
                break;
            case 1:
                v5 = v7->mUnk_28[1];
                v6 = v7->mUnk_4a[1];
                break;
            case 2:
                v5 = v7->mUnk_28[2];
                v6 = v7->mUnk_4a[2];
                break;
            case 3:
                v5 = v7->mUnk_28[3];
                v6 = v7->mUnk_4a[3];
                break;
            case 4:
                v5 = v7->mUnk_28[4];
                v6 = v7->mUnk_4a[4];
                break;
            case 5:
                v5 = v7->mUnk_28[5];
                v6 = v7->mUnk_4a[5];
                break;
            case 6:
                v5 = v7->mUnk_28[6];
                v6 = v7->mUnk_4a[6];
                break;
            case 7:
                v5 = v7->mUnk_28[7];
                v6 = v7->mUnk_4a[7];
                break;
            case 8:
                v5 = v7->mUnk_28[8];
                v6 = v7->mUnk_4a[8];
                break;
            case 9:
                v5 = v7->mUnk_28[9];
                v6 = v7->mUnk_4a[9];
                break;
            case 0xa:
                v5 = v7->mUnk_28[10];
                v6 = v7->mUnk_4a[10];
                break;
            case 0xb:
                v5 = v7->mUnk_28[11];
                v6 = v7->mUnk_4a[11];
                break;
            case 0xc:
                v5 = v7->mUnk_28[12];
                v6 = v7->mUnk_4a[12];
                break;
            case 0xd:
                v5 = v7->mUnk_28[13];
                v6 = v7->mUnk_4a[13];
                break;
            case 0xe:
            case 0x1f:
                v5 = v7->mUnk_28[14];
                v6 = v7->mUnk_4a[14];
                break;
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
                v5 = v7->mUnk_28[15];
                v6 = v7->mUnk_4a[15];
                break;
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
                v5 = v7->mUnk_28[16];
                v6 = v7->mUnk_4a[16];
                break;
        }
    }
    v8 = mUnk_7b6;
    if (v8 == 0xd && v5 != 0x1d0) {
        v5 = v8;
    }
    if (v5 >= 0 && a1 != 0) {
        if (mFieldCamera == 0) {
            gSoundManager.StartSeqArc(v5);
        } else {
            v9 = v1->ComputeDistanceVolume(GetPosition(), 0, 0x60, 0x15e);
            if (v9 > 0) {
                gSoundManager.StartSeqArcWithVolume(v5, v9);
            }
        }
    }
    if (v6 < 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    EnvEffectParams sp4;
    sp4.mEffectId = v6 + 0x190 + mUnk_7ba;
    v10 = (GetPosition());
    v11 = v10->mX;
    sp4.mPosition.mX = v11;
    v12 = v10->mY;
    sp4.mPosition.mY = v12;
    sp4.mPosition.mX = v11 + (mUnk_7b4 << 0xc);
    sp4.mPosition.mY = v12 + (mUnk_7b5 << 0xc);
    sp4.mAngle = mFacingAngle;
    sp4.mEmitSpeed = v1->GetPlayer(-1)->mUnk_7f8;
    gEnvEffectManage.SpawnEffect(&sp4);
}

void CFieldActor::RestoreState(struct ActorSaveState *param_1) {

    CActor::RestoreState(param_1);
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mUnk_7cc.mX;
    pos.mY = off.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&pos);
}

void CFieldActor::SetPositionAndHeight(s32 a1, s32 a2, s32 a3) {

    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = a1;
    mMover.mPosition.mY = a2;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mHeightMotion.mBaseHeight = a3;
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mUnk_7cc.mX;
    pos.mY = off.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&pos);
}

void CFieldActor::SetPositionXY(s32 a1, s32 a2) {

    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = a1;
    mMover.mPosition.mY = a2;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mUnk_7cc.mX;
    pos.mY = off.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&pos);
}

void CFieldActor::SetPosition(struct Vec2 *param_1) {
    s32 v1;
    s32 v2;

    v2 = param_1->mY;
    v1 = param_1->mX;
    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = v1;
    mMover.mPosition.mY = v2;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 off = *GetPosition();
    Vec2 pos;
    off.mX += mAnimPlayer.mOffset.mX;
    off.mY += mAnimPlayer.mOffset.mY;
    pos.mX = off.mX + mUnk_7cc.mX;
    pos.mY = off.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&pos);
}

void CFieldActor::func_ov002_020f7fdc() {
    struct UnkS16x3 *v1;

    v1 = mAnimPlayer.GetPoint(0);
    if (v1) {
        mUnk_1d8.SetOffset(v1->mUnk_00 << 4, 0, (v1->mUnk_04 - v1->mUnk_02) << 4);
    } else {
        mUnk_1d8.SetOffset(0, 0, 0x20000);
    }
    mUnk_1d8.Update(1);
}
