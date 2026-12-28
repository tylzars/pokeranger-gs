#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "code_02079d64.h"
#include "main/code_02025fc4.h"
#include "capture_records.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_0205f000.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020f88bc.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020dab74.h"
#include "code_02074a94.h"
#include "mi_memory.h"
#include "code_0206ca58.h"

const s32 gDemoSceneryActorDataIds[2] = {0x2576, 0x257b};
const s32 gDemoSceneryTextureIds[2] = {0x257f, 0x257d};
const s32 gDemoPreloadTextureIds[10] = {0x10001d9, 0x10001db, 0x10001dd, 0x10001df, 0x10001e1,
                                        0x10001e3, 0x258b,    0x258d,    0x258f,    0x2591};

DemoScenery::DemoScenery() : mFlags(0) {}

DemoScenery::~DemoScenery() {}

void DemoScenery::Setup() {
    BOOL isInitialized;
    BOOL hasEffect;

    isInitialized = (mFlags & DEMO_SCENERY_INITIALIZED) != 0;
    if (isInitialized != FALSE) {
        return;
    }
    mFlags = mFlags | DEMO_SCENERY_INITIALIZED;
    MI_CpuFill8(&mWaveSpeedChange, 0, sizeof(mWaveSpeedChange));
    mWave.Init();
    mCloud.Init();
    mSky.Init();
    MI_CpuFill8(&mEffectAngleChange, 0, sizeof(mEffectAngleChange));
    hasEffect = (mFlags & DEMO_SCENERY_HAS_EFFECT) != 0;
    if (hasEffect == TRUE) {
        gEnvEffectManage.LoadBaseEffects();
    }
    Load();
}

void DemoScenery::Load() {
    BOOL isLoaded;
    CDemoContext *context;
    u32 textureIndex;
    BOOL hasEffect;
    u32 preloadIndex;
    struct DemoTextureData *textureData;

    isLoaded = (mFlags & DEMO_SCENERY_LOADED) != 0;
    if (isLoaded != FALSE) {
        return;
    }
    mFlags = mFlags | (DEMO_SCENERY_ACTIVE | DEMO_SCENERY_LOADED);
    context = gCurrentDemoContext;
    for (u32 actorDataIndex = 0; actorDataIndex < 2; actorDataIndex++) {
        context->mActorDataManage.FindOrLoadData(gDemoSceneryActorDataIds[actorDataIndex], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    mSky.SetupDemoSky();
    for (textureIndex = 0; textureIndex < 2; textureIndex++) {
        context->mTextureDataManage.FindOrLoadData(gDemoSceneryTextureIds[textureIndex]);
    }
    mWave.mTextureData = context->mTextureDataManage.FindData(0x257f);
    mCloud.mTextureData = context->mTextureDataManage.FindData(0x257d);
    hasEffect = (mFlags & DEMO_SCENERY_HAS_EFFECT) != 0;
    if (hasEffect == TRUE) {
        gEnvEffectManage.SetSlotDrawOrder(5, gEnvEffectManage.AddEffect(5), 0);
        gEnvEffectManage.StartEffect(5, -1);
        gEnvEffectManage.StopEffect(0xeb, 0);
        gEnvEffectManage.SetEffectAngleX(5, 0, -1);
        gEnvEffectManage.SetEffectAngleY(5, 0, -1);
        gEnvEffectManage.SetEffectAngleZ(5, 0, -1);
        return;
    }
    for (preloadIndex = 0; preloadIndex < 0xa; preloadIndex++) {
        textureData = context->mTextureDataManage.FindOrLoadData(gDemoPreloadTextureIds[preloadIndex]);
    }
}

s32 DemoScenery::Update(s32 frames) {
    BOOL isActive;
    BOOL hasEffect;
    DemoScenery *self = this;

    isActive = (mFlags & DEMO_SCENERY_ACTIVE) != 0;
    if (isActive == FALSE) {
        return isActive;
    }
    mWave.mSpeed = UpdateValueChange(&self->mWaveSpeedChange);
    (&mWave)->Update(frames);
    (&mCloud)->Update(frames);
    self->mEffectAngle = UpdateValueChange(&self->mEffectAngleChange);
    hasEffect = (mFlags & DEMO_SCENERY_HAS_EFFECT) != 0;
    if (hasEffect != TRUE) {
        return hasEffect;
    }
    gEnvEffectManage.SetEffectAngleY(5, (u16) self->mEffectAngle, -1);
    gEnvEffectManage.Update(frames);
}

void DemoScenery::Release() {
    mWave.Release();
    mCloud.Release();
    mSky.NopRelease();
    gEnvEffectManage.ReleaseAll();
    mFlags = 0;
}

void DemoScenery::Draw() {
    s32 flags;
    CDemoWave *wave;
    CDemoCloud *cloud;
    CDemoSky *sky;
    BOOL hasEffect;

    flags = mFlags;
    if ((flags & DEMO_SCENERY_ACTIVE) == 0) {
        return;
    }
    wave = &mWave;
    wave->Draw();
    cloud = &mCloud;
    cloud->Draw();
    sky = &mSky;
    sky->Draw();
    hasEffect = (mFlags & DEMO_SCENERY_HAS_EFFECT) != 0;
    if (hasEffect != TRUE) {
        return;
    }
    gEnvEffectManage.AddDrawables();
}

void DemoScenery::StartValueChange(ValueRamp *change, s32 start, s32 goal, s32 frameCount) {
    if (frameCount != 0) {
        change->mElapsedFrames = 0;
        change->mFrameCount = frameCount;
        change->mStart = start;
    } else {
        change->mFrameCount = 0;
    }
    change->mGoal = goal;
}

s32 DemoScenery::UpdateValueChange(ValueRamp *change) {
    s32 elapsed;
    s32 nextElapsed;
    s32 start;

    elapsed = change->mElapsedFrames;
    if (elapsed < change->mFrameCount) {
        nextElapsed = elapsed + 1;
        change->mElapsedFrames = nextElapsed;
        start = change->mStart;
        return start + nextElapsed * (change->mGoal - start) / change->mFrameCount;
    }
    change->mFrameCount = 0;
    return change->mGoal;
}

void CDemoWave::Init() {
    u32 unusedValue;

    mSpeed = 0;
    mTexS = 0;
    mTexT = 0;
    mCamera = &gCurrentDemoContext->mCamera;
    mRowWaveAngle = RandFromContext16(&gRandContext, 0);
    MIi_CpuClear32(0, mHeights, sizeof(mHeights));
    mDrawSortKey = 0x10001;
}

void CDemoWave::Release() {
    mTextureData = NULL;
}

DemoScenery gDemoScenery;
