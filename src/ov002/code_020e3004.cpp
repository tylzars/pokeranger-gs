#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02059f14.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "main/scene_ids.h"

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
