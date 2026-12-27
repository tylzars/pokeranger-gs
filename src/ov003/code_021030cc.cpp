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

s32 MoveSkyEnemyInArcToDepthSyscall(UnkS32x7 *args) {
    s32 arcHeight;
    s32 frames;
    CSkyEnemyObject *enemy;
    struct Vec3 goal;

    arcHeight = args->mUnk_10 << 0xc;
    frames = args->mUnk_14;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        goal.x = args->mUnk_04 << 0xc;
        goal.y = args->mUnk_08 << 0xc;
        goal.z = -(args->mUnk_0c << 0xc);
        enemy->func_ov003_02111480(&goal, arcHeight, frames);
    }
    return 0;
}

s32 StopSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mState = 1;
    }
    return 0;
}

s32 IsSkyEnemyBusySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        return enemy->mState != 1;
    }
    return -1;
}

s32 SetSkyEnemyDepthSpeedSyscall(UnkS32x7 *args) {
    s32 speed;
    CSkyEnemyObject *enemy;

    speed = args->mUnk_04;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->mUnk_76c = speed;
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

s32 SetSkyEnemyPositionSyscall(struct UnkS32x7 *args) {
    s32 x;
    s32 y;
    s32 z;
    CSkyActor *enemy;
    s32 flags;
    s32 perspective;
    s32 scale;

    x = args->mUnk_04 * 0x1000;
    y = args->mUnk_08 * 0x1000;
    z = -(args->mUnk_0c * 0x1000);
    enemy = (FindSkyEnemyObject(args->mUnk_00));
    if (enemy) {
        enemy->SetPositionXY(x, y);
        enemy->SetWorldPosition(enemy->MakeWorldPosition(x - 0x80000, 0x60000 - y, z));
        flags = enemy->mFlags & ~0x40000000;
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

s32 SetSkyEnemyAnimSyscall(Vec2 *args) {
    s32 animId;
    CSkyActor *enemy;

    animId = args->mY;
    enemy = (FindSkyEnemyObject(args->mX));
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

s32 SpawnSkyEnemySyscall(UnkS32x7 *args) {
    gCurrentSkyContext->mEnemyObjectManage->func_ov003_0210f810(args->mUnk_00, args->mUnk_04, args->mUnk_08 << 0xc,
                                                                args->mUnk_0c << 0xc, args->mUnk_10 << 0xc,
                                                                args->mUnk_14, -1);
    return 0;
}

s32 StartSkyEnemyScriptFunctionSyscall(SkyEnemyScriptSyscallArgs *args) {
    void *functionName;
    CSkyEnemyObject *enemy;

    functionName = args->mFunctionName;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        enemy->func_ov003_021119ec(functionName);
    }
    return 0;
}

s32 GetUpdatingSkyEnemyIdSyscall(void) {
    return gCurrentSkyContext->mEnemyObjectManage->mUnk_14;
}

s32 EnableSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->Enable();
    }
    return 0;
}

s32 GetSkyEnemyDistanceSyscall(UnkS32x7 *args, s32 argCount) {
    CSkyActor *enemy;

    enemy = FindSkyEnemyObject(args->mUnk_00);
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
        enemy->mFlags = enemy->mFlags | 0x10000000;
    }
    return 0;
}

s32 SuspendSkyEnemyScriptSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~0x10000000;
    }
    return 0;
}

s32 SetSkyEnemyFacingAngleSyscall(Vec2 *args) {
    u16 angle;
    class CActor *enemy;

    angle = args->mY;
    enemy = FindSkyEnemyObject(args->mX);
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
        enemy->mState = 1;
    }
    return 0;
}

s32 AddSkyEnemyCapturePokemonSyscall(UnkS32x3 *args) {
    s32 enemyId;
    u16 pokemonId;
    u16 guardState;
    CSkyActor *enemy;
    Vec2 *screenPosition;

    enemyId = args->mUnk_00;
    pokemonId = args->mUnk_04;
    guardState = args->mUnk_08;
    enemy = (FindSkyEnemyObject(enemyId));
    if (enemy) {
        enemy->mFlags = enemy->mFlags | 0x8000000;
        screenPosition = (enemy->GetPosition());
        struct Vec2 position;
        position = *screenPosition;
        data_ov003_02126550.func_ov003_02116774(pokemonId, enemyId, guardState, 0, position);
    }
    return 0;
}

s32 ShowSkyEnemyIconSyscall(Vec2 *args) {
    s32 kind;
    class CSkyEnemyObject *enemy;

    kind = args->mY;
    enemy = FindSkyEnemyObject(args->mX);
    if (enemy != NULL) {
        enemy->func_ov003_02111268(kind);
    }
    return 0;
}

s32 HideSkyEnemyIconSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->func_ov003_021112d4();
    }
    return 0;
}

s32 SetSkyEnemyScaleSyscall(UnkS32x7 *args) {
    s32 scale;
    CSkyEnemyObject *enemy;

    scale = args->mUnk_04;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->func_ov003_02111a94(scale, 0);
    }
    return 0;
}

s32 SetSkyEnemyAngleSyscall(UnkS32x7 *args) {
    u16 angle;
    CSkyEnemyObject *enemy;

    angle = args->mUnk_04;
    enemy = FindSkyEnemyObject(args->mUnk_00);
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

s32 SetSkyEnemyMapPositionSyscall(struct UnkS32x7 *args) {
    s32 mapX;
    s32 y;
    s32 mapZ;
    CSkyActor *enemy;
    s32 scaledX;
    Vec3 position;

    mapX = args->mUnk_04;
    y = args->mUnk_08 * 0x1000;
    mapZ = args->mUnk_0c;
    enemy = (FindSkyEnemyObject(args->mUnk_00));
    if (enemy) {
        scaledX = mapX * 0x2200;
        position.x = scaledX / 0x100 - 0x1100 << 0xc;
        position.y = y;
        position.z = (mapZ * 0x1980) / 0xc0 - 0xcc0 << 0xc;
        enemy->SetWorldPosition(position);
    }
    return 0;
}

s32 StartSkyEnemyScaleChangeSyscall(UnkS32x7 *args) {
    s32 scale;
    s32 frames;
    CSkyEnemyObject *enemy;

    scale = args->mUnk_04;
    frames = args->mUnk_08;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->func_ov003_02111a94(scale, frames);
    }
    return 0;
}

s32 StartSkyEnemyAlphaChangeSyscall(UnkS32x7 *args) {
    s16 alpha;
    s16 frames;
    CSkyEnemyObject *enemy;

    alpha = args->mUnk_04;
    frames = args->mUnk_08;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->func_ov003_02111b78(alpha, frames);
    }
    return 0;
}

s32 EnableSkyEnemyDepthDisplaySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | 0x2000000;
    }
    return 0;
}

s32 StartSkyEnemyBobSyscall(UnkS32x7 *args) {
    s32 height;
    s32 firstFrames;
    CSkyEnemyObject *enemy;
    s32 totalFrames;

    firstFrames = args->mUnk_08;
    totalFrames = args->mUnk_0c;
    height = args->mUnk_04 << 0xc;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->func_ov003_02110c40(height, firstFrames, totalFrames);
    }
    return 0;
}

s32 RestartSkyEnemyBobSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->func_ov003_02110c84();
    }
    return 0;
}

s32 StopSkyEnemyBobSyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~0x180000;
    }
    return 0;
}

s32 StartSkyEnemyBobSweepSyscall(UnkS32x7 *args) {
    s32 startDegrees;
    s32 endDegrees;
    s32 frames;
    s32 height;
    s32 startAngle;
    s32 endAngle;
    CSkyEnemyObject *enemy;

    startDegrees = args->mUnk_0c;
    endDegrees = args->mUnk_10;
    frames = args->mUnk_08;
    height = args->mUnk_04 << 0xc;
    startAngle = (startDegrees << 0x10) / 0x168;
    endAngle = (endDegrees << 0x10) / 0x168;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->func_ov003_02110cb4(height, frames, startAngle, endAngle);
    }
    return 0;
}

s32 ChangeSkyEnemyHeightSyscall(UnkS32x7 *args) {
    CSkyEnemyObject *enemy;
    s32 height;
    s32 frames;

    frames = args->mUnk_08;
    height = args->mUnk_04 << 0xc;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->func_ov003_02110ce8(height, frames);
    }
    return 0;
}

BOOL func_ov003_021039a0(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        return (enemy->mFlags & 0x20000) == 0;
    }
    return FALSE;
}

s32 StartSkyEnemyRotationSyscall(UnkS32x7 *args) {
    CSkyEnemyObject *enemy;
    s32 angle;
    s32 frames;
    s32 degrees;

    degrees = args->mUnk_04;
    frames = args->mUnk_08;
    angle = (degrees << 0x10) / 0x168;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->func_ov003_02110dac(angle, frames);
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

s32 SetSkyEnemyAnimSpeedSyscall(UnkS32x7 *args) {
    s32 speed;
    CSkyEnemyObject *enemy;

    speed = args->mUnk_04;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->mAnimSpeed = speed;
    }
    return 0;
}

s32 EnableSkyEnemySwaySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | 0x4000000;
    }
    return 0;
}

s32 DisableSkyEnemySwaySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~0x4000000;
        enemy->func_ov003_02110dac(0, 0x3c);
    }
    return 0;
}

s32 ShowSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~0x40000000;
    }
    return 0;
}

s32 HideSkyEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | 0x40000000;
    }
    return 0;
}

s32 SetSkyEnemySolidColorSyscall(UnkS32x7 *args) {
    u16 color;
    CSkyEnemyObject *enemy;

    color = args->mUnk_04;
    enemy = FindSkyEnemyObject(args->mUnk_00);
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
        enemy->mState = 1;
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

s32 SetSkyEnemyShadowSizeSyscall(UnkS32x7 *args) {
    s32 size;
    CSkyEnemyObject *enemy;

    size = args->mUnk_04;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        (((&enemy->mUnk_a30)))->func_ov003_0210b4e0(size);
    }
    return 0;
}

s32 SetSkyEnemyViewPositionSyscall(struct UnkS32x7 *args) {
    s32 enemyId;
    s32 screenY;
    s32 distance;
    CSkyActor *enemy;
    Vec3 position;
    struct Vec2 screenPosition;

    enemyId = args->mUnk_00;
    screenY = args->mUnk_08 << 0xc;
    screenPosition.mX = args->mUnk_04 << 0xc;
    screenPosition.mY = screenY;
    distance = args->mUnk_0c;
    enemy = FindSkyEnemyObject(enemyId);
    if (enemy) {
        enemy->mCamera->ScreenToWorld(&screenPosition, distance, &position);
        enemy->SetWorldPosition(position);
    }
    return 0;
}

s32 SpawnSkyEnemyKindMaskSyscall(UnkS32x7 *args) {
    gCurrentSkyContext->mEnemyObjectManage->func_ov003_0210f810(args->mUnk_00, args->mUnk_04, args->mUnk_08 << 0xc,
                                                                args->mUnk_0c << 0xc, args->mUnk_10 << 0xc,
                                                                args->mUnk_14, args->mUnk_18);
    return 0;
}

s32 SetSkyEnemySortKeySyscall(UnkS32x7 *args) {
    s32 sortKey;
    CSkyEnemyObject *enemy;

    sortKey = args->mUnk_04;
    enemy = FindSkyEnemyObject(args->mUnk_00);
    if (enemy) {
        enemy->mFlags = enemy->mFlags & ~0x2000000;
        enemy->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 AttachSkyEffectsToEnemySyscall(s32 *args) {
    CSkyEnemyObject *enemy;

    enemy = FindSkyEnemyObject(*args);
    if (enemy) {
        enemy->mFlags = enemy->mFlags | 0x4000;
    }
    return 0;
}
