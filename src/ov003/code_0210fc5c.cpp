#include "unk_plain_types.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f230.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_020646d4.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_021106e4.h"
#include "code_02070dfc.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "main/code_02025fc4.h"
#include "ov003/code_0211a6a8.h"
#include "code_0208d024.h"
#include "main/code_02004774.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020667e0.h"
#include "ov003/code_021122e0.h"
#include "main/code_02012fe8.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "code_020727d4.h"
#include "code_020744a4.h"
#include "registers.h"

CSkyEnemyObject::CSkyEnemyObject() {}

void CSkyEnemyObject::Init(SkyCamera *a1) {
    u32 v1;

    mState = 0;
    mUnused210 = 0;
    mUnused780 = 0;
    mUnused77C = 0x16c;
    mCamera = a1;
    mIcon.func_ov003_0210aba8(&gCurrentSkyContext->mActorDataManage, this, 0, 0, 0x20000);
    mIcon.func_ov003_0210b3a8(a1);
    mSwayFrames = 0;
    mSwayWaitFrames = MATH_Rand16_i(&gRandContext, 0xf0);
    mUnused784 = 0;
    mAppearFrames = 0;
    mScaleFrameCount = 0;
    mAlphaFrameCount = 0;
    mRotationFrameCount = 0;
    mUnusedA00 = 0xb00;
    mShadow.func_ov003_0210b448(this, mCamera);
    mShadow.func_ov003_0210b4e0(0x20);
}

static inline void func_ov003_0210fd6c_inline(CSkyEnemyObject *a0, Vec3 a1) {
    a0->mWorldPosition.x = a1.x;
    a0->mWorldPosition.y = a1.y;
    a0->mWorldPosition.z = a1.z;
}

void CSkyEnemyObject::Update(s32 a1) {
    if ((mFlags & 0x10000000) && !(mFlags & 0x8200000)) {
        mScriptRunner.ExecInstructions(0xfffff);
    }
    switch (mState) {
        case 7:
            SwitchToScreenPosition();
            HideIcon();
            AddCapturePokemon();
            mState = 0;
            break;
        case 8: {
            Vec3 a = mWorldPosition;

            a.z += mDepthSpeed;
            func_ov003_0210fd6c_inline(this, a);
            break;
        }
        case 9: {
            Vec3 a = mWorldPosition;

            if (a.z > -0xf000 && a.z < 0x5000 && IsHittingPlayer() == TRUE) {
                gCurrentSkyContext->mPlayer.func_ov003_0210d4b4(0, 0, 0x3c, 5);
            }
            a.z += mDepthSpeed;
            func_ov003_0210fd6c_inline(this, a);
            break;
        }
        case 10:
            UpdateMove();
            break;
        case 12:
            UpdateArcMove();
            break;
        case 11:
            UpdateAppearOnAdd();
            break;
        case 13:
            UpdateReappear();
            break;
        case 14:
            UpdateMove();
            break;
        case 15:
            UpdateDropAway();
            break;
        case 16:
            UpdateAppear();
            break;
    }
    if (mFlags & 0x1000) {
        return;
    }
    UpdateScaleChange();
    UpdateAlphaChange();
    UpdateDepthDisplay();
    UpdateBaseHeight();
    UpdateRotation();
    UpdateHitPosition(0, 0);
    CSkyActor::Update(a1);
    if (mFlags & SKY_ACTOR_IN_WORLD) {
        UpdateScreenPosition();
        func_02053858_inline4(mBaseScale, mBaseScale);
    }
    mIcon.func_v0(a1);
    if ((mFlags & 0x1000000) && (mFlags & 0x20000000)) {
        UpdateTargetAndMapBounds();
        UpdatePlayerNearSide();
    }
    if (mFlags & SKY_ACTOR_HAS_SHADOW) {
        mShadow.Update(a1);
    }
}

void CSkyEnemyObject::UpdateMove() {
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

    if ((mFlags & SKY_ACTOR_IN_WORLD) != 0) {
        v1 = mMoveFrames + 1;
        mMoveFrames = v1;
        v2 = mMoveFrameCount;
        if (v1 >= v2) {
            mMoveFrames = v2;
            mState = 1;
        }
        v3 = mMoveStartPos.x;
        mWorldPosition.x = v3 + mMoveFrames * (mMoveGoalPos.x - v3) / mMoveFrameCount;
        v4 = mMoveStartPos.y;
        mWorldPosition.y = v4 + mMoveFrames * (mMoveGoalPos.y - v4) / mMoveFrameCount;
        v5 = mMoveStartPos.z;
        mWorldPosition.z = v5 + mMoveFrames * (mMoveGoalPos.z - v5) / mMoveFrameCount;
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & ~0x40000000;
    if (mMoveGoalPos.z != mWorldPosition.z) {
        v6 = mMoveFrames + 1;
        mMoveFrames = v6;
        v7 = mMoveFrameCount;
        if (v6 >= v7) {
            mMoveFrames = v7;
        }
        v8 = mMoveStartPos.z;
        mWorldPosition.z = v8 + mMoveFrames * (mMoveGoalPos.z - v8) / mMoveFrameCount;
        if ((mFlags & SKY_ACTOR_FIXED_SCALE) == 0) {
            v9 = GetPerspectiveScale(&mWorldPosition);
            if (v9 <= 0 || v9 > 0x6000) {
                mFlags = mFlags | 0x40000000;
            }
            v10 = mBaseScale;
            v11 = FX_Mul(v10, v9);
            mScale = v11;
            mDrawImp.mScaleX = v11;
            mDrawImp.mScaleY = v11;
        }
    }
    if (IsMoving() == 0) {
        mState = 1;
    }
}

void CSkyEnemyObject::UpdateArcMove() {
    struct Vec2 pos;
    struct UnkS32x4 mtx;

    mMoveFrames++;
    if (mMoveFrames >= mMoveFrameCount) {
        mMoveFrames = mMoveFrameCount;
        mState = 1;
    }
    if (mMoveGoalPos.z != mMoveStartPos.z && (mFlags & SKY_ACTOR_FIXED_SCALE) == 0) {
        mWorldPosition.z = mMoveStartPos.z + mMoveFrames * (mMoveGoalPos.z - mMoveStartPos.z) / mMoveFrameCount;
        fx32 scale = FX_Mul(mBaseScale, GetPerspectiveScale(&mWorldPosition));
        mScale = scale;
        mDrawImp.mScaleX = scale;
        mDrawImp.mScaleY = scale;
    }
    s32 phase = (u16) ((mMoveFrames << 0xf) / mMoveFrameCount) >> 4 << 1;
    fx32 x = -FX_Mul(FX_SinCosTable_[phase + 1], mArcHalfLength);
    fx32 y = FX_Mul(FX_SinCosTable_[phase], mArcHeight);
    s32 angle = FX_Atan2Idx(mMoveGoalPos.y - mMoveStartPos.y, mMoveGoalPos.x - mMoveStartPos.x) >> 4 << 1;
    func_02070dfc(&mtx, FX_SinCosTable_[angle], FX_SinCosTable_[angle + 1]);
    s32 dx = FX_Mul(mtx.mUnk_00, x) + FX_Mul(mtx.mUnk_08, y);
    s32 centreY = mMoveStartPos.y;
    s32 centreX = mMoveStartPos.x;
    centreX += dx;
    pos.mX = centreX;
    s32 dy = FX_Mul(mtx.mUnk_04, x);
    dy += FX_Mul(mtx.mUnk_0c, y);
    centreY += dy;
    pos.mY = centreY;
    SetPosition(&pos);
}

void CSkyEnemyObject::UpdateAppearOnAdd() {
    s32 v1;
    struct Vec2 *v2;
    s32 v3;
    s32 v4;

    if (mAppearFrames == 0) {
        UpdateDepthDisplay();
        v1 = gEnvEffectManage.AddEffect(0xf3);
        v2 = (GetPosition());
        Vec2 sp0 = *v2;
        sp0.mY += 0x18000;
        gEnvEffectManage.SetSlotPosition(0xf3, v1, &sp0);
        gEnvEffectManage.SetSlotDrawOrder(0xf3, v1, GetSortKey() + 1);
    }
    v4 = mAppearFrames + 1;
    mAppearFrames = v4;
    if (v4 == 0xf) {
        gSoundManager.StartSeqArc(0x1c4);
        return;
    }
    if (v4 == 0x1e) {
        mFlags = mFlags & ~0x40000000;
        return;
    }
    if (v4 < 0x3c) {
        return;
    }
    mAppearFrames = 0;
    mState = 1;
}

struct P478 {
    s32 x, y;
};
static inline s32 len478(struct P478 p) {
    return ComputeApproxLength(p.x, p.y);
}
static inline void set478(Vec3 *d, Vec3 v) {
    d->x = v.x;
    d->y = v.y;
    d->z = v.z;
}
s32 CSkyEnemyObject::UpdateReappear() {
    s32 v1;
    SkyCamera *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 sp10;

    v1 = mCamera->mPitchFrameCount != 0;
    if (v1 != 0) {
        return v1;
    }
    mFlags = mFlags | 0x1000;
    v2 = mCamera;
    struct P478 d = {mHomePos.x - v2->mPosition.x, mHomePos.z - v2->mPosition.z};
    v9 = len478(d);
    v10 = (s16) ((s16) FX_Atan2Idx(-d.x, -d.y) - mCamera->mAngles.y);
    if (v10 < 0) {
        v10 = -v10;
    }
    if ((v10 <= 0x4000 || v9 <= 0x258000) && v9 <= 0x5dc000) {
        return 0x5dc000;
    }
    HideIcon();
    mFlags = mFlags | SKY_ACTOR_IN_WORLD;
    set478(&mWorldPosition, mHomePos);
    if ((*(u32 *) &mFlags & 0x800000) == 0) {
        mFlags &= ~0x40000000;
    } else {
        StartScript();
        mFlags |= 0x30000000;
    }
    mFlags = mFlags & ~0x1000;
    mAnimSpeed = 0x1000;
    mAlpha = 0x1f;
    mState = 1;
    return 1;
}

void CSkyEnemyObject::StartDropAway() {
    s32 v1;
    s32 v2;

    mMoveStartPos.x = mWorldPosition.x;
    mMoveStartPos.y = mWorldPosition.y;
    mMoveStartPos.z = mWorldPosition.z;
    v1 = mDepthSpeed * 0x1e;
    v2 = (u16) gCurrentSkyContext->mPlayer.mUnk_262 >> 4 << 1;
    mMoveGoalPos.x = mWorldPosition.x - MUL_FIXED12_ROUNDED(v1, FX_SinCosTable_[v2]);
    mMoveGoalPos.y = mWorldPosition.y - 0x80000;
    mMoveGoalPos.z = mWorldPosition.z - MUL_FIXED12_ROUNDED(v1, FX_SinCosTable_[v2 + 1]);
    mMoveStartPos.y = mWorldPosition.y - (SIN_OF_ANGLE(DEG_TO_ANGLE(90 << 12)) << 6);
    mMoveFrameCount = 0x3c;
    mMoveFrames = 0;
    mFlags &= ~0x30400000;
    mFlags &= ~0xc0000;
    StartAlphaChange(0, 0x3c);
    mEffectSlot = -1;
    mDropEffectPos.x = mWorldPosition.x;
    mDropEffectPos.y = mWorldPosition.y;
    mDropEffectPos.z = mWorldPosition.z;
    mDropEffectPos.y = -0x40000;
    mState = 0xf;
}

void CSkyEnemyObject::UpdateDropAway() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    class EnvEffectManage *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 sp10;
    s32 spc;
    struct Vec2 sp4;

    v1 = mMoveFrames + 1;
    mMoveFrames = v1;
    v2 = mMoveFrameCount;
    if (v1 >= v2) {
        mMoveFrames = v2;
        mFlags = mFlags | 0x42000000;
    } else {
        v3 = mMoveStartPos.x;
        mWorldPosition.x = v3 + v1 * (mMoveGoalPos.x - v3) / v2;
        v4 = mMoveStartPos.z;
        mWorldPosition.z = v4 + mMoveFrames * (mMoveGoalPos.z - v4) / mMoveFrameCount;
        v5 = mMoveStartPos.y +
             (FX_SinCosTable_[((u16) ((mMoveFrames << 0xf) / mMoveFrameCount + 0x4000) >> 4) << 1] << 6);
        mWorldPosition.y = v5;
        if (v5 < -0x20000) {
            if (mEffectSlot < 0) {
                mEffectSlot = gEnvEffectManage.AddEffect(0xf7);
            }
            mFlags = mFlags & ~(SKY_ACTOR_HAS_SHADOW | 0x82000000);
            mFixedSortKey = (mCamera->GetViewDepth(&mWorldPosition) >> 0xc) - 0x400;
        }
    }
    v6 = mEffectSlot;
    if (v6 < 0) {
        return;
    }
    v7 = &gEnvEffectManage;
    if (v7->IsSlotDone(0xf7, v6) == 0) {
        mCamera->ProjectToScreen(&mDropEffectPos, &sp10, &spc);
        v8 = spc << 0xc;
        sp4.mX = sp10 << 0xc;
        sp4.mY = v8;
        v7->SetSlotPosition(0xf7, mEffectSlot, &sp4);
        v9 = GetPerspectiveScale(&mDropEffectPos);
        v7->SetSlotScale(0xf7, mEffectSlot, v9, v9);
        v10 = GetFlatDepthFromTarget(&mDropEffectPos);
        if (v10 < 0) {
            v11 = 0xc00 - (v10 >> 0xc);
            v12 = -v10;
            if (v12 >= 0xa646e) {
                v13 = 1;
            } else {
                v14 = v12 * -0x1e;
                v13 = v14 / 0xa646e + 0x1f;
            }
        } else {
            v11 = 0xb00 - (v10 >> 0xc);
            v15 = v10 + 0xfff6646e;
            if (v15 < 0) {
                v13 = 0x1f;
            } else if (v15 >= 0xc0000) {
                v13 = 1;
            } else {
                v16 = v15 * -0x1e;
                v13 = v16 / 0xc0000 + 0x1f;
            }
        }
        if (v9 > 0x4000 || v9 <= 0) {
            v13 = 0;
        }
        v7->SetSlotAlpha(0xf7, mEffectSlot, (u16) v13);
        v7->SetSlotDrawOrder(0xf7, mEffectSlot, v11 + 0xa);
        return;
    }
    mEffectSlot = -1;
    mFlags = mFlags | SKY_ACTOR_HAS_SHADOW;
    mState = 0xd;
}

void CSkyEnemyObject::StartAppear() {
    struct Vec2 *v1;
    s32 v2;
    struct Vec2 sp0;

    mEffectSlot = gEnvEffectManage.AddEffect(0xf3);
    v1 = (GetPosition());
    v2 = v1->mX;
    sp0.mY = v1->mY + 0x18000;
    sp0.mX = v2;
    gEnvEffectManage.SetSlotPosition(0xf3, mEffectSlot, &sp0);
    gEnvEffectManage.SetSlotDrawOrder(0xf3, mEffectSlot, GetSortKey() + 0xa);
    mAppearFrames = 0;
    mFlags = mFlags & ~0x20000000;
    mState = 0x10;
}

void CSkyEnemyObject::UpdateAppear() {
    gEnvEffectManage.SetSlotDrawOrder(0xf3, mEffectSlot, GetSortKey() + 0xa);
    mAppearFrames += 1;
    if (mAppearFrames == 0xf) {
        gSoundManager.StartSeqArc(0x1c4);
        return;
    }
    if (mAppearFrames == 0x1e) {
        mFlags = mFlags & ~0x40000000;
        return;
    }
    if (mAppearFrames < 0x3c) {
        return;
    }
    mAppearFrames = 0;
    mFlags = mFlags | 0x20000000;
    mState = 1;
}

void CSkyEnemyObject::UpdateBaseHeight() {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if ((mFlags & 0x100000) == 0) {
        return;
    }
    mBobFrames = mBobFrames + 1;
    v1 = mFlags;
    v2 = mBobFrameCount;
    if ((v1 & 0x40000) != 0) {
        if (mBobFrames >= v2) {
            if ((v1 & 0x80000) != 0) {
                *(u32 *) &mFlags &= ~0x20000;
                mBobFrames = 0;
                if (mBobGoalValue == 0x8000) {
                    mBobFrameCount = mBobSecondHalfFrameCount;
                    mBobStartValue = 0x8000;
                    mBobGoalValue = 0x10000;
                } else {
                    mBobFrameCount = mBobFirstHalfFrameCount;
                    mBobStartValue = 0;
                    mBobGoalValue = 0x8000;
                    mFlags = mFlags | 0x20000;
                }
            } else {
                mBobFrames = v2;
            }
        }
        v4 = mBobStartValue;
        v5 = FX_SinCosTable_[((u16) (v4 + mBobFrames * (mBobGoalValue - v4) / mBobFrameCount) >> 4 << 1) + 1] - 0x1000;
        v6 = mBobAmplitude;
        mHeightMotion.mBaseHeight = -FX_Mul(v5, v6);
        return;
    }
    if (mBobFrames >= v2) {
        mBobFrames = v2;
    }
    v7 = mBobStartValue;
    v8 = mBobGoalValue - v7;
    v9 = mBobFrames << 0xc;
    v10 = FX_Mul(v8, v9);
    v11 = mBobFrameCount << 0xc;
    mHeightMotion.mBaseHeight = v7 + (s32) ((((s64) v10 << 0xc) / v11));
}

void CSkyEnemyObject::StartBob(s32 a1, s32 a2, s32 a3) {
    mFlags = (mFlags | 0x1c0000) & ~0x20000;
    mBobAmplitude = a1 >> 1;
    mBobFrames = 0;
    mBobFirstHalfFrameCount = a2;
    mBobSecondHalfFrameCount = a3 - a2;
    mBobFrameCount = mBobFirstHalfFrameCount;
    mBobStartValue = 0;
    mBobGoalValue = 0x8000;
}

void CSkyEnemyObject::RestartBob() {
    mFlags = (mFlags | 0x1c0000) & ~0x20000;
    mBobFrames = 0;
    mBobFrameCount = mBobFirstHalfFrameCount;
    mBobStartValue = 0;
    mBobGoalValue = 0x8000;
}

void CSkyEnemyObject::StartBobSweep(s32 a1, s32 a2, s32 a3, s32 a4) {
    mFlags = (mFlags & ~0x80000) | 0x140000;
    mBobAmplitude = a1 >> 1;
    mBobFrames = 0;
    mBobFrameCount = a2;
    mBobStartValue = a3;
    mBobGoalValue = a4;
}

void CSkyEnemyObject::StartHeightChange(s32 a1, s32 a2) {
    mFlags = (mFlags & ~0xc0000) | 0x100000;
    mBobFrames = 0;
    mBobFrameCount = a2;
    mBobStartValue = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    mBobGoalValue = a1;
}

void CSkyEnemyObject::UpdateRotation() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mRotationFrameCount != 0) {
        v1 = mRotationFrames + 1;
        mRotationFrames = v1;
        v2 = mRotationFrameCount;
        if (v1 >= v2) {
            mRotationFrameCount = 0;
            mAngle = (u16) mGoalAngle;
            return;
        }
        v3 = mStartAngle * (v2 - v1) + mGoalAngle * v1;
        v4 = v3 < 0 ? -(-v3 / v2) : v3 / v2;
        mAngle = (u16) v4;
        return;
    }
    UpdateSway();
}

void CSkyEnemyObject::StartRotation(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    mRotationFrames = 0;
    if (a2 == 0) {
        mAngle = (u16) a1;
        return;
    }
    mRotationFrameCount = a2;
    mStartAngle = (u16) mAngle;
    v1 = a1 < 0 ? -a1 : a1;
    mGoalAngle = a1;
    if (v1 > 0x8000) {
        v2 = mStartAngle;
        if (v2 > 0x8000) {
            mStartAngle = v2 - 0x10000;
        }
        return;
    }
    v3 = a1 - mStartAngle;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > 0x8000) {
        mStartAngle = mStartAngle - 0x10000;
    }
}

void CSkyEnemyObject::UpdateSway() {
    s32 v10;
    u32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    u32 v3;
    s32 v2;
    s32 v1;

    if ((mFlags & 0x4000000) == 0) {
        return;
    }
    v1 = mSwayWaitFrames;
    if (v1 != 0) {
        v2 = v1 - 1;
        mSwayWaitFrames = v2;
        if (v2 != 0) {
            return;
        }
        if (MATH_Rand16_i(&gRandContext, 2) != 0) {
            mSwayFrames = -1;
            return;
        }
        mSwayFrames = 1;
        return;
    }
    v4 = mSwayFrames;
    if (v4 < 0) {
        v4 = -v4;
    }
    v5 = v4 + 1;
    if (v5 >= 0xf0) {
        v7 = 0;
        mSwayWaitFrames = MATH_Rand16_i(&gRandContext, 0xf0);
    } else if (v5 <= 0x78) {
        v6 = v5 * 0xe38;
        v7 = v6 / 0x78;
    } else {
        v8 = (0xf0 - v5) * 0xe38;
        v7 = v8 / 0x78;
    }
    v10 = v4 + 1;
    if (mSwayFrames >= 0) {
        mSwayFrames = v10;
    } else {
        mSwayFrames = -v10;
        v7 = (u16) -v7;
    }
    mAngle = v7;
}

void CSkyEnemyObject::UpdateDepthDisplay() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Vec2 *v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    struct Vec2 sp8;
    struct Vec2 sp0;

    mViewDepth = GetViewDepth(&mWorldPosition);
    if ((mFlags & 0x2000000) == 0) {
        return;
    }
    mFlatDepthFromTarget = GetFlatDepthFromTarget(&mWorldPosition);
    if (gCurrentSkyContext->mMode == SKY_MODE_SKY) {
        v2 = mFlatDepthFromTarget >> 0xc;
        if (mFlatDepthFromTarget < 0) {
            mFixedSortKey = 0xc00 - v2;
            v3 = mFlatDepthFromTarget;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 >= 0xa646e) {
                mAlpha = 0;
            } else {
                v4 = v3 * -0x1f;
                mAlpha = v4 / 0xa646e + 0x1f;
            }
        } else {
            mFixedSortKey = 0xb00 - v2;
            v5 = mFlatDepthFromTarget;
            if (v5 < 0) {
                v5 = -v5;
            }
            v6 = v5 - 0x2ee000;
            if (v6 >= 0x2ee000) {
                mAlpha = 0;
            } else if (v6 <= 0) {
                mAlpha = 0x1f;
            } else {
                v7 = v6 * -0x1f;
                mAlpha = v7 / 0x2ee000 + 0x1f;
            }
        }
        v8 = mFlags;
        if ((v8 & 0x8000) != 0 && (v8 & 0x4000) != 0) {
            UpdateScreenPosition();
            v9 = (GetPosition());
            v10 = v9->mY;
            sp8.mX = v9->mX;
            sp8.mY = v10;
            gEnvEffectManage.SetEffectPosition(0xfb, &sp8, 0);
            gEnvEffectManage.SetEffectPosition(0xfc, &sp8, 0);
            gEnvEffectManage.SetEffectPosition(0xfa, &sp8, 0);
            v11 = GetPerspectiveScale(&mWorldPosition);
            sp0.mX = v11;
            sp0.mY = v11;
            gEnvEffectManage.SetEffectScale(0xfb, &sp0, 0);
            gEnvEffectManage.SetEffectScale(0xfc, &sp0, 0);
            gEnvEffectManage.SetEffectScale(0xfa, &sp0, 0);
            v12 = mAlpha;
            gEnvEffectManage.SetEffectAlpha(0xfb, v12, 0);
            gEnvEffectManage.SetEffectAlpha(0xfc, v12, 0);
            gEnvEffectManage.SetEffectAlpha(0xfa, v12, 0);
            v13 = GetSortKey();
            gEnvEffectManage.SetEffectDrawOrder(0xfb, v13 + 1, 0);
            gEnvEffectManage.SetEffectDrawOrder(0xfc, v13 + 1, 0);
            gEnvEffectManage.SetEffectDrawOrder(0xfa, v13 + 1, 0);
        }
    } else {
        mFixedSortKey = 0xc00 - (mFlatDepthFromTarget >> 0xc);
    }
    mIcon.func_ov003_0210b3c4(GetSortKey() + 1);
}

void CSkyEnemyObject::Draw() {
    s32 v1;
    CSkyActor *v2;

    v1 = mFlags;
    if ((v1 & 0x40001000) != 0) {
        return;
    }
    if ((v1 & 0x80000000) != 0) {
        mIcon.func_ov003_0210b358();
    }
    CSkyActor::Draw();
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    v2 = &mShadow;
    v2->Draw();
}

void CSkyEnemyObject::ShowIcon(s32 a1) {
    UnkS16x3 *v1;

    if ((mFlags & 0x80000000) != 0) {
        return;
    }
    v1 = mAnimPlayer.GetPoint(0);
    if (v1 != 0) {
        mIcon.func_ov003_0210abf0(v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    mFlags |= 0x80000000;
    mIcon.func_ov003_0210ac68(a1);
}

void CSkyEnemyObject::HideIcon() {
    if ((mFlags & 0x80000000) == 0) {
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & -0x80000001;
    mIcon.func_ov003_0210acc8();
}

void CSkyEnemyObject::FireShot(Vec2 *a1, s32 a2, s32 a3) {
    Vec2 b;

    b.mX = 0;
    b.mY = 0;
    UnkS16x3 *c = mAnimPlayer.GetPoint(a2);

    if (c) {
        b.mX = c->mUnk_00 << 4;
        b.mY = c->mUnk_02 << 4;
    }
    Vec2 d;

    GetPointOnScreen(&b, &d);
    (gCurrentSkyContext->mShotObjectManage)->func_ov003_02111e4c(d, *a1, GetViewDepth(&mWorldPosition), a3);
}

void CSkyActor::SwitchToScreenPosition() {
    s32 v2;
    s32 v3;

    if ((mFlags & SKY_ACTOR_IN_WORLD) == 0) {
        return;
    }
    UpdateScreenPosition();
    if ((mFlags & SKY_ACTOR_FIXED_SCALE) == 0) {
        v2 = GetPerspectiveScale(&mWorldPosition);
        v3 = FX_Mul(mBaseScale, v2);
        mScale = v3;
        mDrawImp.mScaleX = v3;
        mDrawImp.mScaleY = v3;
    }
    mFlags = mFlags & ~SKY_ACTOR_IN_WORLD;
}

void CSkyEnemyObject::StartScreenMove(Vec3 *a1, s32 a2) {

    mMover.StartMoveByFrames(&Unk020031acB(a1->x, a1->y), a2);
    mMoveStartPos = mWorldPosition;
    mMoveGoalPos = *a1;
    mMoveFrameCount = a2;
    mMoveFrames = 0;
    mState = 0xa;
}

void CSkyEnemyObject::StartArcMove(Vec3 *a1, s32 a2, s32 a3) {
    s32 x = a1->x - GetPosition()->mX;
    s32 y = a1->y - GetPosition()->mY;

    mMoveStartPos.x = GetPosition()->mX + (x >> 1);
    mMoveStartPos.y = GetPosition()->mY + (y >> 1);
    mMoveStartPos.z = mWorldPosition.z;
    mArcHalfLength = ComputeApproxLength(x, y) >> 1;
    mArcHeight = a2;
    mMoveGoalPos.x = a1->x;
    mMoveGoalPos.y = a1->y;
    mMoveGoalPos.z = a1->z;
    mMoveFrameCount = a3;
    mMoveFrames = 0;
    mState = 0xc;
}

void CSkyEnemyObject::StartMoveToPoint(Vec3 *a1, s32 a2) {
    mMoveStartPos.x = mWorldPosition.x;
    mMoveStartPos.y = mWorldPosition.y;
    mMoveStartPos.z = mWorldPosition.z;
    mMoveGoalPos.x = a1->x;
    mMoveGoalPos.y = a1->y;
    mMoveGoalPos.z = a1->z;
    mMoveFrameCount = a2;
    mMoveFrames = 0;
    mState = 0xe;
}

void CSkyEnemyObject::StartMoveAtAngle(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s64 v5;

    mMoveStartPos.x = mWorldPosition.x;
    mMoveStartPos.y = mWorldPosition.y;
    mMoveStartPos.z = mWorldPosition.z;
    v1 = -mDepthSpeed * a2;
    v2 = FX_SinCosTable_[(u16) a1 >> 4 << 1];
    v3 = FX_SinCosTable_[((u16) a1 >> 4 << 1) + 1];
    v4 = (s64) v1 * v3;
    mMoveGoalPos.x = mMoveStartPos.x + FX_Mul(v1, v2);
    v5 = (v4 + 0x800);
    mMoveGoalPos.y = mMoveStartPos.y;
    mMoveGoalPos.z = mMoveStartPos.z + (s32) (v5 >> 12);
    mMoveFrameCount = a2;
    mMoveFrames = 0;
    mState = 0xe;
}

BOOL CSkyEnemyObject::IsHittingPlayer() {
    CSkyContext *v1;
    Vec2 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 sp0[4];

    if ((mFlags & 6) != 0) {
        v1 = (CSkyContext *) (void *) gCurrentSkyContext;
        if ((v1->mFlags & 0x80) != 0) {
            v3 = v1->mPlayer.GetPosition();
            v4 = v3->mX - mHitX;
            v5 = v3->mY - mHitY;
            v6 = mAngle - 0x4000 - mCamera->mAngles.z;
            if (v6 != 0) {
                func_02070dfc(sp0, FX_SinCosTable_[(u16) -v6 >> 4 << 1], FX_SinCosTable_[((u16) -v6 >> 4 << 1) + 1]);
                v7 = sp0[0];
                v8 = sp0[2];
                v4 = FX_Mul(v7, v4) + FX_Mul(v8, v5);
            }
            v9 = mHitRadius + v1->mPlayer.mHitRadius;
            if (-v9 < v4 && v4 < v9) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void CSkyEnemyObject::UpdateTargetAndMapBounds() {
    CSkyContext *v1;
    CSkyEnemyObject *v2;
    Vec3 *v8;
    s32 v9;

    if ((mFlags & 0x48002000) != 0) {
        return;
    }
    v1 = (CSkyContext *) (void *) gCurrentSkyContext;
    v2 = v1->mPlayer.mUnk_2bc;
    if (v2 == this) {
        v1->mPlayer.func_ov003_0210d978(this);
        mFlags = mFlags & ~0x200000;
    }
    Vec3 pos = mWorldPosition;
    s32 z = pos.z;
    s32 dir = FX_Atan2Idx(-(pos.x - mCamera->mPosition.x), -(z - mCamera->mPosition.z));
    s32 v7 = (s16) ((s16) dir - mCamera->mAngles.y);
    if (pos.x < -0x1100000 || pos.x > 0x1100000 || z < -0xcc0000 || z > 0xcc0000) {
        mFlags = mFlags | 0x400000;
        StartDropAway();
        return;
    }
    v8 = mCamera->mTarget;
    v9 = ComputeApproxLength(pos.x - v8->x, z - v8->z);
    if (v7 < 0) {
        v7 = -v7;
    }
    if (v7 >= 0x4000 || v9 >= 0x10000) {
        return;
    }
    if (v1->mPlayer.func_ov003_0210d938(this, v9) != 1) {
        return;
    }
    if (v2 && v2 != this) {
        v2->mFlags = v2->mFlags & ~0x200000;
    }
    mFlags = mFlags | 0x200000;
    mState = 1;
}

void CSkyEnemyObject::UpdatePlayerNearSide() {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    CSkyContext *v5;
    s16 v6;
    struct Unkov003_021118c8Z b0;

    v1 = mFlags;
    if ((v1 & 0x40000000) != 0) {
        return;
    }
    if ((v1 & 0x8000000) != 0) {
        return;
    }
    b0 = *(Unkov003_021118c8Z *) &mWorldPosition;
    v2 = mCamera->mTarget;
    v3 = b0.mUnk_00[0] - v2->x;
    v4 = b0.mUnk_00[2] - v2->z;
    v5 = gCurrentSkyContext;
    if (ComputeApproxLength(v3, v4) >= 0x60000) {
        return;
    }
    v6 = (s16) FX_Atan2Idx(-v3, -v4) - mCamera->mAngles.y;
    if (v6 > 0x4000) {
        if (v5->mPlayer.mUnk_25c > 0) {
            if (v5->mPlayer.mUnk_89c == 0) {
                v5->mPlayer.mUnk_89c = 1;
            }
            return;
        }
        v5->mPlayer.mUnk_89c = 0;
        return;
    }
    if (v6 >= -0x4000) {
        return;
    }
    if (v5->mPlayer.mUnk_25c > 0) {
        if (v5->mPlayer.mUnk_89c == 0) {
            v5->mPlayer.mUnk_89c = 2;
        }
        return;
    }
    v5->mPlayer.mUnk_89c = 0;
}

void CSkyEnemyObject::StartScriptFunction(void *a1) {
    MI_CpuFill8(mScriptFunctionName, 0, 0x20);
    MI_CpuCopy8(a1, mScriptFunctionName, GetStringLength(a1));
    mFlags = mFlags | 0x800000;
    StartScript();
}

void CSkyEnemyObject::StartScript() {
    CSkyContext *v1;

    v1 = gCurrentSkyContext;
    mScriptRunner.Init(mScriptStack, 0x80);
    mScriptRunner.Reset();
    mScriptRunner.StartNamedFunction(v1->mScriptPlayer.mUnk_00.GetScriptBlock(), mScriptFunctionName);
}

void CSkyEnemyObject::StartScaleChange(s32 a1, s32 a2) {
    mScaleFrames = 0;
    mScaleFrameCount = a2;
    mStartScale = mBaseScale;
    mGoalScale = a1;
    if (a2 != 0) {
        return;
    }
    mScaleFrameCount = 1;
    UpdateScaleChange();
}

void CSkyEnemyObject::UpdateScaleChange() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (mScaleFrameCount == 0) {
        return;
    }
    v1 = mScaleFrames + 1;
    mScaleFrames = v1;
    v2 = mScaleFrameCount;
    if (v1 >= v2) {
        v3 = mGoalScale;
        mScaleFrameCount = 0;
    } else {
        v4 = mStartScale;
        v3 = v4 + v1 * (mGoalScale - v4) / v2;
    }
    v5 = mFlags & SKY_ACTOR_FIXED_SCALE;
    mBaseScale = v3;
    if (v5 == 0) {
        if ((mFlags & SKY_ACTOR_IN_WORLD) == 0) {
            v6 = GetPerspectiveScale(&mWorldPosition);
            v3 = FX_Mul(v3, v6);
            mScale = v3;
        }
        mDrawImp.mScaleX = v3;
        mDrawImp.mScaleY = v3;
        return;
    }
    mScale = v3;
    mDrawImp.mScaleX = v3;
    mDrawImp.mScaleY = v3;
}

void CSkyEnemyObject::StartAlphaChange(s32 a1, s32 a2) {
    if (a1 < 0) {
        a1 = 0;
    } else if (a1 > 0x1f) {
        a1 = 0x1f;
    }
    if (a2 == 0) {
        mAlpha = a1;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = a2;
    mStartAlpha = mAlpha;
    mGoalAlpha = a1;
}

void CSkyEnemyObject::UpdateAlphaChange() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mAlphaFrameCount == 0) {
        return;
    }
    mAlphaFrames = mAlphaFrames + 1;
    v1 = mAlphaFrameCount;
    v2 = mAlphaFrames;
    if (v2 >= v1) {
        v3 = mGoalAlpha;
        mAlphaFrameCount = 0;
    } else {
        v4 = mStartAlpha;
        v3 = v4 + v2 * (mGoalAlpha - v4) / v1;
    }
    mAlpha = v3;
}

void CSkyEnemyObject::AddCapturePokemon() {
    Vec2 p = *GetPosition();

    p.mY -= (gPokeParamTable.GetEntry(mPokemonId))->mBodyY << 0xc;
    data_ov003_02126550.func_ov003_02116774(mPokemonId, -1, 0, 0, p);
}

CSkyEnemyObject::~CSkyEnemyObject() {}
