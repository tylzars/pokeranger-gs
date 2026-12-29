#include "Capture/Assist/CapturePartyAssistAct.h"
#include "Param/CapturePokemonTable.h"
#include "Capture/Assist/CapturePartyAssist.h"
#include "Capture/Pokemon/CapturePokemon.h"
#include "actor_anims.h"

static inline void FinishAssistAttack(struct CapturePartyAssist *assist) {
    assist->mShowsEntryActor = TRUE;
    assist->mActStep = CAPTURE_PARTY_ASSIST_ACT_WAIT;
    assist->mTimer = assist->mCaptureParam->mAssistWaitFrameCount;
    if (assist->mAttacksLeft != 0) {
        assist->mAttacksLeft--;
    }
    if (assist->mAttacksLeft == 0) {
        assist->mActStep = CAPTURE_PARTY_ASSIST_ACT_END_WAIT;
        assist->mTimer = 0x1e;
    }
}

static inline void PlaceExitEffect(struct CapturePartyAssist *assist, s32 pointY, s32 pointX) {
    CActor *actor = assist->mEntryActor;
    s32 height = actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset;
    Vec2 *position = actor->GetPosition();
    assist->mExitEffect.SetPositionXY(position->mX + (pointX << 4), actor->GetPosition()->mY - height + (pointY << 4));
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
                mActor.SetAnim(POKEMON_ANIM_SKILL_1_START, 1);
                gSoundManager.StartStreamTwin(mPokeParam->mBrowserNumber, 0x40);
            }
            break;
        case CAPTURE_PARTY_ASSIST_ACT_APPEAR:
            if (mActor.mAnimPlayer.mLooped != FALSE || mActor.mAnimPlayer.IsAnimEnded()) {
                mActStep = CAPTURE_PARTY_ASSIST_ACT_ATTACK;
                if (mActor.HasAnim(POKEMON_ANIM_SKILL_1_USE)) {
                    mActor.SetAnim(POKEMON_ANIM_SKILL_1_USE, 1);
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
            if (mPokeParam->mSkillHoldFrameCount != 0 || mAttackAnimLoops != FALSE) {
                if (mTimer != 0) {
                    mTimer--;
                } else if (mSkill->mIsRunning == FALSE) {
                    if (mActor.mAnimPlayer.mLooped != FALSE || mActor.mAnimPlayer.IsAnimEnded()) {
                        if (mActor.mAnimId == POKEMON_ANIM_SKILL_1_USE && mActor.HasAnim(POKEMON_ANIM_SKILL_1_END)) {
                            mActor.SetAnim(POKEMON_ANIM_SKILL_1_END, 1);
                        } else {
                            FinishAssistAttack(this);
                        }
                    }
                }
            } else {
                if (mSkill->mIsRunning == FALSE) {
                    BOOL isDone = TRUE;
                    if (mShowsEntryActor == FALSE) {
                        if (mActor.mAnimPlayer.mLooped != FALSE || mActor.mAnimPlayer.IsAnimEnded()) {
                            if (mActor.mAnimId == POKEMON_ANIM_SKILL_1_USE &&
                                mActor.HasAnim(POKEMON_ANIM_SKILL_1_END)) {
                                mActor.SetAnim(POKEMON_ANIM_SKILL_1_END, 1);
                                isDone = FALSE;
                            }
                        } else {
                            isDone = FALSE;
                        }
                    }
                    if (isDone != FALSE) {
                        FinishAssistAttack(this);
                    }
                } else if (mShowsEntryActor == FALSE) {
                    switch (mActor.mAnimId) {
                        case POKEMON_ANIM_SKILL_1_USE:
                            if (mActor.mAnimPlayer.mLooped != FALSE || mActor.mAnimPlayer.IsAnimEnded()) {
                                if (!mActor.HasAnim(POKEMON_ANIM_SKILL_1_END)) {
                                    mShowsEntryActor = TRUE;
                                } else {
                                    mActor.SetAnim(POKEMON_ANIM_SKILL_1_END, 1);
                                }
                            }
                            break;
                        case POKEMON_ANIM_SKILL_1_END:
                            if (mActor.mAnimPlayer.IsAnimEnded()) {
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
                AnimPointPosition *point = mEntryActor->mAnimPlayer.GetPoint(0);
                if (point) {
                    PlaceExitEffect(this, point->mY, point->mX);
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
                AnimPointPosition *fleePoint = mEntryActor->mAnimPlayer.GetPoint(0);
                if (fleePoint) {
                    PlaceExitEffect(this, fleePoint->mY, fleePoint->mX);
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
