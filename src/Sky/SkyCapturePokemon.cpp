#include "Sky/SkyCaptureContext.h"
#include "Sky/SkyCapturePokemon.h"
#include "sound_ids.h"
#include "env_effect_ids.h"

void CSkyCapturePokemon::Update(s32 frames) {
    struct ActorData *data;
    s32 delay;
    s32 effectSlot;
    s32 enterFrames;
    s32 flags __attribute__((aligned(4))) = mSkyFlags;
    if ((flags & SKY_CAPTURE_FLAG_FACING_PENDING) != 0) {
        data = mData;
        if (data != NULL) {
            SetFacingAngle(mFacingAngle);
            mSkyFlags &= ~SKY_CAPTURE_FLAG_FACING_PENDING;
        }
    }
    if ((mSkyFlags & SKY_CAPTURE_FLAG_ENTERING) != 0) {
        delay = mEntryDelay;
        if (delay != 0) {
            mEntryDelay = delay - 1;
            return;
        }
        if (mEnterFrames == 0) {
            effectSlot = gEnvEffectManage.AddEffect(ENV_EFFECT_ENCOUNTER_ENTER);
            Vec2 *pos = GetPosition();
            Vec2 from = *pos;
            from.mX -= 0x100000;
            from.mY += 0x18000;
            gEnvEffectManage.SetSlotPosition(ENV_EFFECT_ENCOUNTER_ENTER, effectSlot, &from);
            gEnvEffectManage.SetSlotDrawOrder(ENV_EFFECT_ENCOUNTER_ENTER, effectSlot, 0x800);
        }
        enterFrames = mEnterFrames + 1;
        mEnterFrames = enterFrames;
        if (enterFrames == 0xf) {
            gSoundManager.StartSeqArc(SE_CAP_SKY_APPEAR_01);
        } else if (enterFrames == 0x1e) {
            Vec2 *pos = GetPosition();
            s32 py = pos->mY;
            s32 px = pos->mX;
            Vec2 to;
            to.mX = px - 0x100000;
            to.mY = py;
            SetPosition(&to);
            mHeightMotion.StartJump(0x8000, 0x1e, 0);
        } else if (enterFrames >= 0x3c) {
            mEnterFrames = 0;
            mCaptureStatus = CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE;
            mSkyFlags &= ~SKY_CAPTURE_FLAG_ENTERING;
        }
        CCaptureActor::Update(frames);
        return;
    }
    UpdatePokemon(frames);
    if ((mSkyFlags & SKY_CAPTURE_FLAG_PULLED) == 0) {
        return;
    }
    if (mCaptureStatus != CAPTURE_POKEMON_CAPTURE_STATUS_ACTIVE) {
        return;
    }
    Vec2 *pos = GetPosition();
    s32 posX = pos->mX;
    s32 posY = pos->mY;
    Vec2 to;
    to.mX = posX;
    to.mY = posY;
    Vec2 delta;
    delta.mX = 0x80000 - posX;
    delta.mY = 0x60000 - posY;
    if (delta.LengthSquared() <= FIXED12_UNIT) {
        to.mX = 0x80000;
        to.mY = 0x60000;
    } else {
        s32 idx = FX_Atan2Idx(delta.mY, delta.mX) >> 4 << 1;
        s32 x = to.mX + (s32) ((((s64) FX_SinCosTable_[idx + 1] << 12) + 0x800) >> 12);
        s32 y = to.mY + (s32) ((((s64) FX_SinCosTable_[idx] << 12) + 0x800) >> 12);
        to.mX = x;
        to.mY = y;
    }
    if (IsMoveDone() == 0) {
        s32 y = to.mY;
        s32 x = to.mX;
        mMover.mMoveKind = MOVER_KIND_INSTANT;
        mMover.mGoal.mX = x;
        mMover.mGoal.mY = y;
    } else {
        SetPosition(&to);
    }
    SetFacingMode(ACTOR_FACING_FIXED, NULL);
}
