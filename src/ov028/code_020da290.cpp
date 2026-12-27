#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov028/code_020dab74.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"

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
