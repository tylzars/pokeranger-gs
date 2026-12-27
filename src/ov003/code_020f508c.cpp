#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020ef41c.h"
#include "main/code_02029ac4.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020f6994.h"
#include "ov003/code_020f752c.h"
#include "unk_virtuals.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02013730.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_0203e6e4.h"
#include "fixed_arctangent.h"
#include "types.h"
#include "main/code_02010000.h"
#include "fixed_vector_math.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "ov003/code_020f67e4.h"
#include "main/code_02054830.h"
#include "ov003/code_020ea688.h"
#include "main/code_020646d4.h"
#include "main/code_0200e724.h"
#include "ov003/code_020f79e8.h"
#include "code_02094ec4.h"
#include "main/code_0200fbcc.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "array_delete.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205341c.h"
#include "main/code_0205f000.h"
#include "main/code_020096fc.h"
#include "main/code_02052d68.h"

typedef s32 (*FN)(...);

void CCapturePokemon::StoreWaitCommand(s32 frames) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mUnk_08;
    command.mArgs.mUnk_00_2[3] = frames;
    command.mTarget = target;
    command.mCommand = 4;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreFaceCommand(s32 angle) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mUnk_08;
    command.mArgs.mUnk_00_2[0] = angle;
    command.mTarget = target;
    command.mCommand = 5;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreRandomMoveCommand(s32 frames) {
    s32 moveFrames;
    class CCaptureCommandManage *commandManage;
    struct CapturePokemonParam *param;
    s32 speed;
    s32 target;
    s32 isSlowed;
    s32 moveSpeed;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    moveFrames = frames;
    commandManage = gCaptureCommandManage;
    if (mGuardState != 2) {
        speed = param->mSpeed;
    } else {
        speed = param->mAltSpeed;
        moveFrames = moveFrames * param->mSpeed / speed;
    }
    target = mUnk_08;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = target;
    command.mCommand = 6;
    speed >>= isSlowed;
    moveSpeed = speed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE) {
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mUnk_00_2[0] = goal.mX;
    command.mArgs.mUnk_00_2[1] = goalY;
    command.mArgs.mUnk_00_2[3] = moveFrames;
    commandManage->StoreCommand(&command, 1);
}

#pragma opt_common_subs off
void CCapturePokemon::StoreRandomMoveAtSpeedCommand(s32 speed, s32 frames) {
    struct CapturePokemonParam *param;
    class CCaptureCommandManage *commandManage;
    s32 moveFrames;
    s32 unused5;
    s32 isSlowed;
    s32 moveSpeed;
    Vec2 *goalPtr;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    command.mTarget = mUnk_08;
    command.mCommand = 6;
    commandManage = gCaptureCommandManage;
    moveFrames = frames;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    speed >>= isSlowed;
    moveSpeed = speed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mUnk_00_2[0] = goal.mX;
    command.mArgs.mUnk_00_2[1] = goalY;
    command.mArgs.mUnk_00_2[3] = moveFrames;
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
    speed = mGuardState == 2 ? param->mAltSpeed : param->mSpeed;
    s32 moveSpeed = speed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0);
    s32 angleIndex = angle >> 4 << 1;
    command.mTarget = mUnk_08;
    command.mCommand = 6;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mUnk_00_2[0] = x;
    command.mArgs.mUnk_00_2[3] = frames;
    command.mArgs.mUnk_00_2[1] = y;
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
            y += 0x1000;
        }
    }
    s32 speed = mGuardState == 2 ? param->mAltSpeed : param->mSpeed;
    s32 isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = mUnk_08;
    command.mCommand = 6;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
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
    command.mArgs.mUnk_00_2[3] = frames;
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

    command.mTarget = mUnk_08;
    command.mCommand = 6;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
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
    command.mArgs.mUnk_00_2[3] = (s32) ((((s64) length * 0x1000) / moveSpeed)) >> 0xc;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreStopAndGoCommand(s32 duration, u16 angle, s32 moveFrames, s32 stopFrames) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    target = mUnk_08;
    command.mArgs.mUnk_00_2[0] = duration;
    command.mArgs.mUnk_00_2[1] = angle;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mCommand = 9;
    command.mArgs.mUnk_00_2[3] = stopFrames;
    command.mArgs.mUnk_00_2[2] = moveFrames;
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
    if (mGuardState != 2) {
        speed = param->mSpeed;
    } else {
        speed = param->mAltSpeed;
        moveFrames = moveFrames * param->mSpeed / speed;
    }
    target = mUnk_08;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = target;
    command.mCommand = 7;
    moveSpeed = speed >> isSlowed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mUnk_00_2[0] = goal.mX;
    command.mArgs.mUnk_00_2[1] = goalY;
    command.mArgs.mUnk_00_2[3] = moveFrames;
    command.mArgs.mUnk_00_2[2] = height;
    commandManage->StoreCommand(&command, 1);
}

#pragma opt_common_subs off
void CCapturePokemon::StoreRandomHeightMoveAtSpeedCommand(s32 speed, s32 frames, s16 height) {
    struct CapturePokemonParam *param;
    class CCaptureCommandManage *commandManage;
    s32 moveFrames;
    s32 unused5;
    s32 isSlowed;
    s32 moveSpeed;
    Vec2 *goalPtr;
    s32 goalY;
    Vec2 goal;
    struct CaptureCommand command;

    param = mCaptureParam;
    command.mTarget = mUnk_08;
    command.mCommand = 7;
    commandManage = gCaptureCommandManage;
    moveFrames = frames;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    speed >>= isSlowed;
    moveSpeed = speed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mUnk_00_2[0] = goal.mX;
    command.mArgs.mUnk_00_2[1] = goalY;
    command.mArgs.mUnk_00_2[3] = moveFrames;
    command.mArgs.mUnk_00_2[2] = height;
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
    s32 speed = mGuardState == 2 ? param->mAltSpeed : param->mSpeed;
    s32 moveSpeed = speed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0);
    s32 angleIndex = angle >> 4 << 1;
    command.mTarget = mUnk_08;
    command.mCommand = 7;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mUnk_00_2[0] = x;
    command.mArgs.mUnk_00_2[3] = frames;
    command.mArgs.mUnk_00_2[1] = y;
    command.mArgs.mUnk_00_2[2] = height;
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
    command.mTarget = mUnk_08;
    command.mCommand = 7;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mUnk_00_2[0] = x;
    command.mArgs.mUnk_00_2[3] = frames;
    command.mArgs.mUnk_00_2[1] = y;
    command.mArgs.mUnk_00_2[2] = height;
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
            y += 0x1000;
        }
    }
    s32 speed = mGuardState == 2 ? param->mAltSpeed : param->mSpeed;
    s32 isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = mUnk_08;
    command.mCommand = 7;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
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
    command.mArgs.mUnk_00_2[3] = frames;
    command.mArgs.mUnk_00_2[2] = height;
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

    command.mTarget = mUnk_08;
    command.mCommand = 7;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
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
    command.mArgs.mUnk_00_2[3] = (s32) ((((s64) length * 0x1000) / moveSpeed)) >> 0xc;
    command.mArgs.mUnk_00_2[2] = height;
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
    if (mGuardState != 2) {
        speed = param->mSpeed;
    } else {
        speed = param->mAltSpeed;
        moveFrames = moveFrames * param->mSpeed / speed;
    }
    target = mUnk_08;
    isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = target;
    command.mCommand = 0xa;
    moveSpeed = speed >> isSlowed;
    if (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE) {
        goalPtr = &goal;
        do {
            moveFrames >>= 1;
            if (moveFrames < 4) {
                goal.mX = GetPosition()->mX >> 0xc;
                goal.mY = GetPosition()->mY >> 0xc;
                break;
            }
        } while (goal.PickMoveTarget(GetPosition(), param, moveFrames, moveSpeed, mStatus & 0x80) == FALSE);
    }
    goalY = goal.mY;
    command.mArgs.mUnk_00_2[0] = goal.mX;
    command.mArgs.mUnk_00_2[1] = goalY;
    command.mArgs.mUnk_00_2[3] = moveFrames;
    command.mArgs.mUnk_00_2[2] = height;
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
    s32 speed = mGuardState == 2 ? param->mAltSpeed : param->mSpeed;
    s32 moveSpeed = speed >> ((mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0);
    s32 angleIndex = angle >> 4 << 1;
    command.mTarget = mUnk_08;
    command.mCommand = 0xa;
    cos = FX_SinCosTable_[angleIndex + 1];
    x = MUL_FIXED12_ROUNDED(cos, moveSpeed * frames) + GetPosition()->mX >> 0xc;
    y = MUL_FIXED12_ROUNDED(FX_SinCosTable_[angleIndex], moveSpeed * frames) + GetPosition()->mY >> 0xc;
    command.mArgs.mUnk_00_2[0] = x;
    command.mArgs.mUnk_00_2[3] = frames;
    command.mArgs.mUnk_00_2[1] = y;
    command.mArgs.mUnk_00_2[2] = height;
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
            y += 0x1000;
        }
    }
    s32 speed = mGuardState == 2 ? param->mAltSpeed : param->mSpeed;
    s32 isSlowed = (mStatus & CAPTURE_POKEMON_STATUS_SLOWED) != 0;
    command.mTarget = mUnk_08;
    command.mCommand = 0xa;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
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
    command.mArgs.mUnk_00_2[3] = frames;
    command.mArgs.mUnk_00_2[2] = height;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreWarpCommand(s32 x, s32 y) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    if (mSpecialKind == 2) {
        StoreSpecialWarpCommand(x, y);
        return;
    }
    target = mUnk_08;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mCommand = 0xb;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
    command.mArgs.mUnk_00_2[3] = 0x1e;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreHeightChangeCommand(s16 height, s32 frames) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    target = mUnk_08;
    command.mArgs.mUnk_00_2[3] = frames;
    command.mArgs.mUnk_00_2[2] = height;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mCommand = 0xc;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillPoseCommand() {
    struct CapturePokemonParam *param;
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    param = mCaptureParam;
    target = mUnk_08;
    command.mCommand = 0xd;
    command.mTarget = target;
    commandManage = gCaptureCommandManage;
    command.mArgs.mUnk_00_2[1] = param->mSkillStartFrameCount[0];
    commandManage->StoreCommand(&command, 1);
}

static inline u16 rand020f6304(s32 n) {
    return MATH_Rand16_i(&gRandContext, n);
}
static inline u16 dir020f6304(u16 base) {
    return rand020f6304(0x4000) + base;
}
void CCapturePokemon::StoreSkillStartCommand(s32 slot, s32 skillArg) {
    class CCaptureCommandManage *commandManage;
    UnkStruct_020edb9cD *skillSlot;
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
            angle = dir020f6304(0);
            break;
        case CAPTURE_SCREEN_CORNER_TOP_RIGHT:
            angle = dir020f6304(0x4000);
            break;
        case CAPTURE_SCREEN_CORNER_BOTTOM_LEFT:
            angle = dir020f6304(0xc000);
            break;
        case CAPTURE_SCREEN_CORNER_BOTTOM_RIGHT:
            angle = dir020f6304(0x8000);
            break;
    }
    command.mTarget = mUnk_08;
    command.mCommand = 0xe;
    command.mArgs.mUnk_00_3[4] = slot;
    command.mArgs.mUnk_00_2[1] = skillSlot->mUnk_04;
    command.mArgs.mUnk_00_2[0] = angle;
    command.mArgs.mUnk_00_3[5] = MATH_Rand16_i(&gRandContext, 0x100);
    command.mArgs.mUnk_00_3[6] = skillArg;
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
    target = mUnk_08;
    command.mArgs.mUnk_00_3[4] = slot;
    command.mCommand = 0xe;
    command.mTarget = target;
    randomValue = gRandContext.mValue;
    command.mArgs.mUnk_00_2[1] = mSkillSlots[slot].mUnk_04;
    command.mArgs.mUnk_00_2[0] = angle;
    nextValue = gRandContext.mMultiplier * randomValue + gRandContext.mIncrement;
    command.mArgs.mUnk_00_3[6] = skillArg;
    gRandContext.mValue = nextValue;
    commandManage = gCaptureCommandManage;
    command.mArgs.mUnk_00_3[5] = (nextValue >> 0x10) * 0x100 >> 0x10;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillUseCommand() {
    UnkStruct_020edb9cD *skillSlot;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    skillSlot = &mSkillSlots[mActionArg];
    command.mTarget = mUnk_08;
    commandManage = gCaptureCommandManage;
    command.mArgs.mUnk_00_2[3] = skillSlot->mUnk_06;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = 0x10;
    } else {
        command.mCommand = 0x11;
    }
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillAtCommand(s32 x, s32 y) {
    UnkStruct_020edb9cD *skillSlot;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    skillSlot = &mSkillSlots[mActionArg];
    command.mTarget = mUnk_08;
    command.mArgs.mUnk_00_2[3] = skillSlot->mUnk_06;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
    commandManage = gCaptureCommandManage;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = 0x10;
    } else {
        command.mCommand = 0x14;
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
    command.mTarget = mUnk_08;
    command.mCommand = 0x12;
    if (moveFrames == 0) {
        moveFrames = param->mSkillStartFrameCount[0];
    }
    distance = speed * moveFrames;
    x = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(angleIndex << 1) + 1], speed * moveFrames) + GetPosition()->mX >> 0xc;
    s32 sin = FX_SinCosTable_[angleIndex * 0x2];
    y = MUL_FIXED12_ROUNDED(sin, speed * moveFrames) + GetPosition()->mY >> 0xc;
    command.mArgs.mUnk_00_2[0] = x;
    command.mArgs.mUnk_00_2[3] = moveFrames;
    command.mArgs.mUnk_00_2[1] = y;
    commandPtr = &command;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = 0x10;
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

    command.mTarget = mUnk_08;
    command.mCommand = 0x13;
    command.mArgs.mUnk_00_2[0] = offsetX + GetPosition()->mX >> 0xc;
    command.mArgs.mUnk_00_2[1] = offsetY + GetPosition()->mY >> 0xc;
    speed = param->mSpeed;
    offset.mX = offsetX;
    offset.mY = offsetY;
    length = FX_Sqrt(offset.LengthSquared());
    command.mArgs.mUnk_00_2[3] = (s32) ((((s64) length << 0xc) / speed)) >> 0xc;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0) {
        command.mCommand = 0x10;
    }
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSkillNowCommand(s32 slot, s32 skillArg, s32 ignoresSeal) {
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    command.mTarget = mUnk_08;
    command.mArgs.mUnk_00_3[4] = slot;
    command.mCommand = 0x15;
    command.mArgs.mUnk_00_2[1] = 5;
    command.mArgs.mUnk_00_3[5] = data_020c20bc_inline(0x100);
    command.mArgs.mUnk_00_3[6] = skillArg;
    commandManage = gCaptureCommandManage;
    if ((mStatus & CAPTURE_POKEMON_STATUS_SKILLS_SEALED) != 0 && ignoresSeal == 0) {
        command.mCommand = 0x10;
    }
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSpecialActionCommand(s32 specialKind) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mUnk_08;
    command.mTarget = target;
    command.mCommand = 0x19;
    command.mArgs.mUnk_00_2[0] = specialKind & 0xff;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreSpecialWarpCommand(s32 x, s32 y) {
    s32 target;
    class CCaptureCommandManage *commandManage;
    struct CaptureCommand command;

    target = mUnk_08;
    command.mCommand = 0x1a;
    commandManage = gCaptureCommandManage;
    command.mTarget = target;
    command.mArgs.mUnk_00_2[0] = x >> 0xc;
    command.mArgs.mUnk_00_2[1] = y >> 0xc;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreDataChangeCommand(s32 changeId) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mUnk_08;
    command.mArgs.mUnk_00_2[0] = changeId;
    command.mTarget = target;
    command.mCommand = 0x16;
    commandManage->StoreCommand(&command, 1);
}

void CCapturePokemon::StoreBgChangeCommand(s32 bgIndex) {
    class CCaptureCommandManage *commandManage;
    s32 target;
    struct CaptureCommand command;

    commandManage = gCaptureCommandManage;
    target = mUnk_08;
    command.mArgs.mUnk_00_2[0] = bgIndex;
    command.mTarget = target;
    command.mCommand = 0x18;
    commandManage->StoreCommand(&command, 1);
}

BOOL CCapturePokemon::IsActionDone() {
    s32 action;

    action = mAction;
    switch (action) {
        case 1:
            return mActionTimer == 0;
        case 2:
            return mActionTimer == 0;
        case 3:
            return IsMoving() == 0;
        case 8:
            return mActionTimer == 0;
        case 4:
            return IsMoving() == 0;
        case 5:
            return IsMoving() == 0;
        case 6:
            return mActionTimer == 0;
        case 9:
            return mActionTimer == 0;
        case 0xa:
            return mActionTimer == 0;
        case 0xb:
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
        case 0xf:
            return mActionTimer == 0;
        case 0x10:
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

    mAction = 0xf;
    mActionArg = specialKind;
    mActionTimer = 0xa;
    mActionStep = 0;
    SetFacingMode(1, NULL);
    switch (specialKind) {
        case 0:
            skillSet = mSkillSet;
            skill = skillSet ? skillSet->mSlotSkills[3] : NULL;
            skill->Stop();
            endedKind = mSpecialKind;
            switch (endedKind) {
                case 1:
                    SetAnim(0x4000, 1);
                    break;
                case 2:
                    SetAnim(0x800, 1);
                    break;
                case 3:
                    SetAnim(0x100, 1);
                    break;
            }
            mSpecialKind = 0;
            break;
        case 1:
            ShowSkillMark(3);
            SetAnim(0x1000, 1);
            break;
        case 2:
            ShowSkillMark(2);
            SetAnim(0x200, 1);
            break;
        case 3:
            SetAnim(0x40, 1);
            break;
    }
    mMover.StartMoveByFrames_inline();
    RefreshForNewAction(1);
}

void CCapturePokemon::UpdateSpecialAction(s32 frames) {
    s32 isEndDone;
    s32 isFirstStartDone;
    s32 isFirstNextDone;
    s32 kind;
    CPokemonSkill *skill;
    s32 isSecondDone;
    s32 isThirdStartDone;
    s32 isThirdNextDone;

    switch (mActionArg & 0xff) {
        case 0:
            if (mActionTimer != 0) {
                return;
            }
            isEndDone = 1;
            mActionTimer = isEndDone;
            if (mAnimPlayer.mLooped == FALSE) {
                if (mAnimPlayer.mCommandPos != NULL) {
                    isEndDone = 0;
                }
                if (isEndDone == 0) {
                    return;
                }
            }
            mActionTimer = 0;
            break;
        case 1:
            if (mActionTimer != 0) {
                return;
            }
            switch (mActionStep) {
                default:
                    return;
                case 0:
                    isFirstStartDone = 1;
                    mActionTimer = isFirstStartDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isFirstStartDone = 0;
                        }
                        if (isFirstStartDone == 0) {
                            return;
                        }
                    }
                    SetAnim(0x2000, 1);
                    mActionStep = 1;
                    return;
                case 1:
                    isFirstNextDone = 1;
                    mActionTimer = isFirstNextDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isFirstNextDone = 0;
                        }
                        if (isFirstNextDone == 0) {
                            return;
                        }
                    }
                    kind = mActionArg;
                    mSpecialKind = kind;
                    skill = mSkillSet ? mSkillSet->mSlotSkills[3] : NULL;
                    skill->mFollowPointKind = 1;
                    (mSkillSet ? mSkillSet->mSlotSkills[3] : NULL)
                        ->StartWithOrbitEffect(this, 0, 0, 0x800, 0x1000, 0, 0, 0);
                    mActionStep = 2;
                    mActionTimer = 0xa;
                    return;
                case 2:
                    break;
            }
            break;
        case 2:
            if (mActionTimer != 0) {
                return;
            }
            switch (mActionStep) {
                case 0:
                    break;
                case 1:
                    return;
                default:
                    return;
            }
            isSecondDone = 1;
            mActionTimer = isSecondDone;
            if (mAnimPlayer.mLooped == FALSE) {
                if (mAnimPlayer.mCommandPos != NULL) {
                    isSecondDone = 0;
                }
                if (isSecondDone == 0) {
                    return;
                }
            }
            mSpecialKind = mActionArg;
            SetAnim(0x400, 1);
            SetPositionXY(0x80000, 0x100000);
            mActionStep = 1;
            mActionTimer = 0xa;
            break;
        case 3:
            if (mActionTimer != 0) {
                return;
            }
            switch (mActionStep) {
                default:
                    return;
                case 0:
                    isThirdStartDone = 1;
                    mActionTimer = isThirdStartDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isThirdStartDone = 0;
                        }
                        if (isThirdStartDone == 0) {
                            return;
                        }
                    }
                    SetAnim(0x80, 1);
                    mActionStep = 1;
                    return;
                case 1:
                    isThirdNextDone = 1;
                    mActionTimer = isThirdNextDone;
                    if (mAnimPlayer.mLooped == FALSE) {
                        if (mAnimPlayer.mCommandPos != NULL) {
                            isThirdNextDone = 0;
                        }
                        if (isThirdNextDone == 0) {
                            return;
                        }
                    }
                    mSpecialKind = mActionArg;
                    mActionStep = 2;
                    mActionTimer = 0xa;
                    return;
                case 2:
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
        case 0:
            if (mActionTimer == 0x27) {
                mSoundManager->StartSeqArc(0x124);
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
            mDrawImp.mScaleX = 0x1000;
            mDrawImp.mScaleY = 0x1000;
            mActionStep = 1;
            mActionTimer = 0x1e;
            break;
        case 1:
            if (mActionTimer != 0x14) {
                return;
            }
            mSoundManager->StartSeqArc(0x124);
            SetPositionXY(mTargetX, mTargetY);
            SetAnim(0x400, 0);
            mActionStep = 2;
            mActionTimer = 0x28;
            break;
        case 2:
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
    if (specialKind != 1 || (loadFlags = mLoadFlags) != 0x6c) {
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
    if (pokemonId != otherId && pokemonId != 0x192) {
        result = 0;
    }
    return result;
}

BOOL CCapturePokemon::IsLeavingScreen() {
    s32 action;
    s32 specialKind;

    action = mAction;
    return action == 0xf && (specialKind = mActionArg) == 2;
}

typedef s32 (*FN)(...);
struct CaptureChangeAnim gCaptureChangeAnims[8] = {
    {0x40, 88, 120, 0x8, 0},   {0x41, 20, 120, 0x8, 0x10}, {0x42, 20, 120, 0x8, 0x10},  {0x43, 20, 120, 0x8, 0x10},
    {0x149, 20, 40, 0x200, 0}, {0x14a, 20, 40, 0x40, 0},   {0x168, 20, 40, 0x40, 0x80}, {0xffff, 20, 40, 0x40, 0x80},
};

void CCapturePokemon::StartDataChange(u16 changeId) {
    s32 i;

    s32 previousId = mChangeId;
    i = 0;
    s32 lookupId = previousId != 0 ? previousId : mPokemonId;
    mChangeId = changeId;
    mChangeAnim = (CaptureChangeAnim *) i;
    for (i = 0; gCaptureChangeAnims[i].mPokemonId != 0xffff; i++) {
        if (lookupId == gCaptureChangeAnims[i].mPokemonId) {
            mChangeAnim = &gCaptureChangeAnims[i];
            break;
        }
    }
    if (mChangeAnim == NULL) {
        mChangeAnim = gCaptureChangeAnims;
    }
    mAction = 0xd;
    mActionTimer = mChangeAnim->mFrameCount;
    mActionStep = 0;
    SetFacingMode(1, NULL);
    SetAnim(mChangeAnim->mFirstAnim, 1);
    SetFacingAngle(0x6000);
    mMover.StartMoveByFrames_inline();
    RefreshForNewAction(1);
}

void CCapturePokemon::ApplyDataChange() {
    CapturePokemonParam *param;
    s32 i;
    UnkStruct_020edb9cD *skillSlot;
    CapturePokemonSkillSet *skillSet;
    s32 changeId;

    mChangeRequestFlags = 0;
    mAction = 0;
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
        skillSlot->mUnk_00 = 0xffff;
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
    UnkStruct_020edb9cD *skillSlot = mSkillSlots;
    for (s32 i = 0; i < 4; i++, skillSlot++) {
        if (param->mSkillIds[i] != 0) {
            skillSlot->mUnk_00 = param->mSkillIds[i];
            skillSlot->mUnk_02 = mCaptureParam->mSkillDamage[i];
            skillSlot->mUnk_04 = mCaptureParam->mSkillStartFrameCount[i];
            skillSlot->mUnk_06 = mCaptureParam->mSkillFrameCount[i];
            u32 skillKind = mCaptureParam->mSkillKinds[i];
            skillSlot->mUnk_08 = skillKind;
            if (skillKind >= 0xf) {
                skillSlot->mUnk_08 = skillKind - 0xf;
                skillSlot->mUnk_09 = 1;
            } else {
                skillSlot->mUnk_09 = 0;
            }
            if (mSkillSet) {
                mSkillSet->SetSkill(i, skillSlot->mUnk_00, FALSE);
                mSkillSet->mSkillDamage[i] = skillSlot->mUnk_02;
            }
        }
    }
    switch (mGuardState) {
        case 0:
        case 1:
            mScriptNumber = GetCapturePokemonScriptFileId(mCaptureParam->mScriptNumber);
            break;
        case 2:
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
        if (mCaptureParam->mSkillKinds[i] >= 0xf) {
            mLoadFlags = 0x6c;
            break;
        }
    }
    RequestPokemonActorData(mCaptureParam->mActorNumber + 0x6b7);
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
        case 0:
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
                mActionStep = 1;
                return;
            }
            mActionStep = 1;
            break;
        case 1:
            if (mActionTimer == 1) {
                mIsHittable = FALSE;
            }
            if (mActionTimer != 0) {
                return;
            }
            mChangeRequestFlags = mChangeRequestFlags | CAPTURE_CHANGE_REQUEST_DATA;
            mActionStep = 2;
            break;
        case 2:
            break;
    }
}

typedef s32 (*FN)(...);

void CCapturePokemon::StartBgChange(u16 changeId) {
    CCapturePokemon *self = this;
    self->mChangeId = changeId;
    self->mChangeAnim = NULL;
    for (s32 i = 0; gCaptureChangeAnims[i].mPokemonId != 0xffff; i++) {
        if (self->GetUnk1e6() == gCaptureChangeAnims[i].mPokemonId) {
            self->mChangeAnim = &gCaptureChangeAnims[i];
            break;
        }
    }
    if (self->mChangeAnim == NULL) {
        self->mChangeAnim = gCaptureChangeAnims;
    }
    self->mAction = 0xe;
    self->mActionTimer = self->mChangeAnim->mFrameCount;
    self->mActionStep = 0;
    self->SetFacingMode(1, NULL);
    self->SetAnim(self->mChangeAnim->mFirstAnim, 1);
    self->SetFacingAngle(0x6000);
    self->mMover.StartMoveByFrames_inline();
    self->mIsHittable = FALSE;
    self->RefreshForNewAction(1);
}

void CCapturePokemon::ApplyBgChange() {
    mChangeRequestFlags = 0;
    mAction = 0;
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
        case 0:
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
            mActionStep = 1;
            break;
        case 1:
            if (mActionTimer != 0) {
                return;
            }
            mChangeRequestFlags = mChangeRequestFlags | CAPTURE_CHANGE_REQUEST_BG;
            mActionStep = 2;
            break;
        case 2:
            break;
    }
}
