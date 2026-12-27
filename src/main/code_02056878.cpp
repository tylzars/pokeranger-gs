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

void CActorEffectPokemonSkill::SetEffectData(struct PokemonSkillEffectData *effectData) {
    mEffectData = effectData;
    if (effectData) {
        mStartFadeKind = effectData->mStartFadeKind;
        mEndFadeKind = mEffectData->mEndFadeKind;
    }
    mFlags = 0;
    mHitTimer = 0;
}

void CActorEffectPokemonSkill::Update(s32 frames) {
    s32 hitTimer;

    if (mMotionKind == EFFECT_MOTION_RAY) {
        mFlags |= SKILL_EFFECT_FLAG_SKIPS_STATE_SCALE;
    }
    hitTimer = mHitTimer;
    if (hitTimer != 0) {
        mHitTimer = hitTimer - 1;
    }
    CActorEffect::Update(frames);
    UpdateStateScale();
    UpdateHitCircle();
}

void CActorEffectPokemonSkill::UpdateStateScale() {
    struct PokemonSkillEffectData *effectData;
    s32 state;
    s32 scaleX;
    s32 scaleY;
    s32 startScaleX;
    s32 startScaleY;
    s32 mainScaleX;
    s32 mainScaleY;
    s64 scaledY;
    s32 endScaleX;
    s32 endScaleY;
    s32 flags;
    s32 flippedScaleX;
    s32 flippedScaleY;

    if ((mFlags & SKILL_EFFECT_FLAG_SKIPS_STATE_SCALE) == 0 && (effectData = mEffectData)) {
        state = mEffectState;
        scaleX = mDrawImp.mScaleX;
        scaleY = mDrawImp.mScaleY;
        switch (state) {
            case EFFECT_STATE_START:
                startScaleX = effectData->mStartScaleX;
                startScaleY = effectData->mStartScaleY;
                scaleX = FX_Mul(scaleX, startScaleX);
                scaleY = FX_Mul(scaleY, startScaleY);
                break;
            case EFFECT_STATE_MAIN:
                mainScaleX = effectData->mMainScaleX;
                mainScaleY = effectData->mMainScaleY;
                scaleX = FX_Mul(scaleX, mainScaleX);
                scaledY = ((s64) scaleY * mainScaleY + 0x800);
                mDrawImp.mScaleX = scaleX;
                scaleY = (scaledY >> 12);
                mDrawImp.mScaleY = scaleY;
                break;
            case EFFECT_STATE_END:
                endScaleX = effectData->mEndScaleX;
                endScaleY = effectData->mEndScaleY;
                scaleX = FX_Mul(scaleX, endScaleX);
                scaleY = FX_Mul(scaleY, endScaleY);
                break;
        }
        flags = mFlags;
        if ((flags & SKILL_EFFECT_FLAG_FLIP_X) != 0) {
            scaleX *= -1;
        }
        if ((flags & SKILL_EFFECT_FLAG_FLIP_Y) != 0) {
            scaleY *= -1;
        }
        mDrawImp.mScaleX = scaleX;
        mDrawImp.mScaleY = scaleY;
        return;
    }
    if ((mFlags & (SKILL_EFFECT_FLAG_FLIP_X | SKILL_EFFECT_FLAG_FLIP_Y)) == 0) {
        return;
    }
    flippedScaleX = mDrawImp.mScaleX;
    flippedScaleY = mDrawImp.mScaleY;
    if ((mFlags & SKILL_EFFECT_FLAG_FLIP_X) != 0) {
        flippedScaleX *= -1;
    }
    if ((mFlags & SKILL_EFFECT_FLAG_FLIP_Y) != 0) {
        flippedScaleY *= -1;
    }
    mDrawImp.mScaleX = flippedScaleX;
    mDrawImp.mScaleY = flippedScaleY;
}

void CActorEffectPokemonSkill::UpdateHitCircle() {
    s32 state;

    s32 startHeight;
    s32 startRadius;
    s32 startScaleX;
    s64 startProduct;
    s32 startHitRadius;
    s32 height;
    s32 mainRadius;
    s32 mainScaleX;
    s64 mainProduct;
    s32 mainHitRadius;

    state = mEffectState;
    if ((u32) ((state + 0xff) & 0xff) > 2) {
        return;
    }
    if (state == EFFECT_STATE_START) {
        mHitX = GetPosition()->mX + (mEffectData->mStartHitOffsetX * 0x1000);
        startHeight = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
        mHitY = GetPosition()->mY - startHeight + (mEffectData->mStartHitOffsetY * 0x1000);
        startRadius = mEffectData->mStartHitRadius * 0x1000;
        startScaleX = mDrawImp.mScaleX;
        startProduct = (s64) startRadius * startScaleX;
        startHitRadius = ((startProduct + 0x800) >> 12);
        if (startHitRadius < 0) {
            startHitRadius = -startHitRadius;
        }
        mHitRadius = startHitRadius;
        return;
    }
    mHitX = GetPosition()->mX + (mEffectData->mMainHitOffsetX * 0x1000);
    height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    mHitY = GetPosition()->mY - height + (mEffectData->mMainHitOffsetY << 0xc);
    mainRadius = mEffectData->mMainHitRadius << 0xc;
    mainScaleX = mDrawImp.mScaleX;
    mainProduct = (s64) mainRadius * mainScaleX;
    mainHitRadius = ((mainProduct + 0x800) >> 12);
    if (mainHitRadius < 0) {
        mainHitRadius = -mainHitRadius;
    }
    mHitRadius = mainHitRadius;
}

void CActorEffectPokemonSkill::SetupStateAnim() {
    ActorData *data;

    CActorEffect::SetupStateAnim();
    data = mData;
    if (data == mStateData[0]) {
        mDrawImp.mPaletteNumber = mEffectData->mStartPaletteNo;
        return;
    }
    if (data == mStateData[1]) {
        mDrawImp.mPaletteNumber = mEffectData->mMainPaletteNo;
        return;
    }
    if (data == mStateData[2]) {
        mDrawImp.mPaletteNumber = mEffectData->mEndPaletteNo;
    }
}

void CActorEffectPokemonSkill::ApplyStateData() {
    ActorData *data;

    CActorEffect::ApplyStateData();
    data = mData;
    if (data == mStateData[0]) {
        mDrawImp.mPaletteNumber = mEffectData->mStartPaletteNo;
        return;
    }
    if (data == mStateData[1]) {
        mDrawImp.mPaletteNumber = mEffectData->mMainPaletteNo;
        return;
    }
    if (data == mStateData[2]) {
        mDrawImp.mPaletteNumber = mEffectData->mEndPaletteNo;
    }
}

BOOL CActorEffectPokemonSkill::IsHitActive(s32 unused) {
    if ((mFlags & SKILL_EFFECT_FLAG_CAN_HIT) == 0 || mHitTimer != 0) {
        return FALSE;
    }
    if (mHitRadius == 0) {
        return FALSE;
    }
    return (u32) (mEffectState - 1) <= 1;
}

s32 CActorEffectPokemonSkill::GetMainHitRadius() {
    struct PokemonSkillEffectData *effectData;

    effectData = mEffectData;
    return effectData ? effectData->mMainHitRadius << 0xc : 0;
}

void CActorEffectPokemonSkill::SaveState(struct ActorSaveState *state) {
    CActor::SaveState(state);
    state->mStartDuration = mStartDuration;
    state->mMainDuration = mMainDuration;
    state->mEndDuration = mEndDuration;
    state->mStateFrames = mStateFrames;
    state->mEffectState = mEffectState;
    state->mEnteredState = mEnteredState;
    state->mIsScaleShrinking = mIsScaleShrinking;
    state->mMotionAngle = mMotionAngle;
    state->mAnglePerCall = mAnglePerCall;
    state->mDrawAngle = mDrawImp.mAngle;
    state->mMotionSpeed = mMotionSpeed;
    state->mFadeScale = mFadeScale;
    state->mAnimScale = mAnimScale;
    state->mOrbitRadius = mOrbitRadius;
    state->mWaveCenterX = mWaveCenter.mX;
    state->mWaveCenterY = mWaveCenter.mY;
    state->mMotionParams = mMotionParams;
    state->mIsRotatedToMotion = mIsRotatedToMotion;
    state->mMotionKind = mMotionKind;
    state->mSpeedChangePerCall = mSpeedChangePerCall;
    state->mSpeedLimit = mSpeedLimit;
    state->mUseSpeedChange = mUseSpeedChange;
    state->mScaleAnimValues = mScaleAnimValues;
    state->mScaleAnimKind = mScaleAnimKind;
    state->mEffectFlags = mFlags;
    state->mIsEffectEnabled = mEnabled != 0;
}

void CActorEffectPokemonSkill::RestoreState(struct ActorSaveState *state) {
    u16 angle;

    mStartDuration = state->mStartDuration;
    mMainDuration = state->mMainDuration;
    mEndDuration = state->mEndDuration;
    mStateFrames = state->mStateFrames;
    mEffectState = state->mEffectState;
    mEnteredState = state->mEnteredState;
    mIsScaleShrinking = state->mIsScaleShrinking;
    mMotionAngle = state->mMotionAngle;
    mAnglePerCall = state->mAnglePerCall;
    mMotionSpeed = state->mMotionSpeed;
    mFadeScale = state->mFadeScale;
    mAnimScale = state->mAnimScale;
    mOrbitRadius = state->mOrbitRadius;
    mWaveCenter.mX = state->mWaveCenterX;
    mWaveCenter.mY = state->mWaveCenterY;
    mMotionParams = state->mMotionParams;
    mIsRotatedToMotion = state->mIsRotatedToMotion;
    mMotionKind = state->mMotionKind;
    mSpeedChangePerCall = state->mSpeedChangePerCall;
    mSpeedLimit = state->mSpeedLimit;
    mUseSpeedChange = state->mUseSpeedChange;
    mScaleAnimValues = state->mScaleAnimValues;
    mScaleAnimKind = state->mScaleAnimKind;
    mFlags = state->mEffectFlags;
    if (state->mIsEffectEnabled != 0) {
        Enable();
        ApplyStateData();
        angle = state->mDrawAngle;
        func_02053858_inline2(angle);
        CActor::RestoreState(state);
        UpdateFade();
        UpdateHitCircle();
        return;
    }
    Disable();
}

void CActorEffectPokemonSkill::SaveRecord(struct SkillEffectRecord *record) {
    struct Vec2 *position;
    s32 enabled;

    record->mStartDuration = mStartDuration;
    record->mMainDuration = mMainDuration;
    record->mEndDuration = mEndDuration;
    record->mStateFrames = mStateFrames;
    record->mEffectState = mEffectState;
    record->mEnteredState = mEnteredState;
    position = (GetPosition());
    record->mX = position->mX;
    record->mY = position->mY;
    record->mFlags = mFlags;
    enabled = mEnabled != 0;
    record->mIsEnabled = enabled;
    record->mElapsedTime = mAnimPlayer.mElapsedTime;
}

void CActorEffectPokemonSkill::RestoreRecord(SkillEffectRecord *record) {
    s32 time;

    mStartDuration = record->mStartDuration;
    mMainDuration = record->mMainDuration;
    mEndDuration = record->mEndDuration;
    mStateFrames = record->mStateFrames;
    mEffectState = record->mEffectState;
    mEnteredState = record->mEnteredState;
    SetPositionXY(record->mX, record->mY);
    mFlags = record->mFlags;
    if (record->mIsEnabled != 0) {
        Enable();
        ApplyStateData();
        StartScaleAnim();
        SetAnim(1, 0);
        time = record->mElapsedTime;
        while (time > 0) {
            if (time >= 0x1000) {
                mAnimPlayer.Advance(0x1000, 1);
                time -= 0x1000;
            } else {
                mAnimPlayer.Advance(time, 1);
                time = 0;
            }
        }
        mFadeScale = 0x1000;
        mAlpha = 0x1f;
        UpdateFade();
        UpdateHitCircle();
        return;
    }
    Disable();
}
