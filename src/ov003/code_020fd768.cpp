#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020fd768.h"
#include "ov002/code_020d6408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f26f4.h"
#include "ov003/code_020f752c.h"
#include "main/code_02013b3c.h"
#include "ov003/code_021198c8.h"

#pragma push
#pragma opt_propagation off
s32 func_ov003_020fd768(struct Unkov003_020fd768 *a0) {
    s32 v0 = a0->mUnk_00;
    CCapturePokemon *v1 = a0->mUnk_04;
    CCapturePlayer **v2 = gCapturePlayerManage->mPlayers;
    switch (v0) {
        case 0:
            return v1->IsActionDone();
        case 1: {
            s32 p1 = a0->mUnk_08;
            v1->StoreWaitCommand(p1);
            return 0;
        }
        case 44: {
            s32 p1 = a0->mUnk_08;
            v1->StoreFaceCommand(p1);
            return 0;
        }
        case 2: {
            s32 p1 = a0->mUnk_08;
            v1->StoreRandomMoveCommand(p1);
            return 0;
        }
        case 6: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreRandomMoveAtSpeedCommand(p1, p2);
            return 0;
        }
        case 3: {
            s32 p1 = a0->mUnk_08;
            u16 p2 = a0->mUnk_0c;
            v1->StoreAngleMoveCommand(p1, p2);
            return 0;
        }
        case 4: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StorePointMoveCommand(p1, p2);
            return 0;
        }
        case 5: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            v1->StorePointMoveAtSpeedCommand(p1, p2, p3);
            return 0;
        }
        case 7: {
            s32 p1 = a0->mUnk_08;
            u16 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            s32 p4 = a0->mUnk_14;
            v1->StoreStopAndGoCommand(p1, p2, p3, p4);
            return 0;
        }
        case 8: {
            s32 p1 = a0->mUnk_08;
            s16 p2 = a0->mUnk_0c >> 12;
            v1->StoreRandomHeightMoveCommand(p1, p2);
            return 0;
        }
        case 13: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            s16 p3 = a0->mUnk_10 >> 12;
            v1->StoreRandomHeightMoveAtSpeedCommand(p1, p2, p3);
            return 0;
        }
        case 9: {
            s32 p1 = a0->mUnk_08;
            u16 p2 = a0->mUnk_0c;
            s16 p3 = a0->mUnk_10 >> 12;
            v1->StoreAngleHeightMoveCommand(p1, p2, p3);
            return 0;
        }
        case 10: {
            s32 p1 = a0->mUnk_08;
            u16 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            s16 p4 = a0->mUnk_14 >> 12;
            v1->StoreAngleHeightMoveAtSpeedCommand(p1, p2, p3, p4);
            return 0;
        }
        case 11: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            s16 p3 = a0->mUnk_10 >> 12;
            v1->StorePointHeightMoveCommand(p1, p2, p3);
            return 0;
        }
        case 12: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            s16 p4 = a0->mUnk_14 >> 12;
            v1->StorePointHeightMoveAtSpeedCommand(p1, p2, p3, p4);
            return 0;
        }
        case 14: {
            s16 p1 = a0->mUnk_08 >> 12;
            s32 p2 = a0->mUnk_0c;
            v1->StoreHeightChangeCommand(p1, p2);
            return 0;
        }
        case 15: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreRandomJumpCommand(p1, p2 >> 12);
            return 0;
        }
        case 16: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            v1->StorePointJumpCommand(p1, p2, p3 >> 12);
            return 0;
        }
        case 17: {
            s32 p1 = a0->mUnk_08;
            u16 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            v1->StoreAngleJumpCommand(p1, p2, p3 >> 12);
            return 0;
        }
        case 18: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreWarpCommand(p1, p2);
            return 0;
        }
        case 19:
            v1->StoreSkillPoseCommand();
            return 0;
        case 20: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreSkillStartCommand(p1, p2);
            return 0;
        }
        case 21: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreSkillStartFacingCommand(p1, p2);
            return 0;
        }
        case 22:
            v1->StoreSkillUseCommand();
            return 0;
        case 43: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreSkillAtCommand(p1, p2);
            return 0;
        }
        case 23: {
            s32 p1 = a0->mUnk_08;
            u16 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            v1->StoreSkillAngleMoveCommand(p1, p2, p3);
            return 0;
        }
        case 49: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreSkillOffsetMoveCommand(p1, p2);
            return 0;
        }
        case 46: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreSkillNowCommand(p1, p2, 0);
            break;
        }
        case 47: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StoreSkillNowCommand(p1, p2, 1);
            break;
        }
        case 24: {
            s32 p1 = a0->mUnk_08;
            v1->StoreSpecialActionCommand(p1);
            break;
        }
        case 53: {
            s32 p1 = a0->mUnk_08;
            v1->StoreDataChangeCommand(p1);
            break;
        }
        case 54: {
            s32 p1 = a0->mUnk_08;
            v1->StoreBgChangeCommand(p1);
            break;
        }
        case 50: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->StartHeightChange(p1, p2);
            break;
        }
        case 25:
            return v1->GetPosition()->mX;
        case 26:
            return v1->GetPosition()->mY;
        case 27:
            return v1->mHeightMotion.mBaseHeight + v1->mHeightMotion.mOffset;
        case 28:
            return v1->GetPosition()->mX;
        case 29:
            return v1->GetPosition()->mY;
        case 30:
            return v1->mFacingAngle;
        case 31:
            return v1->mPoints;
        case 32: {
            s32 v9 = v1->mPoints;
            return v9 * 100 / v1->GetMaxPoints();
        }
        case 33:
            return v1->mGuardState;
        case 34:
            return v1->mStatus;
        case 35:
            return v1->mSpecialKind;
        case 42:
            return v1->mCaptureParam->mSpeed;
        case 36:
            return v1->mUnk_1e0;
        case 48: {
            s32 p1 = a0->mUnk_08;
            return v1->GetScriptValue(p1);
        }
        case 38:
            return IsOwnLineCharging(v2);
        case 39: {
            s32 p1 = a0->mUnk_08;
            v1->mUnk_1e0 = p1;
            break;
        }
        case 41: {
            s32 v3 = a0->mUnk_08;
            s32 v4 = a0->mUnk_0c;
            s32 v5 = a0->mUnk_10;
            s32 v6 = a0->mUnk_14;
            s32 v7 = a0->mUnk_18;
            s32 v8 = a0->mUnk_1c;
            if (v1->mSkillSet != 0) {
                v1->mSkillSet->func_ov003_020f7efc(v3, v4, 1);
                v1->mSkillSet->mUnk_0c[v3] = v5;
                UnkStruct_020edb9cD *v12 = &v1->mSkillSlots[v3];
                v12->mUnk_04 = (u8) v6;
                v12->mUnk_06 = (u8) v7;
                v12->mUnk_08 = v8;
            }
            break;
        }
        case 45: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->mGuardThresholds[p1] = p2;
            break;
        }
        case 51: {
            s32 p0 = a0->mUnk_04_2;
            gEnvEffectManage.mIsFadeInRequested = 1;
            gEnvEffectManage.mUnk_7f0 = (CCapturePokemon *) p0;
            break;
        }
        case 52: {
            s32 p0 = a0->mUnk_04_2;
            gEnvEffectManage.mIsFadeOutRequested = 1;
            gEnvEffectManage.mUnk_7f0 = (CCapturePokemon *) p0;
            break;
        }
        case 40:
            return gCapturePokemonManage->CountPokemonLeft();
        case 55: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            s32 p3 = a0->mUnk_10;
            v1->SetPositionXY(p1, p2);
            v1->mHeightMotion.mBaseHeight = p3;
            break;
        }
        case 56: {
            s32 p1 = a0->mUnk_08;
            s32 v10 = v1->mHeightMotion.mBaseHeight + v1->mHeightMotion.mOffset;
            v1->mHeightMotion.mBaseHeight = 0;
            v1->mHeightMotion.StartFall(v10, p1);
            v1->CActor::Update(0);
            break;
        }
        case 57: {
            s32 p1 = a0->mUnk_08;
            s32 p2 = a0->mUnk_0c;
            v1->mHeightMotion.StartJump(p1, p2, 0);
            break;
        }
    }
    return 0;
}
#pragma pop
