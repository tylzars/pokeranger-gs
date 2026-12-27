#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"

#include "ov003/code_020ef41c.h"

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
