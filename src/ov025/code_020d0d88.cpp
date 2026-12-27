#include "unk_plain_types.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"
#include "main/code_02010668.h"

class ScriptRunner;

s32 StartDoubleScreenObjectSwaySyscall(StartDoubleScreenObjectSwaySyscallArgs *args) {
    u16 anglePerCall;
    s32 radius;
    CDoubleScreenObject *object;

    anglePerCall = args->mAnglePerCall;
    radius = args->mRadius << 0xc;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->StartSway(anglePerCall, radius);
    }
    return 0;
}

s32 StopDoubleScreenObjectSyscall(s32 *args) {
    CDoubleScreenObject *object;

    object = FindDoubleScreenObject(*args);
    if (object != NULL) {
        object->StopWithAnim(2);
    }
    return 0;
}

s32 IsDoubleScreenObjectBusySyscall(s32 *args) {
    CDoubleScreenObject *object;

    object = FindDoubleScreenObject(*args);
    if (object) {
        return object->mState != DOUBLE_SCREEN_STATE_IDLE;
    }
    return -1;
}

s32 SetDoubleScreenObjectSpeedSyscall(SetDoubleScreenObjectSpeedSyscallArgs *args) {
    s32 speed;
    CDoubleScreenObject *object;

    speed = args->mSpeed;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->mSpeed = speed;
    }
    return 0;
}

struct DoubleScreenPositionSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
};

s32 SetDoubleScreenObjectPositionSyscall(DoubleScreenPositionSyscallArgs *args) {
    s32 x;
    s32 y;
    CDoubleScreenObject *object;

    x = args->mX << 0xc;
    y = args->mY << 0xc;
    object = (FindDoubleScreenObject(args->mObjectId));
    if (object) {
        object->SetPositionXY(x, y);
    }
    return 0;
}

s32 GetDoubleScreenObjectXSyscall(s32 *args) {
    CDoubleScreenObject *object;
    Vec2 *position;

    object = (FindDoubleScreenObject(*args));
    if (!object) {
        return 0;
    }
    position = object->GetPosition();
    struct Vec2 current = *position;
    return current.mX >> 0xc;
}

s32 GetDoubleScreenObjectYSyscall(s32 *args) {
    CDoubleScreenObject *object;
    Vec2 *position;

    object = (FindDoubleScreenObject(*args));
    if (!object) {
        return 0;
    }
    position = object->GetPosition();
    struct Vec2 current = *position;
    return current.mY >> 0xc;
}

struct DoubleScreenAnimSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mAnimId;
};

s32 SetDoubleScreenObjectAnimSyscall(DoubleScreenAnimSyscallArgs *args) {
    s32 animId;
    CDoubleScreenObject *object;

    animId = args->mAnimId;
    object = (FindDoubleScreenObject(args->mObjectId));
    if (object) {
        object->SetAnim(animId, 0);
    }
    return 0;
}

BOOL IsDoubleScreenAnimUnfinishedSyscall(s32 *args) {
    CDoubleScreenObject *object;
    BOOL isEnded;

    object = (FindDoubleScreenObject(*args));
    if (object) {
        isEnded = object->mAnimPlayer.mCommandPos == 0;
        return isEnded != TRUE;
    }
    return FALSE;
}

s32 SpawnDoubleScreenObjectSyscall(SpawnDoubleScreenObjectSyscallArgs *args) {
    s32 sortKey;
    CDoubleScreenObject *object;

    sortKey = args->mSortKey;
    object = gDoubleScreenContextObject.mSceneControl.mObjectManage->SpawnObject(args->mObjectIndex, args->mFileId);
    if (object != NULL) {
        object->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 GetUpdatingDoubleScreenObjectIdSyscall(void) {
    return gDoubleScreenContextObject.mSceneControl.mObjectManage->mUpdatingObjectId;
}

s32 StartDoubleScreenObjectScriptSyscall(DoubleScreenObjectScriptSyscallArgs *args) {
    void *functionName;
    CDoubleScreenObject *object;
    struct ScriptBlock *scriptBlock;

    functionName = args->mFunctionName;
    object = FindDoubleScreenObject(args->mObjectId);
    if (object != NULL) {
        scriptBlock = ((CScriptData *) &gDoubleScreenContextObject.mScriptPlayer)->GetScriptBlock();
        object->mScriptRunner.Init(object->mScriptStack, 0x80);
        object->mScriptRunner.Reset();
        object->mScriptRunner.StartNamedFunction(scriptBlock, functionName);
    }
    return 0;
}

s32 ResumeDoubleScreenObjectScriptSyscall(s32 *args) {
    CDoubleScreenObject *object;

    object = FindDoubleScreenObject(*args);
    if (object) {
        object->mFlags = object->mFlags | DOUBLE_SCREEN_OBJECT_SCRIPT_RUNNING;
    }
    return 0;
}

s32 SuspendDoubleScreenObjectScriptSyscall(s32 *args) {
    CDoubleScreenObject *object;

    object = FindDoubleScreenObject(*args);
    if (object) {
        object->mFlags = object->mFlags & ~DOUBLE_SCREEN_OBJECT_SCRIPT_RUNNING;
    }
    return 0;
}

s32 EnableDoubleScreenObjectSyscall(s32 *args) {
    CDoubleScreenObject *object;

    object = FindDoubleScreenObject(*args);
    if (object) {
        object->Enable();
    }
    return 0;
}

s32 DisableDoubleScreenObjectSyscall(s32 *args) {
    CDoubleScreenObject *object;

    object = FindDoubleScreenObject(*args);
    if (object) {
        object->Disable();
    }
    return 0;
}

s32 SetDoubleScreenFacingAngleSyscall(SetDoubleScreenFacingAngleSyscallArgs *args) {
    u16 angle;
    CDoubleScreenObject *object;

    angle = args->mAngle;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object != NULL) {
        object->SetFacingAngle(angle);
    }
    return 0;
}

s32 StartDoubleScreenSpeedChangeSyscall(StartDoubleScreenSpeedChangeSyscallArgs *args) {
    s32 goalSpeed;
    s32 frames;
    CDoubleScreenObject *object;

    goalSpeed = args->mGoalSpeed;
    frames = args->mFrames;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->StartSpeedChange(goalSpeed, frames);
    }
    return 0;
}

s32 NopDoubleScreenSyscall31(s32 *args) {
    FindDoubleScreenObject(*args);
    return 0;
}

s32 StartDoubleScreenScaleChangeSyscall(StartDoubleScreenScaleChangeSyscallArgs *args) {
    s32 goalScale;
    s32 frames;
    CDoubleScreenObject *object;

    goalScale = args->mGoalScale;
    frames = args->mFrames;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->StartScaleChange(goalScale, frames);
    }
    return 0;
}

s32 StartDoubleScreenAlphaChangeSyscall(StartDoubleScreenAlphaChangeSyscallArgs *args) {
    s16 goalAlpha;
    s16 frames;
    CDoubleScreenObject *object;

    goalAlpha = args->mGoalAlpha;
    frames = args->mFrames;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->StartAlphaChange(goalAlpha, frames);
    }
    return 0;
}

s32 SetDoubleScreenObjectSortKeySyscall(SetDoubleScreenObjectSortKeySyscallArgs *args) {
    s32 sortKey;
    CDoubleScreenObject *object;

    sortKey = args->mSortKey;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->mUsesFixedSortKey = TRUE;
        object->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 SetDoubleScreenSolidColorSyscall(SetDoubleScreenSolidColorSyscallArgs *args) {
    u16 color;
    CDoubleScreenObject *object;

    color = args->mColor;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->SetSolidColor(color);
    }
    return 0;
}

s32 ClearDoubleScreenSolidColorSyscall(s32 *args) {
    CDoubleScreenObject *object;

    object = FindDoubleScreenObject(*args);
    if (object) {
        object->ClearSolidColor();
    }
    return 0;
}

s32 SetDoubleScreenObjectAnimSpeedSyscall(SetDoubleScreenObjectAnimSpeedSyscallArgs *args) {
    s32 animSpeed;
    CDoubleScreenObject *object;

    animSpeed = args->mAnimSpeed;
    object = FindDoubleScreenObject(args->mObjectIndex);
    if (object) {
        object->mAnimSpeed = animSpeed;
    }
    return 0;
}

s32 LoadDoubleScreenBgSyscall(BgFileSyscallArgs *args) {
    s32 bgPlane;
    s32 fileId;
    struct DoubleScreenBackground *background;

    bgPlane = args->mBgPlane;
    fileId = args->mFileId;
    background = &gDoubleScreenContextObject.mBackground;
    if (background) {
        background->LoadBg(bgPlane, fileId, 0);
    }
    return 0;
}

s32 SetDoubleScreenBgScrollSpeedSyscall(SetDoubleScreenBgScrollSpeedSyscallArgs *args) {
    s32 bgPlane;
    s32 speedX;
    s32 speedY;
    struct DoubleScreenBackground *background;

    bgPlane = args->mBgPlane;
    speedX = args->mSpeedX;
    speedY = args->mSpeedY;
    background = &gDoubleScreenContextObject.mBackground;
    if (background) {
        background->SetScrollSpeed(bgPlane, speedX, speedY);
    }
    return 0;
}

s32 StartDoubleScreenBgScrollChangeSyscall(StartDoubleScreenBgScrollChangeSyscallArgs *args) {
    s32 bgPlane;
    s32 speedX;
    s32 speedY;
    s32 frames;
    struct DoubleScreenBackground *background;

    bgPlane = args->mBgPlane;
    speedX = args->mSpeedX;
    speedY = args->mSpeedY;
    frames = args->mFrames;
    background = &gDoubleScreenContextObject.mBackground;
    if (background) {
        background->StartScrollSpeedChange(bgPlane, speedX, speedY, frames);
    }
    return 0;
}

s32 LoadDoubleScreenSeqGroupSyscall(s32 *args) {
    gSoundManager.LoadSeqGroupOtherTwin(args[0]);
    return 0;
}

s32 StartDoubleScreenSeqSyscall(SeqFadeSyscallArgs *args) {
    gSoundManager.StartSeq(args->mSeqNo, args->mFadeFrames);
    return 0;
}

s32 StopDoubleScreenSeqSyscall(s32 *args) {
    gSoundManager.StopSeq(args[0]);
    return 0;
}

void IsDoubleScreenSeqPlayingSyscall(s32 *args) {
    gSoundManager.IsSeqPlaying(args[0]);
}

s32 SetDoubleScreenSeqTempoRatioSyscall(s32 *args) {
    gSoundManager.SetSeqTempoRatio(args[0]);
    return 0;
}

s32 SetDoubleScreenSeqVolumeSyscall(s32 *args) {
    gSoundManager.SetSeqVolume(args[0]);
    return 0;
}

s32 LoadDoubleScreenSoundGroupSyscall(s32 *args) {
    gSoundManager.LoadGroup(args[0]);
    return 0;
}

s32 StartDoubleScreenSeqArcSyscall(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 StartDoubleScreenSeqArcVolumeSyscall(SeqArcVolumeSyscallArgs *args) {
    gSoundManager.StartSeqArcWithVolume(args->mIndex, args->mVolume);
    return 0;
}

s32 StopDoubleScreenSeqArcSyscall(SeqArcFadeSyscallArgs *args) {
    gSoundManager.StopSeqArc(args->mIndex, args->mFadeFrames);
    return 0;
}

s32 StartDoubleScreenStreamSyscall(s32 *args) {
    gSoundManager.StartStreamTwin(args[0], 0x40);
    return 0;
}

s32 StopDoubleScreenStreamSyscall(s32 *args) {
    gSoundManager.StopStream(args[0]);
    return 0;
}

CActor *CDoubleScreenObjectManage::CreateActor() {
    return new CDoubleScreenObject;
}

// non-matching: size
void CDoubleScreenObjectManage::InitObjects() {
    u32 objectIndex;
    CDoubleScreenObject *object;

    if (mActors == NULL) {
        return;
    }
    s32 polygonId = 1;
    objectIndex = 0;
    while (objectIndex < mCapacity) {
        object = (CDoubleScreenObject *) AddActor(NULL, TRUE);
        object->SetupIcon();
        object->Disable();
        object->mObjectId = 0;
        object->mObjectId |= objectIndex | DOUBLE_SCREEN_OBJECT_ID_FLAG;
        object->mDrawImp.mPolygonId = polygonId;
        object->mUsesFixedSortKey = TRUE;
        polygonId++;
        objectIndex++;
        if (polygonId >= 0x20) {
            polygonId = 1;
        }
    }
}

void CDoubleScreenObjectManage::UpdateActors(s32 frames) {
    u32 i;
    CActor *actor;
    CActor *updatedActor;

    if (mActors) {
        for (i = 0; i < mCapacity; i++) {
            actor = mActors[i];
            if (actor && actor->mEnabled != FALSE) {
                mUpdatingObjectId = (u16) actor->mObjectId;
                updatedActor = mActors[i];
                updatedActor->Update(1);
            }
        }
    }
    mUpdatingObjectId = -1;
}

CDoubleScreenObject *CDoubleScreenObjectManage::SpawnObject(s32 objectIndex, s32 fileId) {
    CDoubleScreenObject *object;

    object = (CDoubleScreenObject *) GetActor(objectIndex);
    if (object) {
        object->SetData(gDoubleScreenContextObject.mActorDataManage.FindOrLoadData(fileId, -1, 5, 0, 0, 0, 0, 0, 0),
                        NULL);
        object->Enable();
        object->SetAnim(1, 0);
        object->mState = DOUBLE_SCREEN_STATE_IDLE;
        object->mFlags = 0;
        object->SetFacingMode(0, NULL);
    }
    return object;
}

CDoubleScreenObjectManage gDoubleScreenObjectManage;

class ScriptRunner;
