#include "EnvEffect/EnvEffectManage.h"
#include "Capture/CaptureBuffers.h"
#include "Capture/Pokemon/CapturePokemonNormalState.h"
#include "Capture/CaptureActorDataManage.h"
#include "fixed_vector_math.h"
#include "Capture/Assist/CapturePartyAssistAct.h"
#include "Graphics/DisplaySystem.h"
#include "sound_ids.h"
#include "actor_anims.h"
#include "game_files.h"
#include "actor_load_flags.h"

void CCapturePokemon::StoreWaitCommand(s32 frames) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mObjectId;
    command.mArgs.mHalves[3] = frames;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_WAIT;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreFaceCommand(s32 angle) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mObjectId;
    command.mArgs.mHalves[0] = angle;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_FACE;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreRandomMoveCommand(s32 frames) {
    s32 moveFrames;
    class CCaptureCommandManage *commandManage;
    struct CapturePokemonParam *param;
    s32 speed;
    s32 target;
    BOOL isSlowed;
    s32 moveSpeed;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    moveFrames = frames;
    commandManage = gCaptureCommandManage;
    if (mGuardState != CAPTURE_GUARD_STATE_ALT_BEHAVIOR) {
        speed = param->mSpeed;
    } else {
        speed = param->mAltSpeed;
        moveFrames = moveFrames * param->mSpeed / speed;
    }
    target = mObjectId;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_MOVE;
    speed >>= isSlowed;
    moveSpeed = speed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                            mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE) {
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                                     mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mHalves[0] = goal.mX;
    command.mArgs.mHalves[1] = goalY;
    command.mArgs.mHalves[3] = moveFrames;
    commandManage->StoreCommand(&command, 1);
}

#pragma opt_common_subs off
void CCapturePokemon::StoreRandomMoveAtSpeedCommand(s32 speed, s32 frames) {
    struct CapturePokemonParam *param;
    class CCaptureCommandManage *commandManage;
    s32 moveFrames;
    s32 unused5;
    BOOL isSlowed;
    s32 moveSpeed;
    Vec2 *goalPtr;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_MOVE;
    commandManage = gCaptureCommandManage;
    moveFrames = frames;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    speed >>= isSlowed;
    moveSpeed = speed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                            mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                                     mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mHalves[0] = goal.mX;
    command.mArgs.mHalves[1] = goalY;
    command.mArgs.mHalves[3] = moveFrames;
    commandManage->StoreCommand(&command, 1);
}
#pragma opt_common_subs reset

void CCapturePokemon::StoreAngleMoveCommand(s32 frames, u16 angle) {
    class CCaptureCommandManage *commandManage;
    struct CapturePokemonParam *param;
    s32 speed;
    s32 unused4;
    s32 cos;
    s32 x;
    s32 y;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    param = mCaptureParam;
    speed = mGuardState == CAPTURE_GUARD_STATE_ALT_BEHAVIOR ? param->mAltSpeed : param->mSpeed;
    s32 moveSpeed = speed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0);
    s32 angleIndex = angle >> 4 << 1;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_MOVE;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mHalves[0] = x;
    command.mArgs.mHalves[3] = frames;
    command.mArgs.mHalves[1] = y;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StorePointMoveCommand(s32 x, s32 y) {
    class CCaptureCommandManage *commandManage = gCaptureCommandManage;
    struct CapturePokemonParam *param = mCaptureParam;
    s16 frames;
    Vec2 distance;
    struct CaptureCommand command;

    if (x == GetPosition()->mX) {
        if (y == GetPosition()->mY) {
            y += FIXED12_UNIT;
        }
    }
    s32 speed = mGuardState == CAPTURE_GUARD_STATE_ALT_BEHAVIOR ? param->mAltSpeed : param->mSpeed;
    s32 isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_MOVE;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    s32 moveSpeed = speed >> isSlowed;
    s32 diffX = GetPosition()->mX - x;
    if (diffX < 0) {
        diffX = -diffX;
    }
    distance.mX = diffX;
    s32 diffY = GetPosition()->mY - y;
    if (diffY < 0) {
        diffY = -diffY;
    }
    distance.mY = diffY;
    frames = (s32) (((s64) FX_Sqrt(distance.LengthSquared()) << 0xc) / moveSpeed) >> 0xc;
    if (frames == 0) {
        frames = 1;
    }
    command.mArgs.mHalves[3] = frames;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StorePointMoveAtSpeedCommand(s32 x, s32 y, s32 speed) {
    class CCaptureCommandManage *commandManage;
    s32 isSlowed;
    s32 moveSpeed;
    s32 diffX;
    s32 diffY;
    s32 length;
    Vec2 distance;
    struct CaptureCommand command;

    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_MOVE;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    commandManage = gCaptureCommandManage;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    moveSpeed = speed >> isSlowed;
    diffX = GetPosition()->mX - x;
    if (diffX < 0) {
        diffX = -diffX;
    }
    distance.mX = diffX;
    diffY = GetPosition()->mY - y;
    if (diffY < 0) {
        diffY = -diffY;
    }
    distance.mY = diffY;
    length = FX_Sqrt(distance.LengthSquared());
    command.mArgs.mHalves[3] = (s32) ((((s64) length * FIXED12_UNIT) / moveSpeed)) >> 0xc;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreStopAndGoCommand(s32 duration, u16 angle, s32 moveFrames, s32 stopFrames) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    target = mObjectId;
    command.mArgs.mHalves[0] = duration;
    command.mArgs.mHalves[1] = angle;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_STOP_AND_GO;
    command.mArgs.mHalves[3] = stopFrames;
    command.mArgs.mHalves[2] = moveFrames;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreRandomHeightMoveCommand(s32 frames, s16 height) {
    class CCaptureCommandManage *commandManage;
    struct CapturePokemonParam *param;
    s32 moveFrames;
    s32 speed;
    s32 target;
    s32 isSlowed;
    s32 moveSpeed;
    Vec2 *goalPtr;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    moveFrames = frames;
    commandManage = gCaptureCommandManage;
    if (mGuardState != CAPTURE_GUARD_STATE_ALT_BEHAVIOR) {
        speed = param->mSpeed;
    } else {
        speed = param->mAltSpeed;
        moveFrames = moveFrames * param->mSpeed / speed;
    }
    target = mObjectId;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE;
    moveSpeed = speed >> isSlowed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                            mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                                     mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mHalves[0] = goal.mX;
    command.mArgs.mHalves[1] = goalY;
    command.mArgs.mHalves[3] = moveFrames;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

#pragma opt_common_subs off
void CCapturePokemon::StoreRandomHeightMoveAtSpeedCommand(s32 speed, s32 frames, s16 height) {
    struct CapturePokemonParam *param;
    class CCaptureCommandManage *commandManage;
    s32 moveFrames;
    s32 unused5;
    BOOL isSlowed;
    s32 moveSpeed;
    Vec2 *goalPtr;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE;
    commandManage = gCaptureCommandManage;
    moveFrames = frames;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    speed >>= isSlowed;
    moveSpeed = speed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                            mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                                     mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mHalves[0] = goal.mX;
    command.mArgs.mHalves[1] = goalY;
    command.mArgs.mHalves[3] = moveFrames;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}
#pragma opt_common_subs reset

void CCapturePokemon::StoreAngleHeightMoveCommand(s32 frames, u16 angle, s16 height) {
    class CCaptureCommandManage *commandManage;
    s32 cos;
    s32 x;
    s32 y;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    struct CapturePokemonParam *param = mCaptureParam;
    s32 speed = mGuardState == CAPTURE_GUARD_STATE_ALT_BEHAVIOR ? param->mAltSpeed : param->mSpeed;
    s32 moveSpeed = speed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0);
    s32 angleIndex = angle >> 4 << 1;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mHalves[0] = x;
    command.mArgs.mHalves[3] = frames;
    command.mArgs.mHalves[1] = y;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreAngleHeightMoveAtSpeedCommand(s32 frames, u16 angle, s32 speed, s16 height) {
    class CCaptureCommandManage *commandManage;
    s32 cos;
    s32 x;
    s32 y;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    s32 moveSpeed = speed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0);
    s32 angleIndex = angle >> 4 << 1;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mHalves[0] = x;
    command.mArgs.mHalves[3] = frames;
    command.mArgs.mHalves[1] = y;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StorePointHeightMoveCommand(s32 x, s32 y, s16 height) {
    class CCaptureCommandManage *commandManage = gCaptureCommandManage;
    struct CapturePokemonParam *param = mCaptureParam;
    s16 frames;
    Vec2 distance;
    struct CaptureCommand command;

    if (x == GetPosition()->mX) {
        if (y == GetPosition()->mY) {
            y += FIXED12_UNIT;
        }
    }
    s32 speed = mGuardState == CAPTURE_GUARD_STATE_ALT_BEHAVIOR ? param->mAltSpeed : param->mSpeed;
    s32 isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    s32 moveSpeed = speed >> isSlowed;
    s32 diffX = GetPosition()->mX - x;
    if (diffX < 0) {
        diffX = -diffX;
    }
    distance.mX = diffX;
    s32 diffY = GetPosition()->mY - y;
    if (diffY < 0) {
        diffY = -diffY;
    }
    distance.mY = diffY;
    frames = (s32) (((s64) FX_Sqrt(distance.LengthSquared()) << 0xc) / moveSpeed) >> 0xc;
    if (frames == 0) {
        frames = 1;
    }
    command.mArgs.mHalves[3] = frames;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StorePointHeightMoveAtSpeedCommand(s32 x, s32 y, s32 speed, s16 height) {
    class CCaptureCommandManage *commandManage;
    s32 isSlowed;
    s32 moveSpeed;
    s32 diffX;
    s32 diffY;
    s32 length;
    Vec2 distance;
    struct CaptureCommand command;

    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_HEIGHT_MOVE;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    commandManage = gCaptureCommandManage;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    moveSpeed = speed >> isSlowed;
    diffX = GetPosition()->mX - x;
    if (diffX < 0) {
        diffX = -diffX;
    }
    distance.mX = diffX;
    diffY = GetPosition()->mY - y;
    if (diffY < 0) {
        diffY = -diffY;
    }
    distance.mY = diffY;
    length = FX_Sqrt(distance.LengthSquared());
    command.mArgs.mHalves[3] = (s32) ((((s64) length * FIXED12_UNIT) / moveSpeed)) >> 0xc;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreRandomJumpCommand(s32 frames, s32 height) {
    class CCaptureCommandManage *commandManage;
    struct CapturePokemonParam *param;
    s32 moveFrames;
    s32 speed;
    s32 target;
    s32 isSlowed;
    s32 moveSpeed;
    Vec2 *goalPtr;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    moveFrames = frames;
    commandManage = gCaptureCommandManage;
    if (mGuardState != CAPTURE_GUARD_STATE_ALT_BEHAVIOR) {
        speed = param->mSpeed;
    } else {
        speed = param->mAltSpeed;
        moveFrames = moveFrames * param->mSpeed / speed;
    }
    target = mObjectId;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_JUMP;
    moveSpeed = speed >> isSlowed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                            mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed,
                                     mStatus & CAPTURE_POKEMON_STATUS_WIDE_MARGIN) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mHalves[0] = goal.mX;
    command.mArgs.mHalves[1] = goalY;
    command.mArgs.mHalves[3] = moveFrames;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreAngleJumpCommand(s32 frames, u16 angle, s32 height) {
    class CCaptureCommandManage *commandManage;
    s32 cos;
    s32 x;
    s32 y;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    struct CapturePokemonParam *param = mCaptureParam;
    s32 speed = mGuardState == CAPTURE_GUARD_STATE_ALT_BEHAVIOR ? param->mAltSpeed : param->mSpeed;
    s32 moveSpeed = speed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0);
    s32 angleIndex = angle >> 4 << 1;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_JUMP;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mHalves[0] = x;
    command.mArgs.mHalves[3] = frames;
    command.mArgs.mHalves[1] = y;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StorePointJumpCommand(s32 x, s32 y, s32 height) {
    class CCaptureCommandManage *commandManage = gCaptureCommandManage;
    struct CapturePokemonParam *param = mCaptureParam;
    s16 frames;
    Vec2 distance;
    struct CaptureCommand command;

    if (x == GetPosition()->mX) {
        if (y == GetPosition()->mY) {
            y += FIXED12_UNIT;
        }
    }
    s32 speed = mGuardState == CAPTURE_GUARD_STATE_ALT_BEHAVIOR ? param->mAltSpeed : param->mSpeed;
    s32 isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_JUMP;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    s32 moveSpeed = speed >> isSlowed;
    s32 diffX = GetPosition()->mX - x;
    if (diffX < 0) {
        diffX = -diffX;
    }
    distance.mX = diffX;
    s32 diffY = GetPosition()->mY - y;
    if (diffY < 0) {
        diffY = -diffY;
    }
    distance.mY = diffY;
    frames = (s32) (((s64) FX_Sqrt(distance.LengthSquared()) << 0xc) / moveSpeed) >> 0xc;
    if (frames == 0) {
        frames = 1;
    }
    command.mArgs.mHalves[3] = frames;
    command.mArgs.mHalves[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreWarpCommand(s32 x, s32 y) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    if (mSpecialKind == CAPTURE_SPECIAL_KIND_HURTS_TOUCH) {
        StoreSpecialWarpCommand(x, y);
        return;
    }
    target = mObjectId;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_WARP;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    command.mArgs.mHalves[3] = 0x1e;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreHeightChangeCommand(s16 height, s32 frames) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    target = mObjectId;
    command.mArgs.mHalves[3] = frames;
    command.mArgs.mHalves[2] = height;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_HEIGHT_CHANGE;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillPoseCommand() {
    struct CapturePokemonParam *param;
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    param = mCaptureParam;
    target = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_POSE;
    command.mTarget = target;
    commandManage = gCaptureCommandManage;
    command.mArgs.mHalves[1] = param->mSkillStartFrameCount[0];
    commandManage->StoreCommand(&command, 1);
}

static inline u16 RandInRange(s32 range) {
    return RandFromContext16(&gRandContext, range);
}
static inline u16 RandQuadrantAngle(u16 base) {
    return RandInRange(ANGLE_QUARTER_TURN) + base;
}
void CCapturePokemon::StoreSkillStartCommand(s32 slot, s32 skillArg) {
    class CCaptureCommandManage *commandManage;
    CaptureSkillSlot *skillSlot;
    s32 corner;
    u16 angle;
    u32 unused5;
    u32 unused6;
    u32 unused7;
    u32 unused8;
    u32 unused9;
    struct CaptureCommand command;

    skillSlot = &mSkillSlots[slot];
    commandManage = gCaptureCommandManage;
    corner = GetScreenCorner(GetPosition());
    angle = mFacingAngle;
    switch (corner) {
        case CAPTURE_SCREEN_CORNER_TOP_LEFT:
            angle = RandQuadrantAngle(ANGLE_RIGHT);
            break;
        case CAPTURE_SCREEN_CORNER_TOP_RIGHT:
            angle = RandQuadrantAngle(ANGLE_DOWN);
            break;
        case CAPTURE_SCREEN_CORNER_BOTTOM_LEFT:
            angle = RandQuadrantAngle(ANGLE_UP);
            break;
        case CAPTURE_SCREEN_CORNER_BOTTOM_RIGHT:
            angle = RandQuadrantAngle(ANGLE_LEFT);
            break;
    }
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_START;
    command.mArgs.mBytes[4] = slot;
    command.mArgs.mHalves[1] = skillSlot->mStartFrameCount;
    command.mArgs.mHalves[0] = angle;
    command.mArgs.mBytes[5] = RandFromContext16(&gRandContext, 0x100);
    command.mArgs.mBytes[6] = skillArg;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillStartFacingCommand(s32 slot, s32 skillArg) {
    s32 angle;
    s32 target;
    s32 randomValue;
    u32 nextValue;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    angle = mFacingAngle;
    target = mObjectId;
    command.mArgs.mBytes[4] = slot;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_START;
    command.mTarget = target;
    randomValue = gRandContext.mValue;
    command.mArgs.mHalves[1] = mSkillSlots[slot].mStartFrameCount;
    command.mArgs.mHalves[0] = angle;
    nextValue = gRandContext.mMultiplier * randomValue + gRandContext.mIncrement;
    command.mArgs.mBytes[6] = skillArg;
    gRandContext.mValue = nextValue;
    commandManage = gCaptureCommandManage;
    command.mArgs.mBytes[5] = (nextValue >> 0x10) * 0x100 >> 0x10;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillUseCommand() {
    CaptureSkillSlot *skillSlot;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    skillSlot = &mSkillSlots[mActionArg];
    command.mTarget = mObjectId;
    commandManage = gCaptureCommandManage;
    command.mArgs.mHalves[3] = skillSlot->mFrameCount;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_SEALED;
    } else {
        command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_USE;
    }
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillAtCommand(s32 x, s32 y) {
    CaptureSkillSlot *skillSlot;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    skillSlot = &mSkillSlots[mActionArg];
    command.mTarget = mObjectId;
    command.mArgs.mHalves[3] = skillSlot->mFrameCount;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    commandManage = gCaptureCommandManage;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_SEALED;
    } else {
        command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_AT;
    }
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillAngleMoveCommand(s32 frames, u16 angle, s32 speed) {
    s32 moveFrames;
    class CCaptureCommandManage *commandManage;
    struct CapturePokemonParam *param;
    s32 angleIndex;
    s32 distance;
    s32 x;
    s32 y;
    struct CaptureCommand *commandPtr;
    struct CaptureCommand command;

    moveFrames = frames;
    commandManage = gCaptureCommandManage;
    param = mCaptureParam;
    angleIndex = angle >> 4;
    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_ANGLE_MOVE;
    if (moveFrames == 0) {
        moveFrames = param->mSkillStartFrameCount[0];
    }
    distance = speed * moveFrames;
    x = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(angleIndex << 1) + 1], speed * moveFrames) + GetPosition()->mX >> 0xc;
    s32 sin = FX_SinCosTable_[angleIndex * 0x2];
    y = MUL_FIXED12_ROUNDED(sin, speed * moveFrames) + GetPosition()->mY >> 0xc;
    command.mArgs.mHalves[0] = x;
    command.mArgs.mHalves[3] = moveFrames;
    command.mArgs.mHalves[1] = y;
    commandPtr = &command;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_SEALED;
    }
    commandManage->StoreCommand((&command), 1);
}

void CCapturePokemon::StoreSkillOffsetMoveCommand(s32 offsetX, s32 offsetY) {
    class CCaptureCommandManage *commandManage = gCaptureCommandManage;
    struct CapturePokemonParam *param = mCaptureParam;
    s32 speed;
    s32 length;
    Vec2 offset;
    struct CaptureCommand command;

    command.mTarget = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_OFFSET_MOVE;
    command.mArgs.mHalves[0] = offsetX + GetPosition()->mX >> 0xc;
    command.mArgs.mHalves[1] = offsetY + GetPosition()->mY >> 0xc;
    speed = param->mSpeed;
    offset.mX = offsetX;
    offset.mY = offsetY;
    length = FX_Sqrt(offset.LengthSquared());
    command.mArgs.mHalves[3] = (s32) ((((s64) length << 0xc) / speed)) >> 0xc;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_SEALED;
    }
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillNowCommand(s32 slot, s32 skillArg, s32 ignoresSeal) {
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    command.mTarget = mObjectId;
    command.mArgs.mBytes[4] = slot;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_NOW;
    command.mArgs.mHalves[1] = 5;
    command.mArgs.mBytes[5] = RandGlobal16(0x100);
    command.mArgs.mBytes[6] = skillArg;
    commandManage = gCaptureCommandManage;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0 && ignoresSeal == 0) {
        command.mCommand = CAPTURE_POKEMON_COMMAND_SKILL_SEALED;
    }
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSpecialActionCommand(s32 specialKind) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mObjectId;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SPECIAL_ACTION;
    command.mArgs.mHalves[0] = specialKind & 0xff;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSpecialWarpCommand(s32 x, s32 y) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    target = mObjectId;
    command.mCommand = CAPTURE_POKEMON_COMMAND_SPECIAL_WARP;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mArgs.mHalves[0] = x >> 0xc;
    command.mArgs.mHalves[1] = y >> 0xc;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreDataChangeCommand(s32 changeId) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mObjectId;
    command.mArgs.mHalves[0] = changeId;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_DATA_CHANGE;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreBgChangeCommand(s32 bgIndex) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mObjectId;
    command.mArgs.mHalves[0] = bgIndex;
    command.mTarget = target;
    command.mCommand = CAPTURE_POKEMON_COMMAND_BG_CHANGE;
    commandManage->StoreCommand(&command, 1);
}

BOOL CCapturePokemon::IsActionDone() {
    s32 action;

    action = mAction;
    switch (action) {
        case CAPTURE_POKEMON_ACTION_WAIT:
            return mActionTimer == 0;
        case CAPTURE_POKEMON_ACTION_FACE:
            return mActionTimer == 0;
        case CAPTURE_POKEMON_ACTION_MOVE:
            return IsMoving() == 0;
        case CAPTURE_POKEMON_ACTION_WARP:
            return mActionTimer == 0;
        case 4:
            return IsMoving() == 0;
        case 5:
            return IsMoving() == 0;
        case CAPTURE_POKEMON_ACTION_STOP_AND_GO:
            return mActionTimer == 0;
        case CAPTURE_POKEMON_ACTION_SKILL_POSE:
            return mActionTimer == 0;
        case CAPTURE_POKEMON_ACTION_SKILL_START:
            return mActionTimer == 0;
        case CAPTURE_POKEMON_ACTION_SKILL_USE:
            return mActionTimer == 0;
        case 0xc:
            return IsMoving() == 0;
        case 0x11:
            return mActionTimer == 0;
        case 0x12:
            return mActionTimer == 0;
        case 0x13:
            return mActionTimer == 0;
        case 0x14:
            return mActionTimer == 0;
        case 0x15:
            return mActionTimer == 0;
        case CAPTURE_POKEMON_ACTION_SPECIAL:
            return mActionTimer == 0;
        case CAPTURE_POKEMON_ACTION_SPECIAL_WARP:
            return mActionTimer == 0;
    }
    return TRUE;
}

void CCapturePokemon::StartHeightChange(s32 height, s32 frames) {
    mHeightTimer = frames;
    if (frames <= 0) {
        mHeightMotion.mBaseHeight = height;
        mHeightStep = 0;
        return;
    }
    mHeightTarget = height;
    mHeightStep = (height - (mHeightMotion.mBaseHeight + mHeightMotion.mOffset)) / frames;
}

void CCapturePokemon::StartSpecialAction(u8 specialKind) {
    CapturePokemonSkillSet *skillSet;
    CPokemonSkill *skill;
    s32 endedKind;

    mAction = CAPTURE_POKEMON_ACTION_SPECIAL;
    mActionArg = specialKind;
    mActionTimer = 0xa;
    mActionStep = CAPTURE_SPECIAL_STEP_FIRST_ANIM;
    SetFacingMode(ACTOR_FACING_MOVE, NULL);
    switch (specialKind) {
        case CAPTURE_SPECIAL_KIND_NONE:
            skillSet = mSkillSet;
            skill = skillSet ? skillSet->mSlotSkills[3] : NULL;
            skill->Stop();
            endedKind = mSpecialKind;
            switch (endedKind) {
                case CAPTURE_SPECIAL_KIND_RESISTS_ASSIST:
                    SetAnim(POKEMON_ANIM_SKILL_4_END, 1);
                    break;
                case CAPTURE_SPECIAL_KIND_HURTS_TOUCH:
                    SetAnim(POKEMON_ANIM_SKILL_3_END, 1);
                    break;
                case 3:
                    SetAnim(POKEMON_ANIM_SKILL_2_END, 1);
                    break;
            }
            mSpecialKind = CAPTURE_SPECIAL_KIND_NONE;
            break;
        case CAPTURE_SPECIAL_KIND_RESISTS_ASSIST:
            ShowSkillMark(3);
            SetAnim(POKEMON_ANIM_SKILL_4_START, 1);
            break;
        case CAPTURE_SPECIAL_KIND_HURTS_TOUCH:
            ShowSkillMark(2);
            SetAnim(POKEMON_ANIM_SKILL_3_START, 1);
            break;
        case 3:
            SetAnim(POKEMON_ANIM_SKILL_2_START, 1);
            break;
    }
    mMover.HoldPosition();
    RefreshForNewAction(1);
}

void CCapturePokemon::UpdateSpecialAction(s32 frames) {
    BOOL isEndDone;
    BOOL isFirstStartDone;
    BOOL isFirstNextDone;
    s32 kind;
    CPokemonSkill *skill;
    BOOL isSecondDone;
    BOOL isThirdStartDone;
    BOOL isThirdNextDone;

    switch (mActionArg & 0xff) {
        case CAPTURE_SPECIAL_KIND_NONE:
            if (mActionTimer != 0) {
                return;
            }
            isEndDone = TRUE;
            mActionTimer = isEndDone;
            if (mAnimPlayer.mLooped == FALSE) {
                if (mAnimPlayer.mCommandPos != NULL) {
                    isEndDone = FALSE;
                }
                if (isEndDone == FALSE) {
                    return;
                }
            }
            mActionTimer = 0;
            break;
        case CAPTURE_SPECIAL_KIND_RESISTS_ASSIST:
            if (mActionTimer != 0) {
                return;
            }
            switch (mActionStep) {
                default:
                    return;
                case CAPTURE_SPECIAL_STEP_FIRST_ANIM:
                    isFirstStartDone = TRUE;
                    mActionTimer = isFirstStartDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isFirstStartDone = FALSE;
                        }
                        if (isFirstStartDone == FALSE) {
                            return;
                        }
                    }
                    SetAnim(POKEMON_ANIM_SKILL_4_USE, 1);
                    mActionStep = CAPTURE_SPECIAL_STEP_SECOND_ANIM;
                    return;
                case CAPTURE_SPECIAL_STEP_SECOND_ANIM:
                    isFirstNextDone = TRUE;
                    mActionTimer = isFirstNextDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isFirstNextDone = FALSE;
                        }
                        if (isFirstNextDone == FALSE) {
                            return;
                        }
                    }
                    kind = mActionArg;
                    mSpecialKind = kind;
                    skill = mSkillSet ? mSkillSet->mSlotSkills[3] : NULL;
                    skill->mFollowPointKind = SKILL_FOLLOW_ANIM_POINT_1;
                    (mSkillSet ? mSkillSet->mSlotSkills[3] : NULL)
                        ->StartWithOrbitEffect(this, 0, 0, 0x800, 0x1000, 0, 0, 0);
                    mActionStep = CAPTURE_SPECIAL_STEP_DONE;
                    mActionTimer = 0xa;
                    return;
                case CAPTURE_SPECIAL_STEP_DONE:
                    break;
            }
            break;
        case CAPTURE_SPECIAL_KIND_HURTS_TOUCH:
            if (mActionTimer != 0) {
                return;
            }
            switch (mActionStep) {
                case CAPTURE_SPECIAL_STEP_FIRST_ANIM:
                    break;
                case CAPTURE_SPECIAL_STEP_SECOND_ANIM:
                    return;
                default:
                    return;
            }
            isSecondDone = TRUE;
            mActionTimer = isSecondDone;
            if (mAnimPlayer.mLooped == FALSE) {
                if (mAnimPlayer.mCommandPos != NULL) {
                    isSecondDone = FALSE;
                }
                if (isSecondDone == FALSE) {
                    return;
                }
            }
            mSpecialKind = mActionArg;
            SetAnim(POKEMON_ANIM_SKILL_3_USE, 1);
            SetPositionXY(0x80000, 0x100000);
            mActionStep = CAPTURE_SPECIAL_STEP_SECOND_ANIM;
            mActionTimer = 0xa;
            break;
        case 3:
            if (mActionTimer != 0) {
                return;
            }
            switch (mActionStep) {
                default:
                    return;
                case CAPTURE_SPECIAL_STEP_FIRST_ANIM:
                    isThirdStartDone = TRUE;
                    mActionTimer = isThirdStartDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isThirdStartDone = FALSE;
                        }
                        if (isThirdStartDone == FALSE) {
                            return;
                        }
                    }
                    SetAnim(POKEMON_ANIM_SKILL_2_USE, 1);
                    mActionStep = CAPTURE_SPECIAL_STEP_SECOND_ANIM;
                    return;
                case CAPTURE_SPECIAL_STEP_SECOND_ANIM:
                    isThirdNextDone = TRUE;
                    mActionTimer = isThirdNextDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isThirdNextDone = FALSE;
                        }
                        if (isThirdNextDone == FALSE) {
                            return;
                        }
                    }
                    mSpecialKind = mActionArg;
                    mActionStep = CAPTURE_SPECIAL_STEP_DONE;
                    mActionTimer = 0xa;
                    return;
                case CAPTURE_SPECIAL_STEP_DONE:
                    return;
            }
            break;
    }
}

void CCapturePokemon::UpdateSpecialWarp(s32 frames) {
    s32 zero;
    s32 step;
    s32 timer;
    s32 shrinkFrames;

    zero = 0;
    mIsHittable = zero;
    step = mActionStep;
    switch (step) {
        case CAPTURE_WARP_STEP_LEAVE:
            if (mActionTimer == 0x27) {
                mSoundManager->StartSeqArc(SE_ACT_WARP_02);
            }
            timer = mActionTimer;
            if (timer > 0x1e) {
                shrinkFrames = timer - 0x1e;
                mDrawImp.mScaleX = _ffix(_fmul(0x45800000, _fmul(0x3dcccccd, _fflt(shrinkFrames))));
                mDrawImp.mScaleY =
                    _ffix(_fmul(0x45800000, _fadd(0x3f800000, _fmul(0x3dcccccd, _fflt(0xa - shrinkFrames)))));
            }
            if (mActionTimer != 0x1e) {
                return;
            }
            SetPositionXY(0x140000, 0);
            mDrawImp.mScaleX = FIXED12_UNIT;
            mDrawImp.mScaleY = FIXED12_UNIT;
            mActionStep = CAPTURE_WARP_STEP_AWAY;
            mActionTimer = 0x1e;
            break;
        case CAPTURE_WARP_STEP_AWAY:
            if (mActionTimer != 0x14) {
                return;
            }
            mSoundManager->StartSeqArc(SE_ACT_WARP_02);
            SetPositionXY(mTargetX, mTargetY);
            SetAnim(POKEMON_ANIM_SKILL_3_USE, 0);
            mActionStep = CAPTURE_WARP_STEP_ARRIVE;
            mActionTimer = 0x28;
            break;
        case CAPTURE_WARP_STEP_ARRIVE:
            if (mActionTimer >= 0x1e) {
                return;
            }
            if (mAnimPlayer.mLooped != FALSE || (mAnimPlayer.mCommandPos == NULL ? 1 : 0)) {
                mActionTimer = 0;
                mIsHittable = TRUE;
            } else {
                mActionTimer = mActionTimer + 1;
                return;
            }
            break;
    }
}

void CCapturePokemon::UpdateSpecialBlink(s32 frames) {
    s32 specialKind;
    s32 loadFlags;

    specialKind = mSpecialKind;
    if (specialKind != CAPTURE_SPECIAL_KIND_RESISTS_ASSIST || (loadFlags = mLoadFlags) != 0x6c) {
        return;
    }
    if ((mActionTimer & 2) != 0) {
        mDrawImp.mPaletteNumber = 1;
    } else {
        mDrawImp.mPaletteNumber = 0;
    }
}

void CCapturePokemon::LaunchHitEffect(s32 x, s32 y) {
    Vec2 position;
    CPokemonSkill *skill;

    position.mX = x;
    position.mY = y;
    skill = mSkillSet ? mSkillSet->mSlotSkills[2] : NULL;
    skill->mIsRunning = TRUE;
    (mSkillSet ? mSkillSet->mSlotSkills[2] : NULL)->LaunchEffectAt(&position);
}

BOOL CCapturePokemon::HasHitEffect() {
    s32 pokemonId;
    s32 result;
    s32 otherId;

    pokemonId = mPokemonId;
    result = 1;
    otherId = result + 0x300;
    if (pokemonId != otherId && pokemonId != POKEMON_ID_DEOXYS_OTHER) { // otherId is POKEMON_ID_DEOXYS
        result = 0;
    }
    return result;
}

BOOL CCapturePokemon::IsLeavingScreen() {
    s32 action;
    s32 specialKind;

    action = mAction;
    return action == CAPTURE_POKEMON_ACTION_SPECIAL && (specialKind = mActionArg) == CAPTURE_SPECIAL_KIND_HURTS_TOUCH;
}

struct CaptureChangeAnim gCaptureChangeAnims[8] = {
    {0x40, 88, 120, POKEMON_ANIM_SKILL_1_START, 0},
    {0x41, 20, 120, POKEMON_ANIM_SKILL_1_START, POKEMON_ANIM_SKILL_1_USE},
    {0x42, 20, 120, POKEMON_ANIM_SKILL_1_START, POKEMON_ANIM_SKILL_1_USE},
    {0x43, 20, 120, POKEMON_ANIM_SKILL_1_START, POKEMON_ANIM_SKILL_1_USE},
    {0x149, 20, 40, POKEMON_ANIM_SKILL_3_START, 0},
    {0x14a, 20, 40, POKEMON_ANIM_SKILL_2_START, 0},
    {0x168, 20, 40, POKEMON_ANIM_SKILL_2_START, POKEMON_ANIM_SKILL_2_USE},
    {CAPTURE_CHANGE_ANIM_END, 20, 40, POKEMON_ANIM_SKILL_2_START, POKEMON_ANIM_SKILL_2_USE},
};

void CCapturePokemon::StartDataChange(u16 changeId) {
    s32 i;

    s32 previousId = mChangeId;
    i = 0;
    s32 lookupId = previousId != 0 ? previousId : mPokemonId;
    mChangeId = changeId;
    mChangeAnim = (CaptureChangeAnim *) i;
    for (i = 0; gCaptureChangeAnims[i].mPokemonId != CAPTURE_CHANGE_ANIM_END; i++) {
        if (lookupId == gCaptureChangeAnims[i].mPokemonId) {
            mChangeAnim = &gCaptureChangeAnims[i];
            break;
        }
    }
    if (mChangeAnim == NULL) {
        mChangeAnim = gCaptureChangeAnims;
    }
    mAction = CAPTURE_POKEMON_ACTION_DATA_CHANGE;
    mActionTimer = mChangeAnim->mFrameCount;
    mActionStep = CAPTURE_CHANGE_STEP_FIRST_ANIM;
    SetFacingMode(ACTOR_FACING_MOVE, NULL);
    SetAnim(mChangeAnim->mFirstAnim, 1);
    SetFacingAngle(ANGLE_DOWN_LEFT);
    mMover.HoldPosition();
    RefreshForNewAction(1);
}

void CCapturePokemon::ApplyDataChange() {
    CapturePokemonParam *param;
    s32 i;
    CaptureSkillSlot *skillSlot;
    CapturePokemonSkillSet *skillSet;
    s32 changeId;

    mChangeRequestFlags = 0;
    mAction = CAPTURE_POKEMON_ACTION_NONE;
    mUnused704 = 0;
    changeId = mChangeId;
    gHeaps.SetCurrent(3);
    if (IsCaptureHost() != 0) {
        mScriptRunners->Reset();
    }
    mScriptManage.UnloadScripts();
    skillSet = mSkillSet;
    if (skillSet != NULL) {
        skillSet->DeleteSkillFiles();
    }
    gCaptureActorDataManage.DeleteData(mData);
    SetData(NULL, NULL);
    gTexturePool.NopWalkBlocks();
    gHeaps.NopHeapSet(3);
    skillSlot = mSkillSlots;
    i = 0;
    do {
        i++;
        skillSlot->mSkillId = CAPTURE_SKILL_ID_NONE;
        skillSlot++;
    } while (i < 6);
    param = gCapturePokemonTable.GetEntry(changeId);
    mPokeParam = gPokeParamTable.GetEntry(changeId);
    SetCaptureParam(param);
    LoadBufferedResources();
    mIsHittable = TRUE;
    mSetupStep = 0;
}

struct UnusedPair {
    UnusedPair() {
        mFirst = 0;
        mSecond = 0;
    }
    ~UnusedPair() {}
    s32 mFirst;
    s32 mSecond;
};

void CCapturePokemon::SetCaptureParam(CapturePokemonParam *param) {
    mCaptureParam = param;
    if (!param) {
        return;
    }
    s32 diameter = param->mHitDiameter;
    UnusedPair firstPair;
    mHitCircle.mX = 0;
    mHitCircle.mY = 0;
    mHitCircle.mRadius = diameter >> 1 << 0xc;
    UnusedPair secondPair;
    mHeightMotion.mBaseHeight = mCaptureParam->mBaseHeight << 0xc;
    CaptureSkillSlot *skillSlot = mSkillSlots;
    for (s32 i = 0; i < 4; i++, skillSlot++) {
        if (param->mSkillIds[i] != 0) {
            skillSlot->mSkillId = param->mSkillIds[i];
            skillSlot->mDamage = mCaptureParam->mSkillDamage[i];
            skillSlot->mStartFrameCount = mCaptureParam->mSkillStartFrameCount[i];
            skillSlot->mFrameCount = mCaptureParam->mSkillFrameCount[i];
            u32 skillKind = mCaptureParam->mSkillKinds[i];
            skillSlot->mAnimKind = skillKind;
            if (skillKind >= CAPTURE_SKILL_ANIM_FLASHING) {
                skillSlot->mAnimKind = skillKind - CAPTURE_SKILL_ANIM_FLASHING;
                skillSlot->mFlashesAtStart = 1;
            } else {
                skillSlot->mFlashesAtStart = 0;
            }
            if (mSkillSet) {
                mSkillSet->SetSkill(i, skillSlot->mSkillId, FALSE);
                mSkillSet->mSkillDamage[i] = skillSlot->mDamage;
            }
        }
    }
    switch (mGuardState) {
        case CAPTURE_GUARD_STATE_NONE:
        case CAPTURE_GUARD_STATE_GUARD:
            mScriptNumber = GetCapturePokemonScriptFileId(mCaptureParam->mScriptNumber);
            break;
        case CAPTURE_GUARD_STATE_ALT_BEHAVIOR:
            mScriptNumber = GetCapturePokemonScriptFileId(mCaptureParam->mAltScriptNumber);
            break;
    }
}

void CCapturePokemon::LoadBufferedResources() {
    if (mCaptureParam == NULL) {
        return;
    }
    s32 i;
    for (i = 0; i < 4; i++) {
        if (mCaptureParam->mSkillKinds[i] >= CAPTURE_SKILL_ANIM_FLASHING) {
            mLoadFlags = ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_OMIT_PALETTE |
                         ACTOR_LOAD_NO_PLAIN_CELLS;
            break;
        }
    }
    RequestPokemonActorData(mCaptureParam->mActorNumber + FILE_POKEMON_ACTOR_FIRST);
    mScriptManage.LoadScript(0, mScriptNumber);
    for (s32 j = 0; j < 4; j++) {
        if (mCaptureParam->mSkillIds[j] != 0) {
            LoadCaptureSkillVram(&gCaptureBuffers.mPokemonSkillVram[j], mSkillSet->mSlotSkills[j]);
        }
    }
}

void CCapturePokemon::UpdateDataChange(s32 frames) {
    s32 step;
    struct CaptureChangeAnim *anim;
    s32 delay;
    s32 elapsed;
    s32 secondAnim;

    step = mActionStep;
    switch (step) {
        case CAPTURE_CHANGE_STEP_FIRST_ANIM:
            anim = mChangeAnim;
            delay = anim->mSecondAnimDelay;
            elapsed = anim->mFrameCount - mActionTimer;
            if (elapsed <= delay) {
                return;
            }
            secondAnim = anim->mSecondAnim;
            if (secondAnim != 0) {
                if (mAnimPlayer.mLooped == FALSE) {
                    return;
                }
                SetAnim(secondAnim, 1);
                mActionStep = CAPTURE_CHANGE_STEP_SECOND_ANIM;
                return;
            }
            mActionStep = CAPTURE_CHANGE_STEP_SECOND_ANIM;
            break;
        case CAPTURE_CHANGE_STEP_SECOND_ANIM:
            if (mActionTimer == 1) {
                mIsHittable = FALSE;
            }
            if (mActionTimer != 0) {
                return;
            }
            mChangeRequestFlags = mChangeRequestFlags | CAPTURE_CHANGE_REQUEST_DATA;
            mActionStep = CAPTURE_CHANGE_STEP_REQUESTED;
            break;
        case CAPTURE_CHANGE_STEP_REQUESTED:
            break;
    }
}

void CCapturePokemon::StartBgChange(u16 changeId) {
    CCapturePokemon *self = this;
    self->mChangeId = changeId;
    self->mChangeAnim = NULL;
    for (s32 i = 0; gCaptureChangeAnims[i].mPokemonId != CAPTURE_CHANGE_ANIM_END; i++) {
        if (self->GetPokemonId() == gCaptureChangeAnims[i].mPokemonId) {
            self->mChangeAnim = &gCaptureChangeAnims[i];
            break;
        }
    }
    if (self->mChangeAnim == NULL) {
        self->mChangeAnim = gCaptureChangeAnims;
    }
    self->mAction = CAPTURE_POKEMON_ACTION_BG_CHANGE;
    self->mActionTimer = self->mChangeAnim->mFrameCount;
    self->mActionStep = CAPTURE_CHANGE_STEP_FIRST_ANIM;
    self->SetFacingMode(ACTOR_FACING_MOVE, NULL);
    self->SetAnim(self->mChangeAnim->mFirstAnim, 1);
    self->SetFacingAngle(ANGLE_DOWN_LEFT);
    self->mMover.HoldPosition();
    self->mIsHittable = FALSE;
    self->RefreshForNewAction(1);
}

void CCapturePokemon::ApplyBgChange() {
    mChangeRequestFlags = 0;
    mAction = CAPTURE_POKEMON_ACTION_NONE;
    mUnused704 = 0;
    ResetPokemon();
    gCaptureBG.LoadByIndex(mChangeId);
}

void CCapturePokemon::UpdateBgChange(s32 frames) {
    s32 step;
    struct CaptureChangeAnim *anim;
    s32 delay;
    s32 elapsed;
    s32 secondAnim;

    step = mActionStep;
    switch (step) {
        case CAPTURE_CHANGE_STEP_FIRST_ANIM:
            anim = mChangeAnim;
            delay = anim->mSecondAnimDelay;
            elapsed = anim->mFrameCount - mActionTimer;
            if (elapsed <= delay) {
                return;
            }
            secondAnim = anim->mSecondAnim;
            if (secondAnim != 0) {
                SetAnim(secondAnim, 1);
            }
            mActionStep = CAPTURE_CHANGE_STEP_SECOND_ANIM;
            break;
        case CAPTURE_CHANGE_STEP_SECOND_ANIM:
            if (mActionTimer != 0) {
                return;
            }
            mChangeRequestFlags = mChangeRequestFlags | CAPTURE_CHANGE_REQUEST_BG;
            mActionStep = CAPTURE_CHANGE_STEP_REQUESTED;
            break;
        case CAPTURE_CHANGE_STEP_REQUESTED:
            break;
    }
}
