#include "ov028/code_020dab74.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"

s32 MoveDemoObjectInArcSyscall(ObjectArcMoveSyscallArgs *args) {
    s32 objectId;
    s32 goalX;
    s32 arcHeight;
    CDemoObject *object;
    Vec2 goal;
    s32 goalY;
    s32 x;

    goalX = args->mX << 0xc;
    objectId = args->mObjectId;
    goalY = args->mY << 0xc;
    x = goalX;
    goal.mX = x;
    goal.mY = goalY;
    s32 frameCount = args->mFrames;
    arcHeight = args->mArcHeight << 0xc;
    object = FindDemoObject(objectId);
    if (object) {
        object->StartArcMove(&goal, arcHeight, frameCount);
    }
    return 0;
}

s32 StartDemoObjectSwaySyscall(StartDemoObjectSwaySyscallArgs *args) {
    u16 angleStep;
    s32 width;
    struct CDemoObject *object;

    angleStep = args->mAngleStep;
    width = args->mWidth << 0xc;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->StartSway(angleStep, width);
    }
    return 0;
}

s32 StopDemoObjectSyscall(s32 *args) {
    CDemoObject *object;

    object = FindDemoObject(*args);
    if (object != NULL) {
        object->StopWithAnim(2);
    }
    return 0;
}

s32 IsDemoObjectBusySyscall(s32 *args) {
    struct CDemoObject *object;

    object = FindDemoObject(*args);
    if (object) {
        return object->mState != DEMO_OBJECT_STATE_IDLE;
    }
    return -1;
}

s32 SetDemoObjectSpeedSyscall(ObjectSpeedSyscallArgs *args) {
    s32 speed;
    struct CDemoObject *object;

    speed = args->mSpeed;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->mSpeed = speed;
    }
    return 0;
}

s32 SetDemoObjectPositionSyscall(ObjectPositionSyscallArgs *args) {
    s32 x;
    s32 y;
    CDemoObject *object;

    x = args->mX << 0xc;
    y = args->mY << 0xc;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->SetPositionXY(x, y);
    }
    return 0;
}

s32 GetDemoObjectXSyscall(s32 *args) {
    CDemoObject *object;
    Vec2 *position;

    object = FindDemoObject(*args);
    if (!object) {
        return 0;
    }
    position = object->GetPosition();
    struct Vec2 pos = *position;
    return pos.mX >> 0xc;
}

s32 GetDemoObjectYSyscall(s32 *args) {
    CDemoObject *object;
    Vec2 *position;

    object = FindDemoObject(*args);
    if (!object) {
        return 0;
    }
    position = object->GetPosition();
    struct Vec2 pos = *position;
    return pos.mY >> 0xc;
}

s32 SetDemoObjectAnimSyscall(ObjectAnimSyscallArgs *args) {
    s32 animId;
    CDemoObject *object;

    animId = args->mAnimId;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->SetAnim(animId, 0);
    }
    return 0;
}

BOOL IsDemoObjectAnimUnfinishedSyscall(s32 *args) {
    CDemoObject *object;
    BOOL isStart;

    object = FindDemoObject(*args);
    if (object) {
        isStart = object->mAnimPlayer.mCommandPos == NULL;
        return isStart != TRUE;
    }
    return FALSE;
}

s32 SpawnDemoObjectSyscall(SpawnDemoObjectSyscallArgs *args) {
    s32 sortKey;
    CDemoObject *object;

    sortKey = args->mSortKey;
    object = gCurrentDemoContext->mObjectManage->SpawnObject(args->mIndex, args->mFileId, -1, 5);
    if (object != NULL) {
        object->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 SpawnDemoObjectWithKindsSyscall(SpawnDemoObjectWithKindsSyscallArgs *args) {
    s32 sortKey;
    CDemoObject *object;

    sortKey = args->mSortKey;
    object = gCurrentDemoContext->mObjectManage->SpawnObject(args->mIndex, args->mFileId, args->mKindMask, 0xc);
    if (object != NULL) {
        object->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 GetUpdatingDemoObjectIdSyscall(s32 *args) {
    return gCurrentDemoContext->mObjectManage->mUpdatingObjectId;
}

s32 StartDemoObjectScriptFunctionSyscall(StartDemoObjectScriptFunctionSyscallArgs *args) {
    s32 functionName;
    CDemoObject *object;
    ScriptBlock *scriptBlock;

    functionName = args->mFunctionName;
    object = FindDemoObject(args->mObjectId);
    if (object != NULL) {
        scriptBlock = gCurrentDemoContext->mScriptPlayer.mUnk_00.GetScriptBlock();
        object->mScriptRunner.Init(object->mScriptStack, 0x80);
        object->mScriptRunner.Reset();
        object->mScriptRunner.StartNamedFunction(scriptBlock, (void *) functionName);
    }
    return 0;
}

s32 ResumeDemoObjectScriptSyscall(s32 *args) {
    struct CDemoObject *object;

    object = FindDemoObject(*args);
    if (object) {
        object->mFlags = object->mFlags | DEMO_OBJECT_SCRIPT_RUNNING;
    }
    return 0;
}

s32 SuspendDemoObjectScriptSyscall(s32 *args) {
    struct CDemoObject *object;

    object = FindDemoObject(*args);
    if (object) {
        object->mFlags = object->mFlags & ~DEMO_OBJECT_SCRIPT_RUNNING;
    }
    return 0;
}

s32 EnableDemoObjectSyscall(s32 *args) {
    struct CDemoObject *object;

    object = FindDemoObject(*args);
    if (object) {
        object->Enable();
    }
    return 0;
}

s32 DisableDemoObjectSyscall(s32 *args) {
    struct CDemoObject *object;

    object = FindDemoObject(*args);
    if (object) {
        object->Disable();
    }
    return 0;
}

s32 SetDemoObjectFacingAngleSyscall(ObjectAngleSyscallArgs *args) {
    u16 angle;
    CDemoObject *object;

    angle = args->mAngle;
    object = FindDemoObject(args->mObjectId);
    if (object != NULL) {
        object->SetFacingAngle(angle);
    }
    return 0;
}

s32 StartDemoObjectSpeedChangeSyscall(StartDemoObjectSpeedChangeSyscallArgs *args) {
    s32 speed;
    s32 frameCount;
    struct CDemoObject *object;

    speed = args->mSpeed;
    frameCount = args->mFrames;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->StartSpeedChange(speed, frameCount);
    }
    return 0;
}

s32 NopDemoSyscall33(s32 *args) {
    FindDemoObject(*args);
    return 0;
}

s32 StartDemoObjectScaleChangeSyscall(StartDemoObjectScaleChangeSyscallArgs *args) {
    s32 scale;
    s32 frameCount;
    struct CDemoObject *object;

    scale = args->mScale;
    frameCount = args->mFrames;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->StartScaleChange(scale, frameCount);
    }
    return 0;
}

s32 StartDemoObjectAlphaChangeSyscall(ObjectAlphaSyscallArgs *args) {
    s16 alpha;
    s16 frameCount;
    struct CDemoObject *object;

    alpha = args->mAlpha;
    frameCount = args->mFrames;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->StartAlphaChange(alpha, frameCount);
    }
    return 0;
}

s32 SetDemoObjectSortKeySyscall(SetDemoObjectSortKeySyscallArgs *args) {
    s32 sortKey;
    struct CDemoObject *object;

    sortKey = args->mSortKey;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->mUsesFixedSortKey = TRUE;
        object->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 SetDemoObjectSolidColorSyscall(SetDemoObjectSolidColorSyscallArgs *args) {
    u16 color;
    struct CDemoObject *object;

    color = args->mColor;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->SetSolidColor(color);
    }
    return 0;
}

s32 ClearDemoObjectSolidColorSyscall(s32 *args) {
    struct CDemoObject *object;

    object = FindDemoObject(*args);
    if (object) {
        object->ClearSolidColor();
    }
    return 0;
}

s32 SetDemoObjectAnimSpeedSyscall(SetDemoObjectAnimSpeedSyscallArgs *args) {
    s32 animSpeed;
    struct CDemoObject *object;

    animSpeed = args->mAnimSpeed;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->mAnimSpeed = animSpeed;
    }
    return 0;
}

s32 SetDemoObjectFacingModeSyscall(SetDemoObjectFacingModeSyscallArgs *args) {
    s32 facingMode;
    CDemoObject *object;

    facingMode = args->mFacingMode;
    object = FindDemoObject(args->mObjectId);
    if (object != NULL) {
        object->SetFacingMode(facingMode, NULL);
    }
    return 0;
}

void GetFreeDemoObjectIndexSyscall(void) {
    gCurrentDemoContext->mObjectManage->FindFreeIndex();
}

s32 StartDemoObjectRotationSyscall(StartDemoObjectRotationSyscallArgs *args) {
    struct CDemoObject *object;
    s32 angle;
    s32 frameCount;
    s32 degrees;

    degrees = args->mDegrees;
    frameCount = args->mFrames;
    angle = (degrees << 0x10) / 0x168;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->StartRotation(angle, frameCount);
    }
    return 0;
}

s32 SpawnDemoRisingGroupSyscall(SpawnDemoRisingGroupSyscallArgs *args) {
    gCurrentDemoContext->mObjectManage->SpawnRisingGroup(args->mX << 0xc, args->mY << 0xc, args->mSortKey, -1);
    return 0;
}

s32 SpawnDemoTextureObjectSyscall(SpawnDemoTextureObjectSyscallArgs *args) {
    s32 sortKey;
    CDemoObject *object;

    sortKey = args->mSortKey;
    object = gCurrentDemoContext->mObjectManage->SpawnTextureObject(args->mIndex, args->mTextureFileId);
    if (object != NULL) {
        object->mFixedSortKey = sortKey;
    }
    return 0;
}

s32 MoveDemoObjectInCircleSyscall(ObjectCircleMoveSyscallArgs *args) {
    s32 startAngle;
    s32 goalAngle;
    s32 startDegrees;
    struct CDemoObject *object;
    s32 radius;
    s32 frameCount;
    s32 goalDegrees;

    startDegrees = args->mStartDegrees;
    goalDegrees = args->mGoalDegrees;
    frameCount = args->mFrames;
    radius = args->mRadius << 0xc;
    startAngle = (startDegrees << 0x10) / 0x168;
    goalAngle = (goalDegrees << 0x10) / 0x168;
    object = FindDemoObject(args->mObjectId);
    if (object) {
        object->StartCircleMove(radius, startAngle, goalAngle, frameCount);
    }
    return 0;
}

s32 StartDemoLineScaleChangeSyscall(StartDemoLineScaleChangeSyscallArgs *args) {
    gDemoSignState.mLine.StartScaleChange(args->mGoalScale, args->mFrames);
    return 0;
}

s32 StartDemoLineAlphaChangeSyscall(StartDemoLineAlphaChangeSyscallArgs *args) {
    gDemoSignState.mLine.StartAlphaChange((s16) args->mGoalAlpha, (s16) args->mFrames);
    return 0;
}

s32 GetDemoCameraXSyscall(s32 *args) {
    return gCurrentDemoContext->mCamera.mView.mPos.mX;
}

s32 GetDemoCameraYSyscall(s32 *args) {
    return gCurrentDemoContext->mCamera.mView.mPos.mY;
}

s32 SetDemoCameraPositionSyscall(Vec2 *args) {
    CDemoContext *context;
    s32 y;

    context = (gCurrentDemoContext);
    y = args->mY;
    context->mCamera.mView.mPos.mX = args->mX;
    context->mCamera.mView.mPos.mY = y;
    return 0;
}

s32 StartDemoWaveSpeedChangeSyscall(ValueChangeSyscallArgs *args) {
    DemoScenery *scenery;

    scenery = gCurrentDemoContext->mScenery;
    scenery->StartValueChange(&scenery->mWaveSpeedChange, scenery->mWave.mSpeed, args->mGoal, args->mFrames);
    return 0;
}

s32 StartDemoEffectAngleChangeSyscall(ValueChangeSyscallArgs *args) {
    DemoScenery *scenery;

    scenery = gCurrentDemoContext->mScenery;
    scenery->StartValueChange(&scenery->mEffectAngleChange, scenery->mEffectAngle, args->mGoal, args->mFrames);
    return 0;
}

s32 LoadDemoSeqGroupSyscall(s32 *args) {
    gSoundManager.LoadSeqGroupOtherTwin(args[0]);
    return 0;
}

s32 StartDemoSeqSyscall(SeqFadeSyscallArgs *args) {
    gSoundManager.StartSeq(args->mSeqNo, args->mFadeFrames);
    return 0;
}

s32 StopDemoSeqSyscall(s32 *args) {
    gSoundManager.StopSeq(args[0]);
    return 0;
}

void IsDemoSeqPlayingSyscall(s32 *args) {
    gSoundManager.IsSeqPlaying(args[0]);
}

s32 SetDemoSeqTempoRatioSyscall(s32 *args) {
    gSoundManager.SetSeqTempoRatio(args[0]);
    return 0;
}

s32 SetDemoSeqVolumeSyscall(s32 *args) {
    gSoundManager.SetSeqVolume(args[0]);
    return 0;
}

s32 LoadDemoSoundGroupSyscall(s32 *args) {
    gSoundManager.LoadGroup(args[0]);
    return 0;
}

s32 StartDemoSeqArcSyscall(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 StartDemoSeqArcWithVolumeSyscall(SeqArcVolumeSyscallArgs *args) {
    gSoundManager.StartSeqArcWithVolume(args->mIndex, args->mVolume);
    return 0;
}

s32 StopDemoSeqArcSyscall(SeqArcFadeSyscallArgs *args) {
    gSoundManager.StopSeqArc(args->mIndex, args->mFadeFrames);
    return 0;
}

s32 StartDemoStreamSyscall(s32 *args) {
    gSoundManager.StartStreamTwin(args[0], 0x40);
    return 0;
}

s32 StopDemoStreamSyscall(s32 *args) {
    gSoundManager.StopStream(args[0]);
    return 0;
}

CActor *CDemoObjectManage::CreateActor() {
    return new CDemoObject;
}

void CDemoObjectManage::InitObjects() {
    u32 capacity;
    u32 i;
    CDemoObject *object;
    u32 count;

    if (mActors == NULL) {
        return;
    }
    capacity = mCapacity;
    i = 0;
    if (i >= capacity) {
        return;
    }
    do {
        object = (CDemoObject *) AddActor(NULL, TRUE);
        object->ResetParams();
        object->Disable();
        object->mUnk_08 = i | DEMO_OBJECT_ID_FLAG;
        object->mTextureDraw.mPolygonId = 1;
        object->mDrawImp.mPolygonId = 1;
        object->mUsesFixedSortKey = TRUE;
        count = mCapacity;
        i++;
    } while (i < count);
}

void CDemoObjectManage::UpdateActors(s32 frames) {
    if (mActors) {
        for (u32 i = 0; i < DEMO_OBJECT_SINGLE_COUNT; i++) {
            CActor *actor = (mActors)[i];
            if (actor && actor->mEnabled) {
                mUpdatingObjectId = (u16) actor->mUnk_08;
                (mActors)[i]->Update(1);
            }
        }
        CDemoContext *context = gCurrentDemoContext;
        Vec2 pos = *&context->mCamera.mView.mPos;
        s32 limit = pos.mY - 0x60000;
        for (u32 slot = DEMO_OBJECT_SINGLE_COUNT; slot < DEMO_OBJECT_COUNT; slot += DEMO_RISING_GROUP_SIZE) {
            CActor *head = (mActors)[slot];
            if (head && head->mEnabled) {
                CActor *tail = GetActor(slot + DEMO_RISING_GROUP_LAST);
                if (tail->GetPosition()->mY < limit) {
                    s32 offset = MATH_Rand16_i(&gRandContext, 0x100) - 0x80;
                    s32 x = pos.mX + (offset << 0xc);
                    SpawnRisingGroup(x, pos.mY + 0x120000, tail->GetSortKey(), slot);
                } else {
                    for (s32 j = 0; j < DEMO_RISING_GROUP_SIZE; j++) {
                        CActor *member = GetActor(slot + j);
                        member->Update(frames);
                        if (member->GetPosition()->mY < limit) {
                            s32 offset = MATH_Rand16_i(&gRandContext, 0x100) - 0x80;
                            s32 x = pos.mX + (offset << 0xc);
                            SpawnRisingGroup(x, pos.mY + 0x120000, member->GetSortKey(), -1);
                        }
                    }
                }
            }
        }
    }
    mUpdatingObjectId = 0xffffffff;
}

s32 CDemoObject::GetSortKey() {
    CActor::GetSortKey();
}

void CDemoObjectManage::Draw() {
    CDemoContext *context;
    u32 capacity;
    u32 i;
    CActor *actor;

    if (!mActors) {
        return;
    }
    context = (gCurrentDemoContext);
    capacity = mCapacity;
    struct Vec2 cameraPos = *&context->mCamera.mView.mPos;
    for (i = 0; i < mCapacity; i++) {
        actor = (mActors)[i];
        if (actor && actor->mEnabled && AbsValue(cameraPos.mX - actor->GetPosition()->mX) < 0xc0000) {
            if (AbsValue(cameraPos.mY - (mActors)[i]->GetPosition()->mY) < 0xa0000) {
                (mActors)[i]->Draw();
            }
        }
    }
}

CDemoObject *CDemoObjectManage::SpawnObject(s32 index, s32 fileId, s32 kindMask, s32 loadFlags) {
    CDemoObject *object;
    struct ActorData *data;

    object = (CDemoObject *) GetActor(index);
    if (object) {
        data = gCurrentDemoContext->mActorDataManage.FindOrLoadData(fileId, kindMask, loadFlags, 0, 0, 0, 0, 0, 0);
        object->ResetParams();
        object->SetData(data, NULL);
        object->Enable();
        object->SetAnim(1, 0);
        object->mState = DEMO_OBJECT_STATE_IDLE;
        object->SetFacingMode(0, NULL);
    }
    return object;
}

s32 CDemoObjectManage::FindFreeIndex() {
    u32 i;

    i = 0;
    for (; i < mCapacity; i++) {
        if (mActors[i]->mEnabled == 0) {
            return i;
        }
    }
    return -1;
}

void CDemoObjectManage::DisableAllObjects() {
    u32 i;
    CActor *actor;

    i = 0;
    for (; i < mCapacity; i++) {
        (mActors)[i]->SetData(NULL, NULL);
        actor = (mActors)[i];
        actor->Disable();
    }
}

void CDemoObjectManage::SpawnRisingGroup(s32 x, s32 y, s32 sortKey, s32 firstSlot) {
    CDemoObjectManage *self = this;
    if (firstSlot < 0) {
        for (u32 i = DEMO_OBJECT_SINGLE_COUNT; i < DEMO_OBJECT_COUNT; i += DEMO_RISING_GROUP_SIZE) {
            if (!(self->mActors)[i]->mEnabled) {
                firstSlot = i;
                break;
            }
        }
    }
    if (firstSlot < 0) {
        return;
    }
    s32 speedY = -0x1000;

    for (s32 i = 0; i < DEMO_RISING_GROUP_SIZE; i++) {
        CDemoObject *object = SpawnObject(firstSlot + i, 0x24e9, speedY >> 12, 5);

        object->mFixedSortKey = sortKey;
        x += (data_020c20bc_inline(17) - 8) << 12;
        y += (data_020c20bc_inline(8) + 8) << 12;
        object->SetPositionXY(x, y);
        object->SetAnim(1 << data_020c20bc_inline(3), 0);
        u16 degrees = data_020c20bc_inline(5);
        u16 width = data_020c20bc_inline(9);
        object->StartSway((u16) ((degrees << 16) / 360), width << 12);
        object->mAnimSpeed = data_020c20bc_inline(0x1000) + 0x800;
        object->mSpeed = speedY;
    }
}

CDemoObject *CDemoObjectManage::SpawnTextureObject(s32 index, s32 textureFileId) {
    CDemoObject *object;
    DemoTextureData *textureData;
    s32 polygonId;

    object = (CDemoObject *) GetActor(index);
    if (object) {
        textureData = gCurrentDemoContext->mTextureDataManage.FindOrLoadData(textureFileId);
        object->ResetParams();
        object->SetData(NULL, NULL);
        object->mTextureDraw.mTextureData = textureData;
        object->Enable();
        object->mState = DEMO_OBJECT_STATE_IDLE;
        object->SetFacingMode(0, NULL);
        object->mFlags = object->mFlags | DEMO_OBJECT_TEXTURE_DRAW;
        polygonId = (index & 0xf) + 3;
        object->mTextureDraw.mPolygonId = polygonId;
        object->mDrawImp.mPolygonId = polygonId;
    }
    return object;
}

CDemoObjectManage gDemoObjectManage;
