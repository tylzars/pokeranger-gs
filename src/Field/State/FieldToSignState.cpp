#include "Field/State/FieldToSceneStates.h"
#include "Field/State/FieldTargetClearState.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Sign/SignScene.h"
#include "Scene/scene_ids.h"
#include "sound_ids.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

CFieldToSignState gFieldToSignState;

CFieldToSignState::CFieldToSignState() {}

void CFieldToSignState::Enter(CFieldContext *context) {
    CFieldUpper *upper;
    CFieldPlayer *player;

    mState = TO_SIGN_STATE_LOAD;
    mTimer = 0;
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
    if (gSaveData.GetSaveValue(SAVE_VALUE_SIGN_MODE) != SIGN_MODE_FREE) {
        gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_WHITE);
        gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_WHITE);
        mState = TO_SIGN_STATE_WAIT_FADE;
    }
    upper = context->mUpper;
    upper->mIsReturnTimed = FALSE;
    upper->mReturnFrames = 0;
    player = context->GetPlayer(-1);
    player->ResetMoveState();
}

void CFieldToSignState::Leave(CFieldContext *context) {
    gSignSceneData.SetCaptureBgIndex(context->GetCaptureBgIndex());
}

void CFieldToSignState::Proc(CFieldContext *context, s32 frameStep) {

    switch (mState) {
        case TO_SIGN_STATE_LOAD:
            context->GetPlayer(-1)->SetFacingAngle(ANGLE_DOWN);
            if (!gSaveData.GetPlayerSex()) {
                mActorDataLoader.StartLoad(&context->mStateDataManage, 0x6ab, 0x6001,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
            } else {
                mActorDataLoader.StartLoad(&context->mStateDataManage, 0x6b6, 0x6001,
                                           ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
            }
            mState = TO_SIGN_STATE_WAIT_LOAD;
            break;
        case TO_SIGN_STATE_WAIT_LOAD:
            if (mActorDataLoader.UpdateLoad() == FALSE) {
                break;
            }
            mActorData = mActorDataLoader.mData;
            mState = TO_SIGN_STATE_ADD_ACTOR;
            break;
        case TO_SIGN_STATE_ADD_ACTOR: {
            mActor = gFieldEventActorManage.AddActor(NULL, TRUE);

            struct Vec2 *position = context->GetPlayer(-1)->GetPosition();

            mActor->SetPositionXY(position->mX, context->GetPlayer(-1)->GetPosition()->mY);
            mActor->SetData(mActorData, NULL);
            mActor->SetAnim(FIELD_ACTOR_ANIM_STAND, 0);
            mActor->SetFacingAngle(ANGLE_DOWN);
            mActor->Enable();
            context->GetPlayer(-1)->Disable();
            gSoundManager.LoadGroup(GRP_COM_SIGN_POSE_01);
            gSoundManager.StartSeqArc(SE_COM_SIGN_POSE_01);
            mTimer = !gSaveData.GetPlayerSex() ? 13 : 10;
            mState = TO_SIGN_STATE_POSE_DELAY;
            break;
        }
        case TO_SIGN_STATE_POSE_DELAY:
            if (--mTimer != 0) {
                break;
            }
            mActor->SetAnim(SIGN_POSE_PLAYER_ANIM_POSE, 0);
            mActor->mFieldFlags |= FIELD_ACTOR_ANIM_LOCKED;
            mState = TO_SIGN_STATE_WAIT_POSE;
            break;
        case TO_SIGN_STATE_WAIT_POSE:
            if (!mActor->mAnimPlayer.IsAnimEnded()) {
                break;
            }
            mActor->SetAnim(SIGN_POSE_PLAYER_ANIM_JUMP, 0);
            mActor->mHeightMotion.StartJump(0x100000, 90, 0);
            gSoundManager.LoadGroup(GRP_COM_SIGN_JUMP_01);
            gSoundManager.StartSeqArc(SE_COM_SIGN_JUMP_01);
            gScreenFaders.StartFadeOut(0, 15, FADE_COLOR_WHITE);
            gScreenFaders.StartFadeOut(1, 15, FADE_COLOR_WHITE);
            mState = TO_SIGN_STATE_WAIT_FADE;
            break;
        case TO_SIGN_STATE_WAIT_FADE:
            if (gScreenFaders.IsFading(0) != 0) {
                break;
            }
            gFieldEventActorManage.RemoveActor(mActor);
            context->mStateDataManage.DeleteAllData();
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_SIGN;
            }
            break;
    }
}

void CFieldToSignState::DrawState() {}
