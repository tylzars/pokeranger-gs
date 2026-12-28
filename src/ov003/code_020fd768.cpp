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
        case 0:
            return pokemon->IsActionDone();
        case 1: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreWaitCommand(firstArg);
            return 0;
        }
        case 44: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreFaceCommand(firstArg);
            return 0;
        }
        case 2: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreRandomMoveCommand(firstArg);
            return 0;
        }
        case 6: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreRandomMoveAtSpeedCommand(firstArg, secondArg);
            return 0;
        }
        case 3: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            pokemon->StoreAngleMoveCommand(firstArg, secondArg);
            return 0;
        }
        case 4: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StorePointMoveCommand(firstArg, secondArg);
            return 0;
        }
        case 5: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StorePointMoveAtSpeedCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case 7: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            s32 fourthArg = args->mFourthArg;
            pokemon->StoreStopAndGoCommand(firstArg, secondArg, thirdArg, fourthArg);
            return 0;
        }
        case 8: {
            s32 firstArg = args->mFirstArg;
            s16 secondArg = args->mSecondArg >> 12;
            pokemon->StoreRandomHeightMoveCommand(firstArg, secondArg);
            return 0;
        }
        case 13: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s16 thirdArg = args->mThirdArg >> 12;
            pokemon->StoreRandomHeightMoveAtSpeedCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case 9: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s16 thirdArg = args->mThirdArg >> 12;
            pokemon->StoreAngleHeightMoveCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case 10: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            s16 fourthArg = args->mFourthArg >> 12;
            pokemon->StoreAngleHeightMoveAtSpeedCommand(firstArg, secondArg, thirdArg, fourthArg);
            return 0;
        }
        case 11: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s16 thirdArg = args->mThirdArg >> 12;
            pokemon->StorePointHeightMoveCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case 12: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            s16 fourthArg = args->mFourthArg >> 12;
            pokemon->StorePointHeightMoveAtSpeedCommand(firstArg, secondArg, thirdArg, fourthArg);
            return 0;
        }
        case 14: {
            s16 firstArg = args->mFirstArg >> 12;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreHeightChangeCommand(firstArg, secondArg);
            return 0;
        }
        case 15: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreRandomJumpCommand(firstArg, secondArg >> 12);
            return 0;
        }
        case 16: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StorePointJumpCommand(firstArg, secondArg, thirdArg >> 12);
            return 0;
        }
        case 17: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StoreAngleJumpCommand(firstArg, secondArg, thirdArg >> 12);
            return 0;
        }
        case 18: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreWarpCommand(firstArg, secondArg);
            return 0;
        }
        case 19:
            pokemon->StoreSkillPoseCommand();
            return 0;
        case 20: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillStartCommand(firstArg, secondArg);
            return 0;
        }
        case 21: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillStartFacingCommand(firstArg, secondArg);
            return 0;
        }
        case 22:
            pokemon->StoreSkillUseCommand();
            return 0;
        case 43: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillAtCommand(firstArg, secondArg);
            return 0;
        }
        case 23: {
            s32 firstArg = args->mFirstArg;
            u16 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->StoreSkillAngleMoveCommand(firstArg, secondArg, thirdArg);
            return 0;
        }
        case 49: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillOffsetMoveCommand(firstArg, secondArg);
            return 0;
        }
        case 46: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillNowCommand(firstArg, secondArg, 0);
            break;
        }
        case 47: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StoreSkillNowCommand(firstArg, secondArg, 1);
            break;
        }
        case 24: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreSpecialActionCommand(firstArg);
            break;
        }
        case 53: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreDataChangeCommand(firstArg);
            break;
        }
        case 54: {
            s32 firstArg = args->mFirstArg;
            pokemon->StoreBgChangeCommand(firstArg);
            break;
        }
        case 50: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->StartHeightChange(firstArg, secondArg);
            break;
        }
        case 25:
            return pokemon->GetPosition()->mX;
        case 26:
            return pokemon->GetPosition()->mY;
        case 27:
            return pokemon->mHeightMotion.mBaseHeight + pokemon->mHeightMotion.mOffset;
        case 28:
            return pokemon->GetPosition()->mX;
        case 29:
            return pokemon->GetPosition()->mY;
        case 30:
            return pokemon->mFacingAngle;
        case 31:
            return pokemon->mPoints;
        case 32: {
            s32 points = pokemon->mPoints;
            return points * 100 / pokemon->GetMaxPoints();
        }
        case 33:
            return pokemon->mGuardState;
        case 34:
            return pokemon->mStatus;
        case 35:
            return pokemon->mSpecialKind;
        case 42:
            return pokemon->mCaptureParam->mSpeed;
        case 36:
            return pokemon->mIsHittable;
        case 48: {
            s32 firstArg = args->mFirstArg;
            return pokemon->GetScriptValue(firstArg);
        }
        case 38:
            return IsOwnLineCharging(players);
        case 39: {
            s32 firstArg = args->mFirstArg;
            pokemon->mIsHittable = firstArg;
            break;
        }
        case 41: {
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
        case 45: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->mGuardThresholds[firstArg] = secondArg;
            break;
        }
        case 51: {
            s32 pokemonWord = args->mPokemonWord;
            gEnvEffectManage.mIsFadeInRequested = TRUE;
            gEnvEffectManage.mFadeRequestValue = (CCapturePokemon *) pokemonWord;
            break;
        }
        case 52: {
            s32 pokemonWord = args->mPokemonWord;
            gEnvEffectManage.mIsFadeOutRequested = TRUE;
            gEnvEffectManage.mFadeRequestValue = (CCapturePokemon *) pokemonWord;
            break;
        }
        case 40:
            return gCapturePokemonManage->CountPokemonLeft();
        case 55: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            s32 thirdArg = args->mThirdArg;
            pokemon->SetPositionXY(firstArg, secondArg);
            pokemon->mHeightMotion.mBaseHeight = thirdArg;
            break;
        }
        case 56: {
            s32 firstArg = args->mFirstArg;
            s32 height = pokemon->mHeightMotion.mBaseHeight + pokemon->mHeightMotion.mOffset;
            pokemon->mHeightMotion.mBaseHeight = 0;
            pokemon->mHeightMotion.StartFall(height, firstArg);
            pokemon->CActor::Update(0);
            break;
        }
        case 57: {
            s32 firstArg = args->mFirstArg;
            s32 secondArg = args->mSecondArg;
            pokemon->mHeightMotion.StartJump(firstArg, secondArg, 0);
            break;
        }
    }
    return 0;
}
#pragma pop
