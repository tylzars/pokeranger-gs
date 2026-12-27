#include "unk_plain_types.h"
#include "ov003/code_020ea688.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02041f14.h"
#include "main/code_02052d68.h"
#include "main/code_0205f000.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020edb9c.h"
#include "main/code_0201071c.h"

static inline void UpdateAct_inline(struct CapturePartyAssist *a0) {
    a0->mShowsEntryActor = TRUE;
    a0->mActStep = CAPTURE_PARTY_ASSIST_ACT_WAIT;
    a0->mTimer = a0->mCaptureParam->mUnk_4c;
    if (a0->mAttacksLeft != 0) {
        a0->mAttacksLeft--;
    }
    if (a0->mAttacksLeft == 0) {
        a0->mActStep = CAPTURE_PARTY_ASSIST_ACT_END_WAIT;
        a0->mTimer = 0x1e;
    }
}

static inline void UpdateAct_inline2(struct CapturePartyAssist *a0, s32 y, s32 x) {
    CActor *v33 = a0->mEntryActor;
    s32 v36 = v33->mHeightMotion.mBaseHeight + v33->mHeightMotion.mOffset;
    Vec2 *v37 = v33->GetPosition();
    a0->mExitEffect.SetPositionXY(v37->mX + (x << 4), v33->GetPosition()->mY - v36 + (y << 4));
}

void CapturePartyAssist::UpdateAct(s32 frames) {
    switch (mActStep) {
        case CAPTURE_PARTY_ASSIST_ACT_WAIT:
            if (mTimer != 0) {
                mTimer--;
            } else {
                mTimer = 0x3c;
                mActStep = CAPTURE_PARTY_ASSIST_ACT_APPEAR;
                mShowsEntryActor = FALSE;
                mActor.SetAnim(8, 1);
                gSoundManager.StartStreamTwin(mPokeParam->mBrowserNumber, 0x40);
            }
            break;
        case CAPTURE_PARTY_ASSIST_ACT_APPEAR:
            if (mActor.mAnimPlayer.mLooped != FALSE || mActor.mAnimPlayer.func_ov003_020efebc_inline()) {
                mActStep = CAPTURE_PARTY_ASSIST_ACT_ATTACK;
                if (mActor.HasAnim(0x10)) {
                    mActor.SetAnim(0x10, 1);
                    if (mActor.mAnimPlayer.mLoops == TRUE) {
                        mAttackAnimLoops = TRUE;
                    } else {
                        mAttackAnimLoops = FALSE;
                    }
                }
                mSkill->StartAtAngle(&mActor, mActor.mFacingAngle);
                mTimer = 0x1e;
            }
            break;
        case CAPTURE_PARTY_ASSIST_ACT_ATTACK:
            if (mPokeParam->mUnk_54 != 0 || mAttackAnimLoops != FALSE) {
                if (mTimer != 0) {
                    mTimer--;
                } else if (mSkill->mIsRunning == FALSE) {
                    if (mActor.mAnimPlayer.mLooped != FALSE || mActor.mAnimPlayer.func_ov003_020efebc_inline()) {
                        if (mActor.mAnimId == 0x10 && mActor.HasAnim(0x20)) {
                            mActor.SetAnim(0x20, 1);
                        } else {
                            UpdateAct_inline(this);
                        }
                    }
                }
            } else {
                if (mSkill->mIsRunning == FALSE) {
                    BOOL isDone = TRUE;
                    if (mShowsEntryActor == FALSE) {
                        if (mActor.mAnimPlayer.mLooped != FALSE || mActor.mAnimPlayer.func_ov003_020efebc_inline()) {
                            if (mActor.mAnimId == 0x10 && mActor.HasAnim(0x20)) {
                                mActor.SetAnim(0x20, 1);
                                isDone = FALSE;
                            }
                        } else {
                            isDone = FALSE;
                        }
                    }
                    if (isDone != FALSE) {
                        UpdateAct_inline(this);
                    }
                } else if (mShowsEntryActor == FALSE) {
                    switch (mActor.mAnimId) {
                        case 0x10:
                            if (mActor.mAnimPlayer.mLooped != FALSE ||
                                mActor.mAnimPlayer.func_ov003_020efebc_inline()) {
                                if (!mActor.HasAnim(0x20)) {
                                    mShowsEntryActor = TRUE;
                                } else {
                                    mActor.SetAnim(0x20, 1);
                                }
                            }
                            break;
                        case 0x20:
                            if (mActor.mAnimPlayer.func_ov003_020efebc_inline()) {
                                mShowsEntryActor = TRUE;
                            }
                            break;
                    }
                }
            }
            break;
        case CAPTURE_PARTY_ASSIST_ACT_END_WAIT:
            if (mTimer != 0) {
                mTimer--;
            } else {
                mActStep = CAPTURE_PARTY_ASSIST_ACT_RISE_AWAY;
                mTimer = 0x1e;
            }
            break;
        case CAPTURE_PARTY_ASSIST_ACT_RISE_AWAY:
            if (mTimer != 0) {
                mTimer--;
                s32 progress = 0x1e - mTimer;
                s32 width = 0xa - progress;
                mEntryActor->mHeightMotion.mBaseHeight = progress * (progress * progress) * 0x333;
                if (width < 0) {
                    width = 0;
                }
                CActor *actor = mEntryActor;
                actor->mDrawImp.mScaleX = 4096.0f * (0.1f * width);
                actor->mDrawImp.mScaleY = 4096.0f * (1.0f + 0.1f * (10 - width));
                CActor *heightActor = mEntryActor;
                s32 height = heightActor->mHeightMotion.mBaseHeight + heightActor->mHeightMotion.mOffset;
                if (heightActor->GetPosition()->mY - height < 0) {
                    mSkill->Stop();
                    mState = CAPTURE_PARTY_ASSIST_STATE_DONE;
                }
            } else {
                mSkill->Stop();
                mState = CAPTURE_PARTY_ASSIST_STATE_DONE;
            }
            break;
        case CAPTURE_PARTY_ASSIST_ACT_HIT_JUMP:
            if (mTimer != 0) {
                mTimer--;
                UnkS16x3 *point = mEntryActor->mAnimPlayer.GetPoint(0);
                if (point) {
                    UpdateAct_inline2(this, point->mUnk_02, point->mUnk_00);
                }
                mExitEffect.Update(frames);
            } else {
                if (mX < 0x80000) {
                    mEntryActor->SetFacingAngle(0xb000);
                    mEntryActor->mMover.StartAngleMove(0xb000, 0x4000);
                } else {
                    mEntryActor->SetFacingAngle(0xd000);
                    mEntryActor->mMover.StartAngleMove(0xd000, 0x4000);
                }
                mTimer = 0x50;
                mActStep = CAPTURE_PARTY_ASSIST_ACT_HIT_FLEE;
            }
            break;
        case CAPTURE_PARTY_ASSIST_ACT_HIT_FLEE:
            if (mTimer != 0 && mEntryActor->GetPosition()->mY > -0xa000) {
                mTimer--;
                UnkS16x3 *fleePoint = mEntryActor->mAnimPlayer.GetPoint(0);
                if (fleePoint) {
                    UpdateAct_inline2(this, fleePoint->mUnk_02, fleePoint->mUnk_00);
                }
                mExitEffect.Update(frames);
            } else {
                mActStep = CAPTURE_PARTY_ASSIST_ACT_GONE;
                mState = CAPTURE_PARTY_ASSIST_STATE_DONE;
                mSkill->Stop();
            }
            break;
    }
    if (mHitBlockTimer != 0) {
        mHitBlockTimer--;
    }
}
