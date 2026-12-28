#include "unk_plain_types.h"
#include "main/code_02056bc8.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_02055f40.h"
#include "main/code_02051c24.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02053858.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "code_02074a94.h"

s32 RunSkillCommandSyscall(struct SkillCommand *args) {
    s32 command;
    CPokemonSkill *skill;
    s32 speedChange;
    s32 speedLimit;
    s32 onlySpeedChange;
    s32 endScale;
    s32 scaleChange;
    s32 secondEndScale;
    s32 secondScaleChange;
    s32 offsetX;
    s32 offsetY;
    s32 positionX;
    s32 positionY;
    s32 flipsY;
    s32 spriteAngle;
    s32 shakeHeight;
    s32 shakeFrames;
    s32 effectIndex;
    CActor *xOwner;
    CActor *yOwner;
    CActor *heightOwner;
    struct Vec2 point;
    struct Vec2 fallPoint;
    struct Vec2 dropPoint;

    command = args->mCommand;
    skill = args->mSkill;
    switch (command) {
        case SKILL_COMMAND_LAUNCH:
            skill->LaunchEffect(args->mArg1);
            break;
        case SKILL_COMMAND_LAUNCH_AT_ANGLE:
            skill->LaunchEffectAtAngle(args->mArg1);
            break;
        case SKILL_COMMAND_LAUNCH_FROM_FACING:
            skill->LaunchEffectFromFacing(args->mArg1);
            break;
        case SKILL_COMMAND_LAUNCH_JUMPING:
            skill->LaunchJumpingEffect(args->mArg1);
            break;
        case SKILL_COMMAND_LAUNCH_JUMPING_EX:
            skill->LaunchJumpingEffectEx(args->mArg1, args->mArg2, args->mArg3, args->mArg4);
            break;
        case SKILL_COMMAND_LAUNCH_AT_POINT:
            point.mX = args->mArg1;
            point.mY = args->mArg2;
            skill->LaunchEffectAt(&point);
            break;
        case SKILL_COMMAND_LAUNCH_AT_TARGET:
            skill->LaunchEffectAtTarget(args->mArg1);
            break;
        case SKILL_COMMAND_LAUNCH_RAY:
            (void) skill->LaunchRayEffect(args->mArg1);
            break;
        case SKILL_COMMAND_LAUNCH_RAY_EX:
            (void) skill->LaunchRayEffectEx(args->mArg1, args->mArg2, args->mArg3, args->mArg4);
            break;
        case SKILL_COMMAND_LAUNCH_RAY_AT:
            (void) skill->LaunchRayEffectAt(args->mArg1, args->mArg2, args->mArg3, args->mArg4, args->mArg5,
                                            args->mArg6);
            break;
        case SKILL_COMMAND_LAUNCH_CURVING:
            skill->LaunchCurvingEffect(args->mArg1, args->mArg2);
            break;
        case SKILL_COMMAND_LAUNCH_FALLING:
            fallPoint.mX = args->mArg1;
            fallPoint.mY = args->mArg2;
            skill->LaunchFallingEffect(&fallPoint, args->mArg3, args->mArg4);
            break;
        case SKILL_COMMAND_LAUNCH_DROPPING:
            dropPoint.mX = args->mArg1;
            dropPoint.mY = args->mArg2;
            skill->LaunchDroppingEffect(&dropPoint, args->mArg3, args->mArg4, args->mArg5);
            break;
        case SKILL_COMMAND_LAUNCH_ORBIT:
            skill->LaunchOrbitEffect(args->mArg1, args->mArg2, args->mArg3, args->mArg4, args->mArg5, args->mArg6);
            break;
        case SKILL_COMMAND_LAUNCH_WAVING:
            skill->LaunchWavingEffect(args->mArg1, args->mArg2, args->mArg3, args->mArg4);
            break;
        case SKILL_COMMAND_SET_SPEED_CHANGE_AND_LIMIT:
            speedChange = args->mArg1;
            speedLimit = args->mArg2;
            skill->mUseSpeedChange = TRUE;
            skill->mSpeedChangePerCall = speedChange;
            skill->mSpeedLimit = speedLimit;
            break;
        case SKILL_COMMAND_SET_SPEED_CHANGE:
            onlySpeedChange = args->mArg1;
            skill->mUseSpeedChange = TRUE;
            skill->mSpeedChangePerCall = onlySpeedChange;
            skill->mSpeedLimit = 0;
            break;
        case SKILL_COMMAND_SET_SCALE_PING_PONG:
            endScale = args->mArg2;
            scaleChange = args->mArg3;
            skill->mStartScale = args->mArg1;
            skill->mEndScale = endScale;
            skill->mScaleChangePerCall = scaleChange;
            skill->mScaleAnimKind = EFFECT_SCALE_ANIM_PING_PONG;
            break;
        case SKILL_COMMAND_SET_SCALE_ONCE:
            secondEndScale = args->mArg2;
            secondScaleChange = args->mArg3;
            skill->mStartScale = args->mArg1;
            skill->mEndScale = secondEndScale;
            skill->mScaleChangePerCall = secondScaleChange;
            skill->mScaleAnimKind = EFFECT_SCALE_ANIM_ONCE;
            break;
        case SKILL_COMMAND_SET_ANGLE_PER_CALL:
            skill->mAnglePerCall = args->mArg1;
            break;
        case SKILL_COMMAND_SET_FOLLOW_POINT_KIND:
            skill->mFollowPointKind = args->mArg1;
            break;
        case SKILL_COMMAND_SET_SHAKE_NO_HIT:
            skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_SHAKE_NO_HIT;
            break;
        case SKILL_COMMAND_SET_LAUNCH_OFFSET:
            offsetX = args->mArg1;
            offsetY = args->mArg2;
            skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_OFFSET;
            skill->mLaunchX = offsetX;
            skill->mLaunchY = offsetY;
            break;
        case SKILL_COMMAND_SET_LAUNCH_POSITION:
            positionX = args->mArg1;
            positionY = args->mArg2;
            skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_AT_POSITION;
            skill->mLaunchX = positionX;
            skill->mLaunchY = positionY;
            break;
        case SKILL_COMMAND_SET_LAUNCH_FLIP:
            flipsY = args->mArg2;
            if (args->mArg1 != 0) {
                skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_FLIP_X;
            }
            if (flipsY != 0) {
                skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_FLIP_Y;
            }
            break;
        case SKILL_COMMAND_SET_SECOND_ANIM_POINT:
            if (args->mArg1 == 2) {
                skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_SECOND_ANIM_POINT;
            }
            break;
        case SKILL_COMMAND_SET_SPRITE_ANGLE:
            spriteAngle = args->mArg1;
            skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_SPRITE_ANGLE;
            skill->mLaunchSpriteAngle = spriteAngle;
            break;
        case SKILL_COMMAND_SET_SHAKE_PARAMS:
            shakeHeight = args->mArg1;
            shakeFrames = args->mArg2;
            skill->mLaunchFlags = skill->mLaunchFlags | SKILL_LAUNCH_SHAKE_NO_HIT;
            skill->mShakeHeight = shakeHeight;
            skill->mShakeFrames = shakeFrames;
            break;
        case SKILL_COMMAND_GET_LAUNCH_COUNT:
            return skill->mSkillData->mLaunchCount;
        case SKILL_COMMAND_GET_EFFECT:
            effectIndex = args->mArg1;
            if (effectIndex < skill->mEffectCount) {
                return (s32) &skill->mEffects[effectIndex];
            }
            return 0;
        case SKILL_COMMAND_GET_OWNER_X:
            xOwner = skill->mOwner;
            if (!xOwner) {
                return 0;
            }
            return xOwner->GetPosition()->mX;
        case SKILL_COMMAND_GET_OWNER_Y:
            yOwner = skill->mOwner;
            if (!yOwner) {
                return 0;
            }
            return yOwner->GetPosition()->mY;
        case SKILL_COMMAND_GET_OWNER_FACING_ANGLE:
            return skill->mOwner->mFacingAngle;
        case SKILL_COMMAND_GET_OWNER_HEIGHT:
            heightOwner = skill->mOwner;
            return heightOwner->mHeightMotion.mBaseHeight + heightOwner->mHeightMotion.mOffset;
        case SKILL_COMMAND_GET_SCRIPT_PARAM:
            return skill->mSkillData->mScriptParams[args->mArg1];
        case SKILL_COMMAND_GET_SPEED:
            return skill->mSkillData->mSpeed;
        case SKILL_COMMAND_GET_SCRIPT_ARG:
            return skill->mScriptArg;
        case SKILL_COMMAND_GET_SECOND_SCRIPT_ARG:
            return (&skill->mSecondScriptArg)[args->mArg1];
        case SKILL_COMMAND_SET_SCRIPT_VALUE:
            skill->mScriptValue = args->mArg1;
            break;
        case SKILL_COMMAND_GET_SCRIPT_VALUE:
            return skill->mScriptValue;
        case SKILL_COMMAND_GET_SHUFFLED_BYTE:
            return LookupShuffledByte((u8) args->mIndex);
        case SKILL_COMMAND_GET_TARGET_X:
            return skill->mTargetPos.mX;
        case SKILL_COMMAND_GET_TARGET_Y:
            return skill->mTargetPos.mY;
    }
    return 0;
}

s32 RunSkillEffectSyscall(struct SkillEffectCommand *args) {
    s32 command;
    CActorEffect *effect;

    command = args->mCommand;
    effect = args->mEffect;
    switch (command) {
        case 0:
            effect->SetPositionXY(args->mX, args->mY);
            break;
        case 1:
            effect->StopEffect(0);
            break;
    }
    return 0;
}

void StartSaveSyscall(s32 *args) {
    u32 tableIndex;

    tableIndex = *args;
    if (tableIndex <= 1) {
        gSaveData.AddElapsedPlayTime(NULL, NULL);
    }
    GetBackupScript()->StartSave(tableIndex);
}

void StartFullLoadSyscall(s32 *args) {
    GetBackupScript()->StartFullLoad(*args);
}

void StartHeaderCheckSyscall(s32 *args) {
    GetBackupScript()->StartHeaderCheck(*args);
}

void UpdateBackupSyscall(void) {
    GetBackupScript()->UpdateBackup();
}

s32 GetScriptArgSyscall(void) {
    return GetBackupScript()->mScriptArg;
}

void StartSaveScriptSyscall(s32 *args) {
    u32 scriptArg;

    scriptArg = *args;
    if (scriptArg <= 1) {
        gSaveData.AddElapsedPlayTime(NULL, NULL);
    }
    GetBackupScript()->StartSaveScript(scriptArg);
}

void StartLoadScriptSyscall(s32 *args) {
    GetBackupScript()->StartLoadScript(*args);
}

s32 DeleteBackupManagerSyscall(void) {
    GetBackupScript()->DeleteBackupManager();
    return 0;
}

s32 SetMessageNameSyscall(struct MessageIndexSyscallArgs *args) {
    gMessageWindow.SetName(args->mFileId, args->mMessageIndex);
    return 0;
}

s32 StartBottomMessageSyscall(struct MessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileIdOrParam, args->mIndexOrValue, args->mBoxIndex, 1, 0, TRUE, 1, FALSE);
    return 0;
}

s32 StartBottomMessageTwinSyscall(struct MessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileIdOrParam, args->mIndexOrValue, args->mBoxIndex, 1, 1, TRUE, 1, FALSE);
    return 0;
}

s32 StartBottomMessageOtherTwinSyscall(struct MessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileIdOrParam, args->mIndexOrValue, args->mBoxIndex, 1, 2, TRUE, 1, FALSE);
    return 0;
}

s32 StartBottomEndIconMessageSyscall(struct MessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileIdOrParam, args->mIndexOrValue, args->mBoxIndex, 1, 0, TRUE, 1, TRUE);
    return 0;
}
