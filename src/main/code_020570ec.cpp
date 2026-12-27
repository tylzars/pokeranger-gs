#include "unk_plain_types.h"
#include "main/code_02056bc8.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02054830.h"
#include "main/code_02055370.h"
#include "main/code_02053858.h"
#include "main/code_0205dd9c.h"
#include "main/code_02055f40.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "unk_virtuals.h"
#include "main/code_02050b60.h"

s32 func_020570ec(struct Unk020570ecV *a0) {
    s32 v1;
    CPokemonSkill *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    CActor *v19;
    CActor *v20;
    CActor *v21;
    struct Vec2 b28;
    struct Vec2 b20;
    struct Vec2 b12;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 1:
            v2->LaunchEffect(a0->mUnk_08);
            break;
        case 2:
            v2->LaunchEffectAtAngle(a0->mUnk_08);
            break;
        case 3:
            v2->LaunchEffectFromFacing(a0->mUnk_08);
            break;
        case 4:
            v2->LaunchJumpingEffect(a0->mUnk_08);
            break;
        case 0x14:
            v2->LaunchJumpingEffectEx(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 5:
            b28.mX = a0->mUnk_08;
            b28.mY = a0->mUnk_0c;
            v2->LaunchEffectAt(&b28);
            break;
        case 0xc:
            v2->LaunchEffectAtTarget(a0->mUnk_08);
            break;
        case 0xd:
            (void) v2->LaunchRayEffect(a0->mUnk_08);
            break;
        case 0x28:
            (void) v2->LaunchRayEffectEx(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x29:
            (void) v2->LaunchRayEffectAt(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14, a0->mUnk_18, a0->mUnk_1c);
            break;
        case 0xf:
            v2->LaunchCurvingEffect(a0->mUnk_08, a0->mUnk_0c);
            break;
        case 0xe:
            b20.mX = a0->mUnk_08;
            b20.mY = a0->mUnk_0c;
            v2->LaunchFallingEffect(&b20, a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x16:
            b12.mX = a0->mUnk_08;
            b12.mY = a0->mUnk_0c;
            v2->LaunchDroppingEffect(&b12, a0->mUnk_10, a0->mUnk_14, a0->mUnk_18);
            break;
        case 0x10:
            v2->LaunchOrbitEffect(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14, a0->mUnk_18, a0->mUnk_1c);
            break;
        case 0x27:
            v2->LaunchWavingEffect(a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, a0->mUnk_14);
            break;
        case 0x21:
            v3 = a0->mUnk_08;
            v4 = a0->mUnk_0c;
            v2->mUseSpeedChange = TRUE;
            v2->mSpeedChangePerCall = v3;
            v2->mSpeedLimit = v4;
            break;
        case 0x22:
            v5 = a0->mUnk_08;
            v2->mUseSpeedChange = TRUE;
            v2->mSpeedChangePerCall = v5;
            v2->mSpeedLimit = 0;
            break;
        case 0x24:
            v6 = a0->mUnk_0c;
            v7 = a0->mUnk_10;
            v2->mStartScale = a0->mUnk_08;
            v2->mEndScale = v6;
            v2->mScaleChangePerCall = v7;
            v2->mScaleAnimKind = EFFECT_SCALE_ANIM_PING_PONG;
            break;
        case 0x25:
            v8 = a0->mUnk_0c;
            v9 = a0->mUnk_10;
            v2->mStartScale = a0->mUnk_08;
            v2->mEndScale = v8;
            v2->mScaleChangePerCall = v9;
            v2->mScaleAnimKind = EFFECT_SCALE_ANIM_ONCE;
            break;
        case 0x23:
            v2->mAnglePerCall = a0->mUnk_08;
            break;
        case 0x26:
            v2->mFollowPointKind = a0->mUnk_08;
            break;
        case 0x1a:
            v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_SHAKE_NO_HIT;
            break;
        case 0x1b:
            v10 = a0->mUnk_08;
            v11 = a0->mUnk_0c;
            v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_OFFSET;
            v2->mLaunchX = v10;
            v2->mLaunchY = v11;
            break;
        case 0x1c:
            v12 = a0->mUnk_08;
            v13 = a0->mUnk_0c;
            v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_AT_POSITION;
            v2->mLaunchX = v12;
            v2->mLaunchY = v13;
            break;
        case 0x1d:
            v14 = a0->mUnk_0c;
            if (a0->mUnk_08 != 0) {
                v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_FLIP_X;
            }
            if (v14 != 0) {
                v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_FLIP_Y;
            }
            break;
        case 0x1e:
            if (a0->mUnk_08 == 2) {
                v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_SECOND_ANIM_POINT;
            }
            break;
        case 0x1f:
            v15 = a0->mUnk_08;
            v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_SPRITE_ANGLE;
            v2->mLaunchSpriteAngle = v15;
            break;
        case 0x20:
            v16 = a0->mUnk_08;
            v17 = a0->mUnk_0c;
            v2->mLaunchFlags = v2->mLaunchFlags | SKILL_LAUNCH_SHAKE_NO_HIT;
            v2->mShakeHeight = v16;
            v2->mShakeFrames = v17;
            break;
        case 6:
            return v2->mSkillData->mUnk_04;
        case 7:
            v18 = a0->mUnk_08;
            if (v18 < v2->mEffectCount) {
                return (s32) &v2->mEffects[v18];
            }
            return 0;
        case 8:
            v19 = v2->mOwner;
            if (!v19) {
                return 0;
            }
            return v19->GetPosition()->mX;
        case 9:
            v20 = v2->mOwner;
            if (!v20) {
                return 0;
            }
            return v20->GetPosition()->mY;
        case 0xa:
            return v2->mOwner->mFacingAngle;
        case 0xb:
            v21 = v2->mOwner;
            return v21->mHeightMotion.mBaseHeight + v21->mHeightMotion.mOffset;
        case 0x11:
            return v2->mSkillData->mScriptParams[a0->mUnk_08];
        case 0x15:
            return v2->mSkillData->mSpeed;
        case 0x12:
            return v2->mScriptArg;
        case 0x17:
            return (&v2->mSecondScriptArg)[a0->mUnk_08];
        case 0x18:
            v2->mScriptValue = a0->mUnk_08;
            break;
        case 0x19:
            return v2->mScriptValue;
        case 0x13:
            return LookupShuffledByte((u8) a0->mUnk_04_1);
        case 0x2a:
            return v2->mTargetPos.mX;
        case 0x2b:
            return v2->mTargetPos.mY;
    }
    return 0;
}

s32 func_02057630(struct Unk02057630 *a0) {
    s32 v1;
    struct Unk01ff8050B **v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    switch (v1) {
        case 0:
            (*v2)->mUnk_24(v2, a0->mUnk_08, a0->mUnk_0c);
            break;
        case 1:
            (*v2)->mUnk_5c(v2, 0);
            break;
    }
    return 0;
}

void func_02057684(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        data_020bd32c.func_0205e43c(0, 0);
    }
    GetBackupScript()->StartSave(v1);
}

void func_020576b8(s32 *a0) {
    GetBackupScript()->StartFullLoad(*a0);
}

void func_020576d0(s32 *a0) {
    GetBackupScript()->StartHeaderCheck(*a0);
}

void func_020576e8(void) {
    GetBackupScript()->UpdateBackup();
}

s32 func_020576f8(void) {
    return GetBackupScript()->mScriptArg;
}

void func_02057708(s32 *a0) {
    u32 v1;

    v1 = *a0;
    if (v1 <= 1) {
        data_020bd32c.func_0205e43c(0, 0);
    }
    GetBackupScript()->StartSaveScript(v1);
}

void func_0205773c(s32 *a0) {
    GetBackupScript()->StartLoadScript(*a0);
}

s32 func_02057754(void) {
    GetBackupScript()->DeleteBackupManager();
    return 0;
}

s32 func_02057768(struct Vec2 *a0) {
    gMessageWindow.SetName(a0->mX, a0->mY);
    return 0;
}

s32 func_02057784(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_020577c0(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_02057800(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

s32 func_02057840(struct Unk02057784 *a0) {
    gMessageWindow.StartMessage(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 1);
    return 0;
}
