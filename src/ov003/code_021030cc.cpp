#include "unk_plain_types.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"

s32 MoveSkyEnemyInArcToDepthSyscall(MoveSkyEnemyInArcToDepthSyscallArgs *args) {
    s32 arcHeight;
    s32 frames;
    CSkyEnemyObject *enemy;
    struct Vec3 goal;

    arcHeight = args->mArcHeight << 0xc;
    frames = args->mFrames;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        goal.x = args->mX << 0xc;
        goal.y = args->mY << 0xc;
        goal.z = -(args->mDepth << 0xc);
        enemy->StartArcMove(&goal, arcHeight, frames);
    }
    return 0;
}

s32 StopSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mState = SKY_ENEMY_STATE_IDLE;
    }
    return 0;
}

s32 IsSkyEnemyBusySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        return enemy->mState != SKY_ENEMY_STATE_IDLE;
    }
    return -1;
}

s32 SetSkyEnemyDepthSpeedSyscall(EnemySpeedSyscallArgs *args) {
    s32 speed;
    CSkyEnemyObject *enemy;

    speed = args->mSpeed;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->mDepthSpeed = speed;
    }
    return 0;
}

inline void CSkyActor::SetWorldPosition(Vec3 position) {
    mWorldPosition.x = position.x;
    mWorldPosition.y = position.y;
    mWorldPosition.z = position.z;
}

inline Vec3 CSkyActor::MakeWorldPosition(s32 x, s32 y, s32 z) {
    Vec3 position = mWorldPosition;

    position.x = x;
    position.y = y;
    position.z = z;
    return position;
}

s32 SetSkyEnemyPositionSyscall(struct SetSkyEnemyPositionSyscallArgs *args) {
    s32 x;
    s32 y;
    s32 z;
    CSkyActor *enemy;
    s32 flags;
    s32 perspective;
    s32 scale;

    x = args->mX * 0x1000;
    y = args->mY * 0x1000;
    z = -(args->mDepth * 0x1000);
    enemy = (FindSkyEnemyObject(args->mEnemyId));
    if (enemy) {
        enemy->SetPositionXY(x, y);
        enemy->SetWorldPosition(enemy->MakeWorldPosition(x - 0x80000, 0x60000 - y, z));
        flags = enemy->mFlags & ~SKY_ENEMY_HIDDEN;
        enemy->mFlags = flags;
        if ((flags & (SKY_ACTOR_IN_WORLD | SKY_ACTOR_FIXED_SCALE)) == 0) {
            perspective = (s32) ((0xa646e000 / (s64) (s32) ((0xa646e000 >> 0xc) - z)));
            scale = FX_Mul(enemy->mBaseScale, perspective);
            enemy->mScale = scale;
            enemy->mDrawImp.mScaleX = scale;
            enemy->mDrawImp.mScaleY = scale;
        }
    }
    return 0;
}

s32 GetSkyEnemyXSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        if ((enemy->mFlags & SKY_ACTOR_IN_WORLD) != 0) {
            return (enemy->mWorldPosition.x >> 0xc) + 0x80;
        }
        return enemy->GetPosition()->mX >> 0xc;
    }
    return 0;
}

s32 GetSkyEnemyYSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        if ((enemy->mFlags & SKY_ACTOR_IN_WORLD) != 0) {
            return 0x60 - (enemy->mWorldPosition.y >> 0xc);
        }
        return enemy->GetPosition()->mY >> 0xc;
    }
    return 0;
}

s32 GetSkyEnemyZSyscall(s32 *args) {
    CSkyActor *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        if (gCurrentSkyContext->mMode != SKY_MODE_SKY) {
            return -enemy->mWorldPosition.z >> 0xc;
        }
        return enemy->mWorldPosition.z >> 0xc;
    }
    return 0;
}

s32 SetSkyEnemyAnimSyscall(EnemyAnimSyscallArgs *args) {
    s32 animId;
    CSkyActor *enemy;

    animId = args->mAnimId;
    enemy = (FindSkyEnemyObject(args->mEnemyId));
    if (enemy) {
        enemy->SetAnim(animId, 1);
    }
    return 0;
}

void CSkyActor::SetAnim(s32 animId, s32 restart) {
    mRequestedAnimId = animId;
    CActor::SetAnim(animId, restart);
}

BOOL IsSkyEnemyAnimEndedSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        if (enemy->mAnimPlayer.mLoops == TRUE) {
            return enemy->mAnimPlayer.mLooped;
        }
        return enemy->mAnimPlayer.mCommandPos == 0;
    }
    return FALSE;
}

s32 SpawnSkyEnemySyscall(SpawnSkyEnemySyscallArgs *args) {
    gCurrentSkyContext->mEnemyObjectManage->SpawnEnemy(args->mEnemyId, args->mDataFileId, args->mX << 0xc,
                                                       args->mY << 0xc, args->mZ << 0xc, args->mAddPattern, -1);
    return 0;
}

s32 StartSkyEnemyScriptFunctionSyscall(SkyEnemyScriptSyscallArgs *args) {
    void *functionName;
    CSkyEnemyObject *enemy;

    functionName = args->mFunctionName;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartScriptFunction(functionName);
    }
    return 0;
}

s32 GetUpdatingSkyEnemyIdSyscall(void) {
    return gCurrentSkyContext->mEnemyObjectManage->mUpdatingEnemyId;
}

s32 EnableSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->Enable();
    }
    return 0;
}

s32 GetSkyEnemyDistanceSyscall(SkyEnemyArcSyscallArgs *args, s32 argCount) {
    CSkyActor *enemy;

    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (!enemy) {
        return 0;
    }
    struct Vec3 target = *gSkyCameras[0].mTarget;
    struct Vec3 position = enemy->mWorldPosition;
    return ComputeApproxLength(target.x - position.x, target.z - position.z) >> 0xc;
}

s32 DisableSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->Disable();
    }
    return 0;
}

s32 ResumeSkyEnemyScriptSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ENEMY_SCRIPT_RUNNING;
    }
    return 0;
}

s32 SuspendSkyEnemyScriptSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~SKY_ENEMY_SCRIPT_RUNNING;
    }
    return 0;
}

s32 SetSkyEnemyFacingAngleSyscall(EnemyFacingSyscallArgs *args) {
    u16 angle;
    class CActor *enemy;

    angle = args->mAngle;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy != NULL) {
        enemy->SetFacingAngle(angle);
    }
    return 0;
}

s32 SwitchSkyEnemyToScreenSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy && (enemy->mFlags & SKY_ACTOR_IN_WORLD) != 0) {
        enemy->SwitchToScreenPosition();
        enemy->mState = SKY_ENEMY_STATE_IDLE;
    }
    return 0;
}

s32 AddSkyEnemyCapturePokemonSyscall(AddSkyEnemyCapturePokemonSyscallArgs *args) {
    s32 enemyId;
    u16 pokemonId;
    u16 guardState;
    CSkyActor *enemy;
    Vec2 *screenPosition;

    enemyId = args->mEnemyId;
    pokemonId = args->mPokemonId;
    guardState = args->mGuardState;
    enemy = (FindSkyEnemyObject(enemyId));
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ENEMY_BEING_CAPTURED;
        screenPosition = (enemy->GetPosition());
        struct Vec2 position;
        position = *screenPosition;
        gSkyCaptureGroupTable.AddPokemon(pokemonId, enemyId, guardState, 0, position);
    }
    return 0;
}

s32 ShowSkyEnemyIconSyscall(ShowSkyEnemyIconSyscallArgs *args) {
    s32 kind;
    class CSkyEnemyObject *enemy;

    kind = args->mKind;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy != NULL) {
        enemy->ShowIcon(kind);
    }
    return 0;
}

s32 HideSkyEnemyIconSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->HideIcon();
    }
    return 0;
}

s32 SetSkyEnemyScaleSyscall(SetSkyEnemyScaleSyscallArgs *args) {
    s32 scale;
    CSkyEnemyObject *enemy;

    scale = args->mScale;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartScaleChange(scale, 0);
    }
    return 0;
}

s32 SetSkyEnemyAngleSyscall(EnemyFacingSyscallArgs *args) {
    u16 angle;
    CSkyEnemyObject *enemy;

    angle = args->mAngle;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->mAngle = angle;
    }
    return 0;
}

BOOL IsSkyEnemyEnabledSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (!enemy) {
        return FALSE;
    }
    return enemy->mEnabled;
}

s32 SetSkyEnemyMapPositionSyscall(struct EnemyMapPositionSyscallArgs *args) {
    s32 mapX;
    s32 y;
    s32 mapZ;
    CSkyActor *enemy;
    s32 scaledX;
    Vec3 position;

    mapX = args->mMapX;
    y = args->mY * 0x1000;
    mapZ = args->mMapZ;
    enemy = (FindSkyEnemyObject(args->mEnemyId));
    if (enemy) {
        scaledX = mapX * 0x2200;
        position.x = scaledX / 0x100 - 0x1100 << 0xc;
        position.y = y;
        position.z = (mapZ * 0x1980) / 0xc0 - 0xcc0 << 0xc;
        enemy->SetWorldPosition(position);
    }
    return 0;
}

s32 StartSkyEnemyScaleChangeSyscall(StartSkyEnemyScaleChangeSyscallArgs *args) {
    s32 scale;
    s32 frames;
    CSkyEnemyObject *enemy;

    scale = args->mScale;
    frames = args->mFrames;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartScaleChange(scale, frames);
    }
    return 0;
}

s32 StartSkyEnemyAlphaChangeSyscall(StartSkyEnemyAlphaChangeSyscallArgs *args) {
    s16 alpha;
    s16 frames;
    CSkyEnemyObject *enemy;

    alpha = args->mAlpha;
    frames = args->mFrames;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartAlphaChange(alpha, frames);
    }
    return 0;
}

s32 EnableSkyEnemyDepthDisplaySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ENEMY_DEPTH_DISPLAY;
    }
    return 0;
}

s32 StartSkyEnemyBobSyscall(StartSkyEnemyBobSyscallArgs *args) {
    s32 height;
    s32 firstFrames;
    CSkyEnemyObject *enemy;
    s32 totalFrames;

    firstFrames = args->mFirstFrames;
    totalFrames = args->mTotalFrames;
    height = args->mHeight << 0xc;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartBob(height, firstFrames, totalFrames);
    }
    return 0;
}

s32 RestartSkyEnemyBobSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->RestartBob();
    }
    return 0;
}

s32 StopSkyEnemyBobSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~(SKY_ENEMY_HEIGHT_MOTION | SKY_ENEMY_BOB_REPEATS);
    }
    return 0;
}

s32 StartSkyEnemyBobSweepSyscall(StartSkyEnemyBobSweepSyscallArgs *args) {
    s32 startDegrees;
    s32 endDegrees;
    s32 frames;
    s32 height;
    s32 startAngle;
    s32 endAngle;
    CSkyEnemyObject *enemy;

    startDegrees = args->mStartDegrees;
    endDegrees = args->mEndDegrees;
    frames = args->mFrames;
    height = args->mHeight << 0xc;
    startAngle = (startDegrees << 0x10) / 0x168;
    endAngle = (endDegrees << 0x10) / 0x168;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartBobSweep(height, frames, startAngle, endAngle);
    }
    return 0;
}

s32 ChangeSkyEnemyHeightSyscall(ChangeSkyEnemyHeightSyscallArgs *args) {
    CSkyEnemyObject *enemy;
    s32 height;
    s32 frames;

    frames = args->mFrames;
    height = args->mHeight << 0xc;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartHeightChange(height, frames);
    }
    return 0;
}

BOOL IsSkyEnemyBobCycleUnfinishedSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        return (enemy->mFlags & SKY_ENEMY_BOB_CYCLE_DONE) == 0;
    }
    return FALSE;
}

s32 StartSkyEnemyRotationSyscall(EnemyAngleSyscallArgs *args) {
    CSkyEnemyObject *enemy;
    s32 angle;
    s32 frames;
    s32 degrees;

    degrees = args->mDegrees;
    frames = args->mFrames;
    angle = (degrees << 0x10) / 0x168;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->StartRotation(angle, frames);
    }
    return 0;
}

s32 GetSkyEnemyAngleSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (!enemy) {
        return 0;
    }
    return enemy->mAngle * 0x168 >> 0x10;
}

s32 SetSkyEnemyAnimSpeedSyscall(EnemySpeedSyscallArgs *args) {
    s32 speed;
    CSkyEnemyObject *enemy;

    speed = args->mSpeed;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->mAnimSpeed = speed;
    }
    return 0;
}

s32 EnableSkyEnemySwaySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ENEMY_SWAY;
    }
    return 0;
}

s32 DisableSkyEnemySwaySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~SKY_ENEMY_SWAY;
        enemy->StartRotation(0, 0x3c);
    }
    return 0;
}

s32 ShowSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~SKY_ENEMY_HIDDEN;
    }
    return 0;
}

s32 HideSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ENEMY_HIDDEN;
    }
    return 0;
}

s32 SetSkyEnemySolidColorSyscall(EnemyColorSyscallArgs *args) {
    u16 color;
    CSkyEnemyObject *enemy;

    color = args->mColor;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->SetSolidColor(color);
    }
    return 0;
}

s32 ClearSkyEnemySolidColorSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->ClearSolidColor();
    }
    return 0;
}

s32 DisableSkyEnemyCameraRollSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~SKY_ACTOR_CAMERA_ROLL;
    }
    return 0;
}

s32 PinSkyEnemyToScreenSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->SwitchToScreenPosition();
        enemy->mState = SKY_ENEMY_STATE_IDLE;
        enemy->mFlags = (enemy->mFlags & ~SKY_ACTOR_CAMERA_ROLL) | SKY_ACTOR_FIXED_SCALE;
    }
    return 0;
}

s32 ShowSkyEnemyShadowSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ACTOR_HAS_SHADOW;
    }
    return 0;
}

s32 HideSkyEnemyShadowSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~SKY_ACTOR_HAS_SHADOW;
    }
    return 0;
}

s32 SetSkyEnemyShadowSizeSyscall(SetSkyEnemyShadowSizeSyscallArgs *args) {
    s32 size;
    CSkyEnemyObject *enemy;

    size = args->mSize;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        (((&enemy->mShadow)))->SetSize(size);
    }
    return 0;
}

s32 SetSkyEnemyViewPositionSyscall(struct SetSkyEnemyViewPositionSyscallArgs *args) {
    s32 enemyId;
    s32 screenY;
    s32 distance;
    CSkyActor *enemy;
    Vec3 position;
    struct Vec2 screenPosition;

    enemyId = args->mEnemyId;
    screenY = args->mY << 0xc;
    screenPosition.mX = args->mX << 0xc;
    screenPosition.mY = screenY;
    distance = args->mDistance;
    enemy = FindSkyEnemyObject(enemyId);
    if (enemy) {
        enemy->mCamera->ScreenToWorld(&screenPosition, distance, &position);
        enemy->SetWorldPosition(position);
    }
    return 0;
}

s32 SpawnSkyEnemyKindMaskSyscall(SpawnSkyEnemyKindMaskSyscallArgs *args) {
    gCurrentSkyContext->mEnemyObjectManage->SpawnEnemy(args->mEnemyId, args->mDataFileId, args->mX << 0xc,
                                                       args->mY << 0xc, args->mZ << 0xc, args->mAddPattern,
                                                       args->mDataKindMask);
    return 0;
}

s32 SetSkyEnemySortKeySyscall(EnemySortKeySyscallArgs *args) {
    s32 sortKey;
    CSkyEnemyObject *enemy;

    sortKey = args->mSortKey;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~SKY_ENEMY_DEPTH_DISPLAY;
        enemy->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 AttachSkyEffectsToEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | SKY_ENEMY_EFFECTS_ATTACHED;
    }
    return 0;
}
