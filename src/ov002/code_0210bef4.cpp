#include "unk_plain_types.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "main/code_02045bb4.h"
#include "main/code_020422a4.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020fb254.h"
#include "main/code_0204f230.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_0210d3ec.h"
#include "main/code_02062d28.h"

void CCommuPokemon::Update(s32 elapsedFrames) {
    s32 groupIndex;
    u32 objectId;
    s32 recordIndex;
    s32 nextGroupIndex;

    groupIndex = gCommuData.mSendPokemonGroupIndex;
    if (mEnabled == 0) {
        return;
    }
    objectId = mObjectId;
    recordIndex = (u16) objectId;
    if (groupIndex * 3 <= recordIndex) {
        nextGroupIndex = groupIndex + 1;
        if (recordIndex < nextGroupIndex * 3) {
            CFieldWildPokemon::Update(elapsedFrames);
            return;
        }
    }
    CFieldPokemon::Update(elapsedFrames);
}

void CCommuPokemon::SendShownBits(s32 arg) {
    CCommuDataManager *commuData;
    s32 aid;

    commuData = gCommuDataManager;
    if (!commuData) {
        return;
    }
    aid = commuData->GetAid();
    gCommuData.mPlayerStatuses[aid].mKindAndTime &= -0xff000001;
    gCommuData.mPlayerStatuses[aid].mKindAndTime |= (COMMU_STATUS_SHOW << 24);
    struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];
    status->mArg = arg;
}

void CCommuPokemon::SetupAtPosition(s32 x, s32 y, s32 angle, s32 roamX, s32 roamY, struct ActorData *actorData,
                                    s32 animId) {
    Vec2 roamCenter;

    SetPositionXY(x, y);
    mTargetPosition.mX = x;
    mTargetPosition.mY = y;
    (this)->SetData(actorData, NULL);
    Enable();
    SetAnim(animId, 0);
    (this)->SetFacingAngle(angle);
    mMoveAngle = mFacingAngle;
    roamCenter.mX = roamX;
    roamCenter.mY = roamY;
    SetRoamCenter(&roamCenter, 0x10000);
}

void CCommuPokemon::StartAction(s32 actionState) {
    (this)->CFieldWildPokemon::StartAction(actionState);
}

void CCommuPokemon::StartMoveBySpeed(struct Vec2 *goal, s32 speed) {
    CFieldWildPokemon::StartMoveBySpeed(goal, speed);
    mLastMoveSpeed = speed;
    SetFacingMode(1, NULL);
}

void CCommuPokemon::StartWait(s32 frameCount) {
    this->CFieldWildPokemon::StartWait(frameCount);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_WAIT);
    mSendFrameCount = frameCount;
}

void CCommuPokemon::StartWaitFacing(s32 angle) {
    this->CFieldWildPokemon::StartWaitFacing(angle);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_FACE);
}

void CCommuPokemon::StartMoveToPointAtSpeed(Vec2 *goal, s32 speed) {
    (this)->CFieldWildPokemon::StartMoveToPointAtSpeed(goal, speed);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_MOVE_TO_POINT);
}

void CCommuPokemon::StartAim(s32 playerIndex) {
    CFieldWildPokemon::StartAim(playerIndex);
    mTargetPlayerIndex = playerIndex;
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_AIM);
    StartReceiverStream();
}

void CCommuPokemon::StartChargeToPoint(Vec2 *goal) {
    SetAnim(8 << mPokeParam->mMainAnim, 0);
    CFieldWildPokemon::StartChargeToPoint(goal);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_CHARGE);
}

void CCommuPokemon::StartJumpToPlayer(s32 playerIndex) {
    CFieldWildPokemon::StartJumpToPlayer(playerIndex);
    mTargetPlayerIndex = playerIndex;
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_JUMP_TO_PLAYER);
    StartReceiverStream();
}

void CCommuPokemon::StartJumpAttackAtPoint(Vec2 *goal) {
    SetAnim(8 << mPokeParam->mMainAnim, 0);
    CFieldWildPokemon::StartJumpAttackAtPoint(goal);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_JUMP_ATTACK);
}

void CCommuPokemon::StartAngleAnimAtPlayer(s32 playerIndex) {
    CFieldWildPokemon::StartAngleAnimAtPlayer(playerIndex);
    mTargetPlayerIndex = playerIndex;
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_ANGLE_ANIM_AT_PLAYER);
}

void CCommuPokemon::StartSkillAtPoint(Vec2 *goal) {
    CFieldWildPokemon::StartSkillAtPoint(goal);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_SKILL_AT_POINT);
}

void CCommuPokemon::StartAngleAnim(s32 angle) {
    CFieldWildPokemon::StartAngleAnim(angle);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_ANGLE_ANIM);
}

void CCommuPokemon::StartSkillAtAngle(s32 angle) {
    CFieldWildPokemon::StartSkillAtAngle(angle);
    mSendAction = (POKEMON_SEND_NEW | POKEMON_SEND_SKILL_AT_ANGLE);
}

void CCommuPokemon::StartReceiverStream() {
    CCommuDataManager *commuData;

    commuData = gCommuDataManager;
    if (commuData->GetPlayerCommandGroup(commuData->GetAid()) != COMMU_GROUP_FIELD_MEMBER) {
        return;
    }
    this->StartPokemonStream();
}
