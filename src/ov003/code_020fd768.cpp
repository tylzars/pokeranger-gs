#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021198c8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02023f64.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

#pragma push
#pragma opt_propagation off
s32 RunCapturePokemonSyscall(struct CapturePokemonSyscallArgs *args) {
    s32 command = args->mCommand;
    CCapturePokemon *pokemon = args->mPokemon;
    CCapturePlayer **players = gCapturePlayerManage->mPlayers;
    switch (command) {
        case POKEMON_SYSCALL_IS_ACTION_DONE:
            return pokemon->IsActionDone();
        case POKEMON_SYSCALL_WAIT: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreWaitCommand(firstArg);
            return 0;
        }
        case POKEMON_SYSCALL_FACE: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreFaceCommand(firstArg);
            return 0;
        }
        case POKEMON_SYSCALL_RANDOM_MOVE: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreRandomMoveCommand(firstArg);
            return 0;
        }
        case POKEMON_SYSCALL_RANDOM_MOVE_AT_SPEED: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreRandomMoveAtSpeedCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_ANGLE_MOVE: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            pokemon->StoreAngleMoveCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_POINT_MOVE: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StorePointMoveCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_POINT_MOVE_AT_SPEED: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StorePointMoveAtSpeedCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case POKEMON_SYSCALL_STOP_AND_GO: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            s32 fourthArg = args->mFourthArg;
            pokemon->StoreStopAndGoCommand(firstArg, secondArg, thirdArg, fourthArg);
            return 0;
        }
        case POKEMON_SYSCALL_RANDOM_HEIGHT_MOVE: {
            s32 firstArg = args->mFirstArg;
            s16 secondArg = args->mSecondArg >> 12;
            pokemon->StoreRandomHeightMoveCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_RANDOM_HEIGHT_MOVE_AT_SPEED: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s16 thirdArg = args->mThirdArg >> 12;
            pokemon->StoreRandomHeightMoveAtSpeedCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case POKEMON_SYSCALL_ANGLE_HEIGHT_MOVE: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s16 thirdArg = args->mThirdArg >> 12;
            pokemon->StoreAngleHeightMoveCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case POKEMON_SYSCALL_ANGLE_HEIGHT_MOVE_AT_SPEED: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            s16 fourthArg = args->mFourthArg >> 12;
            pokemon->StoreAngleHeightMoveAtSpeedCommand(firstArg, secondArg, thirdArg, fourthArg);
            return 0;
        }
        case POKEMON_SYSCALL_POINT_HEIGHT_MOVE: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s16 thirdArg = args->mThirdArg >> 12;
            pokemon->StorePointHeightMoveCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case POKEMON_SYSCALL_POINT_HEIGHT_MOVE_AT_SPEED: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            s16 fourthArg = args->mFourthArg >> 12;
            pokemon->StorePointHeightMoveAtSpeedCommand(firstArg, secondArg, thirdArg, fourthArg);
            return 0;
        }
        case POKEMON_SYSCALL_HEIGHT_CHANGE: {
            s16 firstArg = args->mFirstArg >> 12;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreHeightChangeCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_RANDOM_JUMP: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreRandomJumpCommand(firstArg, secondArg >> 12);
            return 0;
        }
        case POKEMON_SYSCALL_POINT_JUMP: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StorePointJumpCommand(firstArg, secondArg, thirdArg >> 12);
            return 0;
        }
        case POKEMON_SYSCALL_ANGLE_JUMP: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StoreAngleJumpCommand(firstArg, secondArg, thirdArg >> 12);
            return 0;
        }
        case POKEMON_SYSCALL_WARP: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreWarpCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_SKILL_POSE:
            pokemon->StoreSkillPoseCommand();
            return 0;
        case POKEMON_SYSCALL_SKILL_START: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillStartCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_SKILL_START_FACING: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillStartFacingCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_SKILL_USE:
            pokemon->StoreSkillUseCommand();
            return 0;
        case POKEMON_SYSCALL_SKILL_AT: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillAtCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_SKILL_ANGLE_MOVE: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StoreSkillAngleMoveCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case POKEMON_SYSCALL_SKILL_OFFSET_MOVE: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillOffsetMoveCommand(firstArg, secondArg);
            return 0;
        }
        case POKEMON_SYSCALL_SKILL_NOW: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillNowCommand(firstArg, secondArg, 0);
            break;
        }
        case POKEMON_SYSCALL_SKILL_NOW_IGNORING_SEAL: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillNowCommand(firstArg, secondArg, 1);
            break;
        }
        case POKEMON_SYSCALL_SPECIAL_ACTION: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreSpecialActionCommand(firstArg);
            break;
        }
        case POKEMON_SYSCALL_DATA_CHANGE: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreDataChangeCommand(firstArg);
            break;
        }
        case POKEMON_SYSCALL_BG_CHANGE: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreBgChangeCommand(firstArg);
            break;
        }
        case POKEMON_SYSCALL_DIRECT_HEIGHT_CHANGE: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StartHeightChange(firstArg, secondArg);
            break;
        }
        case POKEMON_SYSCALL_GET_X:
            return pokemon->GetPosition()->mX;
        case POKEMON_SYSCALL_GET_Y:
            return pokemon->GetPosition()->mY;
        case POKEMON_SYSCALL_GET_HEIGHT:
            return pokemon->mHeightMotion.mBaseHeight + pokemon->mHeightMotion.mOffset;
        case POKEMON_SYSCALL_GET_X_TWIN:
            return pokemon->GetPosition()->mX;
        case POKEMON_SYSCALL_GET_Y_TWIN:
            return pokemon->GetPosition()->mY;
        case POKEMON_SYSCALL_GET_FACING_ANGLE:
            return pokemon->mFacingAngle;
        case POKEMON_SYSCALL_GET_POINTS:
            return pokemon->mPoints;
        case POKEMON_SYSCALL_GET_POINTS_PERCENT: {
            s32 points = pokemon->mPoints;
            return points * 100 / pokemon->GetMaxPoints();
        }
        case POKEMON_SYSCALL_GET_GUARD_STATE:
            return pokemon->mGuardState;
        case POKEMON_SYSCALL_GET_STATUS:
            return pokemon->mStatus;
        case POKEMON_SYSCALL_GET_SPECIAL_KIND:
            return pokemon->mSpecialKind;
        case POKEMON_SYSCALL_GET_SPEED:
            return pokemon->mCaptureParam->mSpeed;
        case POKEMON_SYSCALL_IS_HITTABLE:
            return pokemon->mIsHittable;
        case POKEMON_SYSCALL_GET_SCRIPT_VALUE: {
            s32 firstArg = args->mFirstArg;
            return pokemon->GetScriptValue(firstArg);
        }
        case POKEMON_SYSCALL_IS_OWN_LINE_CHARGING:
            return IsOwnLineCharging(players);
        case POKEMON_SYSCALL_SET_HITTABLE: {
            s32 firstArg = args->mFirstArg;
            pokemon->mIsHittable = firstArg;
            break;
        }
        case POKEMON_SYSCALL_SET_SKILL: {
            s32 slotIndex = args->mFirstArg;
            s32 skillId = args->mSecondArg;
            s32 damage = args->mThirdArg;
            s32 startFrames = args->mFourthArg;
            s32 skillFrames = args->mFifthArg;
            s32 animKind = args->mSixthArg;
            if (pokemon->mSkillSet != NULL) {
                pokemon->mSkillSet->SetSkill(slotIndex, skillId, 1);
                pokemon->mSkillSet->mSkillDamage[slotIndex] = damage;
                CaptureSkillSlot *slot = &pokemon->mSkillSlots[slotIndex];
                slot->mStartFrameCount = (u8) startFrames;
                slot->mFrameCount = (u8) skillFrames;
                slot->mAnimKind = animKind;
            }
            break;
        }
        case POKEMON_SYSCALL_SET_GUARD_THRESHOLD: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->mGuardThresholds[firstArg] = secondArg;
            break;
        }
        case POKEMON_SYSCALL_REQUEST_FADE_IN: {
            s32 pokemonWord = args->mPokemonWord;
            gEnvEffectManage.mIsFadeInRequested = TRUE;
            gEnvEffectManage.mFadeRequestValue = (CCapturePokemon *) pokemonWord;
            break;
        }
        case POKEMON_SYSCALL_REQUEST_FADE_OUT: {
            s32 pokemonWord = args->mPokemonWord;
            gEnvEffectManage.mIsFadeOutRequested = TRUE;
            gEnvEffectManage.mFadeRequestValue = (CCapturePokemon *) pokemonWord;
            break;
        }
        case POKEMON_SYSCALL_GET_POKEMON_LEFT_COUNT:
            return gCapturePokemonManage->CountPokemonLeft();
        case POKEMON_SYSCALL_SET_POSITION: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->SetPositionXY(firstArg, secondArg);
            pokemon->mHeightMotion.mBaseHeight = thirdArg;
            break;
        }
        case POKEMON_SYSCALL_FALL: {
            s32 firstArg = args->mFirstArg;
            s32 height = pokemon->mHeightMotion.mBaseHeight + pokemon->mHeightMotion.mOffset;
            pokemon->mHeightMotion.mBaseHeight = 0;
            pokemon->mHeightMotion.StartFall(height, firstArg);
            pokemon->CActor::Update(0);
            break;
        }
        case POKEMON_SYSCALL_JUMP: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->mHeightMotion.StartJump(firstArg, secondArg, 0);
            break;
        }
    }
    return 0;
}
#pragma pop
