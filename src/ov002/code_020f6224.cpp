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

void ResetActorDataLoader(struct ActorDataAsyncLoad *loader) {
    loader->mState = 0;
    loader->mKindMask = 0;
    loader->mLoadFlags = 0;
    loader->mData = NULL;
    loader->mFile.Unload();
}

void ActorDataAsyncLoad::UnloadFile() {
    mFile.Unload();
}

BOOL ActorDataAsyncLoad::StartLoad(CActorDataManage *dataManage, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer,
                                   s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg) {
    if (mState == 0) {
        gBinaryFileLoadManage->Load(&mFile, fileId, NULL, 1);
        mDataManage = dataManage;
        mKindMask = kindMask;
        mLoadFlags = loadFlags;
        mState = 1;
        mBuffer = buffer;
        mBufferSize = bufferSize;
        mCharAddress = charAddress;
        mCharArg = charArg;
        mPaletteAddress = paletteAddress;
        mPaletteArg = paletteArg;
        return TRUE;
    }
    return FALSE;
}

BOOL ActorDataAsyncLoad::UpdateLoad() {
    s32 state;
    BOOL isLoaded;
    struct ActorData *data;

    state = mState;
    switch (state) {
        case 1:
            isLoaded = mFile.mFileLoadState == 5;
            if (isLoaded != FALSE) {
                mData = mDataManage->CreateData(&mFile, mKindMask, mLoadFlags | 0x10, mBuffer, mBufferSize,
                                                mCharAddress, mCharArg, mPaletteAddress, mPaletteArg);
                mFile.Unload();
                mState = 2;
            }
            break;
        case 2:
            data = mData;
            if (data != NULL) {
                FreeActorSourceData(data);
            }
            mState = 0;
            return TRUE;
        case 0:
            break;
    }
    return FALSE;
}

CFieldActor::CFieldActor() {
    mUnk_7dc = 0;
    mUsesAngleSnap = 1;
    mUnk_7da = 0x7fff;
    mUnk_1d8.Setup(&gFieldStationedActorDataManage, this, 0, 0, 0x20000);
    mUnk_7b6 = 0;
    mUnk_7b8 = 0x18;
    mUnk_7ba = 0;
    mFieldCamera = NULL;
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7cc.mX = 0;
    mUnk_7cc.mY = 0;
    if (gFieldStationedActorDataManage.mShadowData != NULL) {
        mUnk_5e0.SetData(gFieldStationedActorDataManage.mShadowData, NULL);
        mUnk_5e0.Enable();
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mSortOffsetY = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mAlpha = 0x10;
        mUnk_5e0.mDrawImp.mPolygonId = 1;
    }
    mUnk_7dc |= 8;
    for (s32 i = 0; i < 4; i++) {
        mUnk_5b0[i] = NULL;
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
    ActorData *shadowData;

    CActor::func_v4();
    mUsesAngleSnap = 1;
    mUnk_7dc = 0;
    mUnk_7da = 0x7fff;
    mUnk_7b6 = 0;
    mUnk_7b8 = 0x18;
    mUnk_7ba = 0;
    mFieldCamera = NULL;
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7cc.mX = 0;
    mUnk_7cc.mY = 0;
    shadowData = gFieldStationedActorDataManage.mShadowData;
    if (shadowData != NULL) {
        mUnk_5e0.SetData(shadowData, NULL);
        mUnk_5e0.Enable();
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mSortOffsetY = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mAlpha = 0x10;
        mUnk_5e0.mDrawImp.mPolygonId = 1;
    }
    mUnk_7dc = mUnk_7dc | 8;
    for (s32 i = 0; i < 4; i++) {
        mUnk_5b0[i] = NULL;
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

static inline void ShowShadow_inline(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX + b.mX;
    c.mY = a.mY + b.mY;
}

void CFieldActor::ShowShadow() {
    if (mUnk_5e0.mData == NULL && gFieldStationedActorDataManage.mShadowData != NULL) {
        mUnk_5e0.SetData(gFieldStationedActorDataManage.mShadowData, NULL);
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mSortOffsetY = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mAlpha = 0x10;
        mUnk_5e0.mDrawImp.mPolygonId = 1;
    }
    Vec2 position = *GetPosition();
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    Vec2 shadowPosition;
    ShowShadow_inline(shadowPosition, position, mUnk_7cc);
    mUnk_5e0.SetPosition(&shadowPosition);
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

void CFieldActor::func_v2(s32 frames) {
    CFieldContext *context;
    struct UnkS16x3 *point;
    class CMapPlacementDataLayerWallAttribute *shadowLayer;
    s32 value;
    s32 i;

    Unk020031acB oldPosition(mMover.mPosition);
    context = gFieldContext;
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
                mUsesFixedSortKey = FALSE;
                mUnk_7e0 = 0;
            }
            break;
    }
    if (mUnk_7ee > 0) {
        mUnk_7ec += frames;
        if (mUnk_7ec < mUnk_7ee) {
            value = mUnk_7be + (mUnk_7bf - mUnk_7be) * mUnk_7ec / mUnk_7ee;
        } else {
            value = mUnk_7bf;
            mUnk_7be = 0;
            mUnk_7bf = 0;
            mUnk_7ec = 0;
            mUnk_7ee = 0;
        }
        mAlpha = value;
    }
    CActor::func_v2(frames);
    mUnk_7dc &= ~0x10;
    if (func_ov002_020e9be0_inline(2) && context->mMapCollision != NULL) {
        Vec2 hitPosition;
        if ((context->mMapCollision)
                ->SweepCircle(&oldPosition, &mMover.mPosition, 0x7000, 0, &hitPosition, NULL, NULL, 1)) {
            SetPosition(&hitPosition);
            mUnk_7dc |= 0x10;
        }
    }
    if (func_ov002_020e9be0_inline(8) && context->mStateId == 7 && !func_ov002_020e9be0_inline(4)) {
        if (IsMoving()) {
            func_v5(2, 0);
        } else {
            func_v5(1, 0);
        }
    }
    if (func_v2_inline2(mUnk_1d8.mKind, -1)) {
        point = mAnimPlayer.GetPoint(0);
        if (point) {
            mUnk_1d8.SetOffset(point->mUnk_00 << 4, 0, (point->mUnk_04 - point->mUnk_02) << 4);
        } else {
            mUnk_1d8.SetOffset(0, 0, 0x20000);
        }
        mUnk_1d8.Update(frames);
    }
    if (mUnk_5e0.mEnabled) {
        Unk020031acB position = func_v2_inline(*GetPosition(), mAnimPlayer.mOffset);
        func_v2_inline5(&mUnk_5e0, position, mUnk_7cc);
        mUnk_5e0.func_v2(frames);
    }
    if (func_ov002_020e9be0_inline(1) && func_v24()) {
        s32 elapsed = mAnimPlayer.mElapsedTime;
        value = (elapsed >> 12) % func_v25();
        if (mUnk_7b9 != 0 && value == 0) {
            PlayFootStep(TRUE, TRUE);
        }
        mUnk_7b9 = value;
    } else {
        mUnk_7b9 = -1;
    }
    if (func_v2_inline3(mDrawImp.mDrawFlags, 1)) {
        if (mUnk_7d8 > 0 && mUnk_7d6 >= mUnk_7d8) {
            mDrawImp.ClearOutline();
            mUnk_7d8 = -1;
            mUnk_7d6 = 0;
        } else {
            mUnk_7d6 += frames;
            u16 color = mUnk_7d4;
            s32 red = color & 0x1f;
            s32 green = (color & 0x3e0) >> 5;
            s32 blue = (color & 0x7c00) >> 10;
            s32 blend = (mUnk_7d6 & 0x20) ? (mUnk_7d6 & 0x1f) : 0x1f - (mUnk_7d6 & 0x1f);
            red = ((0x1f - red) * blend + (red << 5)) / 32;
            green = ((0x1f - green) * blend + (green << 5)) / 32;
            blue = ((0x1f - blue) * blend + (blue << 5)) / 32;
            mDrawImp.mOutlineColor = red | (green << 5) | (blue << 10);
        }
    }
    value = RandomBelow(0x20);
    for (i = 0; i < 4; i++) {
        if (mUnk_5b0[i] == NULL) {
            continue;
        }
        Vec2 effectPosition = *GetPosition();
        if (mUnk_5c0[i] >= 0) {
            point = mAnimPlayer.GetPoint(mUnk_5c0[i]);
            if (point) {
                effectPosition.mX += point->mUnk_00 << 4;
                effectPosition.mY += point->mUnk_02 << 4;
            }
        }
        mUnk_5b0[i]->SetPosition(&effectPosition);
        context->mEffectManage.SetUpdatingOnce(mUnk_5b0[i], TRUE);
        switch (mUnk_5d0[i]) {
            case 1:
                if (context->IsOutsidePlayerSpot(effectPosition)) {
                    if (!func_v2_inline4(mUnk_5b0[i])) {
                        mUnk_5b0[i]->StartEffect(value, -1, 0);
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
        mUnk_5b0[i]->func_v2(frames);
    }
    i = 0;
    if (func_ov002_020e9be0_inline(0x80) && !func_v2_inline2(mUnk_7e0, 0)) {
        shadowLayer = (CMapPlacementDataLayerWallAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_SHADOW);
        if (shadowLayer) {
            value = shadowLayer->GetTile(shadowLayer->GetTileIndexAtPosition(GetPosition()));
            if (value >= 1 && value <= 50) {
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
    CFieldContext *context = GetData_020f7514();

    BOOL isShaded = (mUnk_7dc & 0x100) != 0;
    if (isShaded) {
        s32 color = mUnk_7da;
        s32 green = ((color & 0x3e0) >> 5) * 0x1a;
        s32 blue = ((color & 0x7c00) >> 0xa) * 0x1a;
        s32 red = (color & 0x1f) * 0x1a;
        mDrawImp.mColor = (red / 0x20) | (green / 0x20 << 5) | (blue / 0x20 << 0xa);
    } else {
        mDrawImp.mColor = mUnk_7da;
    }
    CActor::func_v3();
    mUnk_1d8.Draw();
    if (mUnk_5e0.mEnabled) {
        BOOL show = TRUE;
        CMapPlacementDataLayerFloorAttribute *floorLayer =
            (CMapPlacementDataLayerFloorAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
        if (floorLayer) {
            s32 tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition()));
            if (tile == 0xe || tile == 0x1f) {
                show = FALSE;
            }
        }
        if (show) {
            s32 scaleX;
            s32 scaleY;
            s32 height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset + func_ov002_020f7514_inline();
            if (height > 0x100000 || height < 0) {
                scaleX = 0;
                scaleY = 0;
            } else if (height <= 0x20000) {
                scaleX = mUnk_7c4;
                scaleY = mUnk_7c8;
            } else {
                s32 remainingHeight = 0x100000 - height;
                scaleX = (((s64) FX_Mul(mUnk_7c4, remainingHeight) << 0xc) / 0xe0000);
                scaleY = (((s64) FX_Mul(mUnk_7c8, remainingHeight) << 0xc) / 0xe0000);
            }
            mUnk_5e0.mDrawImp.mScaleX = scaleX;
            mUnk_5e0.mDrawImp.mScaleY = scaleY;
            mUnk_5e0.func_v3();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_5b0[i]) {
            context->mEffectManage.SetDrawingOnce(mUnk_5b0[i], TRUE);
        }
    }
}

void CFieldActor::EnableFootSteps(s32 seqArcIndex, s32 interval) {
    mUnk_7dc = mUnk_7dc | 1;
    mUnk_7b6 = seqArcIndex;
    mUnk_7b8 = interval;
}

void CFieldActor::DisableFootSteps() {
    mUnk_7dc = mUnk_7dc & ~1;
    mUnk_7b6 = 0x1cc;
    mUnk_7b8 = 0x18;
}

void CFieldActor::StartOutlineFlash(s32 color, s32 frames) {
    mUnk_7d4 = color;
    mDrawImp.SetOutline(color);
    mUnk_7d6 = 0;
    mUnk_7d8 = frames;
}

void CFieldActor::SetShadowScale(s32 width, s32 height) {
    s32 fixedWidth;
    s32 fixedHeight;

    fixedWidth = width << 0xc;
    fixedHeight = height << 0xc;
    mUnk_7c4 = fixedWidth / 0x40;
    mUnk_7c8 = fixedHeight / 0x20;
}

void CFieldActorManage::func_v3() {
    CFieldContext *context = gFieldContext;
    Vec2 pos = *(Vec2 *) &context->mCamera.mCenter.mX;
    if (mActors == NULL) {
        return;
    }
    for (u32 i = 0; i < mCapacity; i++) {
        CFieldActor *actor = ((CFieldActor **) mActors)[i];
        if (actor && actor->mEnabled) {
            BOOL isAlwaysDrawn = (actor->mUnk_7dc & 0x20) != 0;
            if (isAlwaysDrawn || (AbsValue(pos.mX - actor->GetPosition()->mX) < 0xc0000 &&
                                  AbsValue(pos.mY - actor->GetPosition()->mY) < 0xa0000)) {
                actor->func_v3();
            }
        }
    }
}

s32 CFieldActor::func_v22(struct Vec2 viewCenter) {
    s32 diffX;
    s32 side;
    s32 leftViewX;
    s32 rightViewX;
    Vec2 leftTarget;
    Vec2 rightTarget;

    mUnk_7e4.mX = viewCenter.mX;
    mUnk_7e4.mY = viewCenter.mY;
    diffX = GetPosition()->mX - viewCenter.mX;
    side = AbsValue(diffX) < 0x1000 ? RandomBelow(2) : diffX <= 0;
    mUnk_7e0 = 1;
    if (side == 0) {
        leftViewX = viewCenter.mX;
        leftTarget.mY = GetPosition()->mY;
        leftTarget.mX = leftViewX - 0xc0000;
        StartMoveBySpeed(&leftTarget, 0x3000);
    } else {
        rightViewX = viewCenter.mX;
        rightTarget.mY = GetPosition()->mY;
        rightTarget.mX = rightViewX + 0xc0000;
        StartMoveBySpeed(&rightTarget, 0x3000);
    }
    mDrawImp.StartAfterimages(3, 8, 0x7fff, 0);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x802;
    return 1;
}

void CFieldActor::StartAlphaFade(s32 alpha, s32 frames) {
    if (frames > 1) {
        mUnk_7be = mAlpha;
        mUnk_7bf = alpha;
        mUnk_7ec = 0;
        mUnk_7ee = frames;
        return;
    }
    mUnk_7be = 0;
    mUnk_7bf = 0;
    mUnk_7ec = 0;
    mUnk_7ee = 0;
    mAlpha = alpha;
}

s32 CFieldActor::func_v24() {
    return mAnimId == 2;
}

void CFieldActor::PlayFootStep(s32 playsSound, s32 showsEffect) {
    CFieldContext *const context = GetData_020f7514();
    s32 tile;
    CMapPlacementDataLayerFloorAttribute *floorLayer;
    BOOL isFixedSound;
    s32 seqArcIndex;
    s32 effectIndex;
    struct Unk0203f478 *mapRow;
    s32 actorSeqArcIndex;
    s32 volume;
    Vec2 *position;
    s32 x;
    s32 y;

    tile = 0;
    floorLayer = (CMapPlacementDataLayerFloorAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    isFixedSound = (mUnk_7dc & 0x200) != 0;
    seqArcIndex = mUnk_7b6;
    effectIndex = -1;
    if (isFixedSound == FALSE) {
        mapRow = gFieldMapDataManage.GetRow(gFieldContext->mMapId);
        if (floorLayer != NULL) {
            tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition()));
        }
        switch (tile) {
            case 0:
            default:
                seqArcIndex = mapRow->mUnk_28[0];
                effectIndex = mapRow->mUnk_4a[0];
                break;
            case 1:
                seqArcIndex = mapRow->mUnk_28[1];
                effectIndex = mapRow->mUnk_4a[1];
                break;
            case 2:
                seqArcIndex = mapRow->mUnk_28[2];
                effectIndex = mapRow->mUnk_4a[2];
                break;
            case 3:
                seqArcIndex = mapRow->mUnk_28[3];
                effectIndex = mapRow->mUnk_4a[3];
                break;
            case 4:
                seqArcIndex = mapRow->mUnk_28[4];
                effectIndex = mapRow->mUnk_4a[4];
                break;
            case 5:
                seqArcIndex = mapRow->mUnk_28[5];
                effectIndex = mapRow->mUnk_4a[5];
                break;
            case 6:
                seqArcIndex = mapRow->mUnk_28[6];
                effectIndex = mapRow->mUnk_4a[6];
                break;
            case 7:
                seqArcIndex = mapRow->mUnk_28[7];
                effectIndex = mapRow->mUnk_4a[7];
                break;
            case 8:
                seqArcIndex = mapRow->mUnk_28[8];
                effectIndex = mapRow->mUnk_4a[8];
                break;
            case 9:
                seqArcIndex = mapRow->mUnk_28[9];
                effectIndex = mapRow->mUnk_4a[9];
                break;
            case 0xa:
                seqArcIndex = mapRow->mUnk_28[10];
                effectIndex = mapRow->mUnk_4a[10];
                break;
            case 0xb:
                seqArcIndex = mapRow->mUnk_28[11];
                effectIndex = mapRow->mUnk_4a[11];
                break;
            case 0xc:
                seqArcIndex = mapRow->mUnk_28[12];
                effectIndex = mapRow->mUnk_4a[12];
                break;
            case 0xd:
                seqArcIndex = mapRow->mUnk_28[13];
                effectIndex = mapRow->mUnk_4a[13];
                break;
            case 0xe:
            case 0x1f:
                seqArcIndex = mapRow->mUnk_28[14];
                effectIndex = mapRow->mUnk_4a[14];
                break;
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
                seqArcIndex = mapRow->mUnk_28[15];
                effectIndex = mapRow->mUnk_4a[15];
                break;
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
                seqArcIndex = mapRow->mUnk_28[16];
                effectIndex = mapRow->mUnk_4a[16];
                break;
        }
    }
    actorSeqArcIndex = mUnk_7b6;
    if (actorSeqArcIndex == 0xd && seqArcIndex != 0x1d0) {
        seqArcIndex = actorSeqArcIndex;
    }
    if (seqArcIndex >= 0 && playsSound != 0) {
        if (mFieldCamera == NULL) {
            gSoundManager.StartSeqArc(seqArcIndex);
        } else {
            volume = context->ComputeDistanceVolume(GetPosition(), 0, 0x60, 0x15e);
            if (volume > 0) {
                gSoundManager.StartSeqArcWithVolume(seqArcIndex, volume);
            }
        }
    }
    if (effectIndex < 0) {
        return;
    }
    if (showsEffect == 0) {
        return;
    }
    EnvEffectParams params;
    params.mEffectId = effectIndex + 0x190 + mUnk_7ba;
    position = (GetPosition());
    x = position->mX;
    params.mPosition.mX = x;
    y = position->mY;
    params.mPosition.mY = y;
    params.mPosition.mX = x + (mUnk_7b4 << 0xc);
    params.mPosition.mY = y + (mUnk_7b5 << 0xc);
    params.mAngle = mFacingAngle;
    params.mEmitSpeed = context->GetPlayer(-1)->mUnk_7f8;
    gEnvEffectManage.SpawnEffect(&params);
}

void CFieldActor::RestoreState(struct ActorSaveState *state) {

    CActor::RestoreState(state);
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mUnk_7cc.mX;
    shadowPosition.mY = position.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&shadowPosition);
}

void CFieldActor::SetPositionAndHeight(s32 x, s32 y, s32 height) {

    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = x;
    mMover.mPosition.mY = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mHeightMotion.mBaseHeight = height;
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mUnk_7cc.mX;
    shadowPosition.mY = position.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&shadowPosition);
}

void CFieldActor::SetPositionXY(s32 x, s32 y) {

    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = x;
    mMover.mPosition.mY = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mUnk_7cc.mX;
    shadowPosition.mY = position.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&shadowPosition);
}

void CFieldActor::SetPosition(struct Vec2 *target) {
    s32 x;
    s32 y;

    y = target->mY;
    x = target->mX;
    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = x;
    mMover.mPosition.mY = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    if (!mUnk_5e0.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mUnk_7cc.mX;
    shadowPosition.mY = position.mY + mUnk_7cc.mY;
    mUnk_5e0.SetPosition(&shadowPosition);
}

void CFieldActor::UpdateIcon() {
    struct UnkS16x3 *point;

    point = mAnimPlayer.GetPoint(0);
    if (point) {
        mUnk_1d8.SetOffset(point->mUnk_00 << 4, 0, (point->mUnk_04 - point->mUnk_02) << 4);
    } else {
        mUnk_1d8.SetOffset(0, 0, 0x20000);
    }
    mUnk_1d8.Update(1);
}
