#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_02056bc8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02054830.h"
#include "main/code_02055370.h"
#include "main/code_02053858.h"
#include "main/code_0205dd9c.h"
#include "main/code_02055f40.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "unk_virtuals.h"
#include "main/code_02050b60.h"

void CActorEffectPokemonSkill::func_02056878(struct PokemonSkillEffectData *a1) {
    mUnk_26c = a1;
    if (a1) {
        mStartFadeKind = a1->mStartFadeKind;
        mEndFadeKind = mUnk_26c->mEndFadeKind;
    }
    mUnk_271 = 0;
    mUnk_270 = 0;
}

void CActorEffectPokemonSkill::func_v2(s32 a1) {
    s32 v1;

    if (mMotionKind == EFFECT_MOTION_RAY) {
        mUnk_271 |= 1;
    }
    v1 = mUnk_270;
    if (v1 != 0) {
        mUnk_270 = v1 - 1;
    }
    CActorEffect::func_v2(a1);
    func_020568f4();
    func_02056a44();
}

void CActorEffectPokemonSkill::func_020568f4() {
    struct PokemonSkillEffectData *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    if ((mUnk_271 & 1) == 0 && (v2 = mUnk_26c)) {
        v3 = mEffectState;
        v4 = mDrawImp.mScaleX;
        v5 = mDrawImp.mScaleY;
        switch (v3) {
            case EFFECT_STATE_START:
                v6 = v2->mStartScaleX;
                v7 = v2->mStartScaleY;
                v4 = FX_Mul(v4, v6);
                v5 = FX_Mul(v5, v7);
                break;
            case EFFECT_STATE_MAIN:
                v8 = v2->mMainScaleX;
                v9 = v2->mMainScaleY;
                v4 = FX_Mul(v4, v8);
                v10 = ((s64) v5 * v9 + 0x800);
                mDrawImp.mScaleX = v4;
                v5 = (v10 >> 12);
                mDrawImp.mScaleY = v5;
                break;
            case EFFECT_STATE_END:
                v11 = v2->mEndScaleX;
                v12 = v2->mEndScaleY;
                v4 = FX_Mul(v4, v11);
                v5 = FX_Mul(v5, v12);
                break;
        }
        v13 = mUnk_271;
        if ((v13 & 4) != 0) {
            v4 *= -1;
        }
        if ((v13 & 8) != 0) {
            v5 *= -1;
        }
        mDrawImp.mScaleX = v4;
        mDrawImp.mScaleY = v5;
        return;
    }
    if ((mUnk_271 & 0xc) == 0) {
        return;
    }
    v14 = mDrawImp.mScaleX;
    v15 = mDrawImp.mScaleY;
    if ((mUnk_271 & 4) != 0) {
        v14 *= -1;
    }
    if ((mUnk_271 & 8) != 0) {
        v15 *= -1;
    }
    mDrawImp.mScaleX = v14;
    mDrawImp.mScaleY = v15;
}

void CActorEffectPokemonSkill::func_02056a44() {
    s32 v1;

    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s32 v12;

    v1 = mEffectState;
    if ((u32) ((v1 + 0xff) & 0xff) > 2) {
        return;
    }
    if (v1 == EFFECT_STATE_START) {
        mHitX = GetPosition()->mX + (mUnk_26c->mStartHitOffsetX * 0x1000);
        v3 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
        mHitY = GetPosition()->mY - v3 + (mUnk_26c->mStartHitOffsetY * 0x1000);
        v4 = mUnk_26c->mStartHitRadius * 0x1000;
        v5 = mDrawImp.mScaleX;
        v6 = (s64) v4 * v5;
        v7 = ((v6 + 0x800) >> 12);
        if (v7 < 0) {
            v7 = -v7;
        }
        mHitRadius = v7;
        return;
    }
    mHitX = GetPosition()->mX + (mUnk_26c->mMainHitOffsetX * 0x1000);
    v8 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    mHitY = GetPosition()->mY - v8 + (mUnk_26c->mMainHitOffsetY << 0xc);
    v9 = mUnk_26c->mMainHitRadius << 0xc;
    v10 = mDrawImp.mScaleX;
    v11 = (s64) v9 * v10;
    v12 = ((v11 + 0x800) >> 12);
    if (v12 < 0) {
        v12 = -v12;
    }
    mHitRadius = v12;
}

void CActorEffectPokemonSkill::SetupStateAnim() {
    ActorData *v1;

    CActorEffect::SetupStateAnim();
    v1 = mData;
    if (v1 == mStateData[0]) {
        mDrawImp.mPaletteNumber = mUnk_26c->mStartPaletteNo;
        return;
    }
    if (v1 == mStateData[1]) {
        mDrawImp.mPaletteNumber = mUnk_26c->mMainPaletteNo;
        return;
    }
    if (v1 == mStateData[2]) {
        mDrawImp.mPaletteNumber = mUnk_26c->mEndPaletteNo;
    }
}

void CActorEffectPokemonSkill::ApplyStateData() {
    ActorData *v1;

    CActorEffect::ApplyStateData();
    v1 = mData;
    if (v1 == mStateData[0]) {
        mDrawImp.mPaletteNumber = mUnk_26c->mStartPaletteNo;
        return;
    }
    if (v1 == mStateData[1]) {
        mDrawImp.mPaletteNumber = mUnk_26c->mMainPaletteNo;
        return;
    }
    if (v1 == mStateData[2]) {
        mDrawImp.mPaletteNumber = mUnk_26c->mEndPaletteNo;
    }
}

s32 CActorEffectPokemonSkill::func_02056c28(s32 a1) {
    if ((mUnk_271 & 2) == 0 || mUnk_270 != 0) {
        return 0;
    }
    if (mHitRadius == 0) {
        return 0;
    }
    return (u32) (mEffectState - 1) <= 1;
}

s32 CActorEffectPokemonSkill::func_02056c70() {
    struct PokemonSkillEffectData *v1;

    v1 = mUnk_26c;
    return v1 ? v1->mMainHitRadius << 0xc : 0;
}

void CActorEffectPokemonSkill::SaveState(struct Unk02010a20T *a1) {
    CActor::SaveState(a1);
    a1->mUnk_88 = mStartDuration;
    a1->mUnk_8c = mMainDuration;
    a1->mUnk_90 = mEndDuration;
    a1->mUnk_94 = mStateFrames;
    a1->mUnk_98 = mEffectState;
    a1->mUnk_99 = mEnteredState;
    a1->mUnk_9a = mIsScaleShrinking;
    a1->mUnk_9c = mMotionAngle;
    a1->mUnk_9e = mAnglePerCall;
    a1->mUnk_a0 = mDrawImp.mAngle;
    a1->mUnk_a4 = mMotionSpeed;
    a1->mUnk_a8 = mFadeScale;
    a1->mUnk_ac = mAnimScale;
    a1->mUnk_b0 = mOrbitRadius;
    a1->mUnk_b4 = mWaveCenter.mX;
    a1->mUnk_b8 = mWaveCenter.mY;
    a1->mUnk_bc = mMotionParams;
    a1->mUnk_d8 = mIsRotatedToMotion;
    a1->mUnk_da = mMotionKind;
    a1->mUnk_dc = mSpeedChangePerCall;
    a1->mUnk_e0 = mSpeedLimit;
    a1->mUnk_e4 = mUseSpeedChange;
    a1->mUnk_e8 = mScaleAnimValues;
    a1->mUnk_f4 = mScaleAnimKind;
    a1->mUnk_f8 = mUnk_271;
    a1->mUnk_f9 = mEnabled != 0;
}

void CActorEffectPokemonSkill::RestoreState(struct Unk02010a20T *a1) {
    u16 v4;

    mStartDuration = a1->mUnk_88;
    mMainDuration = a1->mUnk_8c;
    mEndDuration = a1->mUnk_90;
    mStateFrames = a1->mUnk_94;
    mEffectState = a1->mUnk_98;
    mEnteredState = a1->mUnk_99;
    mIsScaleShrinking = a1->mUnk_9a;
    mMotionAngle = a1->mUnk_9c;
    mAnglePerCall = a1->mUnk_9e;
    mMotionSpeed = a1->mUnk_a4;
    mFadeScale = a1->mUnk_a8;
    mAnimScale = a1->mUnk_ac;
    mOrbitRadius = a1->mUnk_b0;
    mWaveCenter.mX = a1->mUnk_b4;
    mWaveCenter.mY = a1->mUnk_b8;
    mMotionParams = a1->mUnk_bc;
    mIsRotatedToMotion = a1->mUnk_d8;
    mMotionKind = a1->mUnk_da;
    mSpeedChangePerCall = a1->mUnk_dc;
    mSpeedLimit = a1->mUnk_e0;
    mUseSpeedChange = a1->mUnk_e4;
    mScaleAnimValues = a1->mUnk_e8;
    mScaleAnimKind = a1->mUnk_f4;
    mUnk_271 = a1->mUnk_f8;
    if (a1->mUnk_f9 != 0) {
        Enable();
        ApplyStateData();
        v4 = a1->mUnk_a0;
        func_02053858_inline2(v4);
        CActor::RestoreState(a1);
        UpdateFade();
        func_02056a44();
        return;
    }
    Disable();
}

void CActorEffectPokemonSkill::func_02056f20(struct Unk02056f20B *a1) {
    struct Vec2 *v1;
    s32 v2;

    a1->mUnk_00 = mStartDuration;
    a1->mUnk_04 = mMainDuration;
    a1->mUnk_08 = mEndDuration;
    a1->mUnk_0c = mStateFrames;
    a1->mUnk_10 = mEffectState;
    a1->mUnk_11 = mEnteredState;
    v1 = (GetPosition());
    a1->mUnk_14 = v1->mX;
    a1->mUnk_18 = v1->mY;
    a1->mUnk_12 = mUnk_271;
    v2 = mEnabled != 0;
    a1->mUnk_13 = v2;
    a1->mUnk_1c = mAnimPlayer.mElapsedTime;
}

void CActorEffectPokemonSkill::func_02056fa4(Unk02056f20B *a1) {
    s32 v2;

    mStartDuration = a1->mUnk_00;
    mMainDuration = a1->mUnk_04;
    mEndDuration = a1->mUnk_08;
    mStateFrames = a1->mUnk_0c;
    mEffectState = a1->mUnk_10;
    mEnteredState = a1->mUnk_11;
    SetPositionXY(a1->mUnk_14, a1->mUnk_18);
    mUnk_271 = a1->mUnk_12;
    if (a1->mUnk_13 != 0) {
        Enable();
        ApplyStateData();
        StartScaleAnim();
        func_v5(1, 0);
        v2 = a1->mUnk_1c;
        while (v2 > 0) {
            if (v2 >= 0x1000) {
                mAnimPlayer.Advance(0x1000, 1);
                v2 -= 0x1000;
            } else {
                mAnimPlayer.Advance(v2, 1);
                v2 = 0;
            }
        }
        mFadeScale = 0x1000;
        mAlpha = 0x1f;
        UpdateFade();
        func_02056a44();
        return;
    }
    Disable();
}
