#include "ov002/code_020e2f54.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0204e55c.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "code_02068e10.h"
#include "code_0206ca58.h"

CFieldToSignState gFieldToSignState;

CFieldToSignState::CFieldToSignState() {}

void CFieldToSignState::Enter(CFieldContext *context) {
    CFieldUpper *upper;
    CFieldPlayer *player;

    mState = TO_SIGN_STATE_LOAD;
    mTimer = 0;
    context->mActiveFlags = 0xcbaff;
    if (gSaveData.GetSaveValue(0xf) != 0) {
        gScreenFaders.StartFadeOut(0, 0x1e, 2);
        gScreenFaders.StartFadeOut(1, 0x1e, 2);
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
            context->GetPlayer(-1)->SetFacingAngle(0x4000);
            if (!gSaveData.GetPlayerSex()) {
                mActorDataLoader.StartLoad(&context->mStateDataManage, 0x6ab, 0x6001, 5, 0, 0, 0, 0, 0, 0);
            } else {
                mActorDataLoader.StartLoad(&context->mStateDataManage, 0x6b6, 0x6001, 5, 0, 0, 0, 0, 0, 0);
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
            mActor->SetAnim(1, 0);
            mActor->SetFacingAngle(0x4000);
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
            mActor->SetAnim(0x2000, 0);
            mActor->mFieldFlags |= FIELD_ACTOR_ANIM_LOCKED;
            mState = TO_SIGN_STATE_WAIT_POSE;
            break;
        case TO_SIGN_STATE_WAIT_POSE:
            if (!mActor->mAnimPlayer.IsAnimEnded()) {
                break;
            }
            mActor->SetAnim(0x4000, 0);
            mActor->mHeightMotion.StartJump(0x100000, 90, 0);
            gSoundManager.LoadGroup(GRP_COM_SIGN_JUMP_01);
            gSoundManager.StartSeqArc(SE_COM_SIGN_JUMP_01);
            gScreenFaders.StartFadeOut(0, 15, 2);
            gScreenFaders.StartFadeOut(1, 15, 2);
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
