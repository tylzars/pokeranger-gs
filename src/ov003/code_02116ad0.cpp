#include "ov003/code_02116654.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "main/code_02023108.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02053858.h"
#include "main/code_0205f000.h"
#include "sound_ids.h"
#include "code_02074a94.h"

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
            effectSlot = gEnvEffectManage.AddEffect(0xf2);
            Vec2 *pos = GetPosition();
            Vec2 from = *pos;
            from.mX -= 0x100000;
            from.mY += 0x18000;
            gEnvEffectManage.SetSlotPosition(0xf2, effectSlot, &from);
            gEnvEffectManage.SetSlotDrawOrder(0xf2, effectSlot, 0x800);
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
    if (delta.LengthSquared() <= 0x1000) {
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
    SetFacingMode(0, NULL);
}
