#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_0210eac0.h"
#include "code_0207178c.h"
#include "code_02071fe8.h"
#include "code_020727d4.h"
#include "fixed_vector_operations.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "matrix_4x3_basic_2.h"
#include "ov003/code_020feb94.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fx_vec.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021018e4.h"
#include "main/code_020646d4.h"
#include "main/code_02006ae4.h"
#include "main/code_0205341c.h"
#include "main/code_0205787c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02055f40.h"
#include "ov003/code_02104a44.h"
#include "main/code_02023108.h"
#include "ov003/code_021159bc.h"
#include "main/code_0200e724.h"
#include "main/code_02059f14.h"
#include "code_0207112c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "types.h"
#include "ov003/code_02114138.h"
#include "ov003/code_021011d4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02025fc4.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021122e0.h"
#include "main/code_02023f64.h"
#include "code_0208d024.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205d0e8.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020d0c58.h"
#include "code_02069274.h"
#include "registers.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_0210919c.h"

CSkyContext *gCurrentSkyContext;
CSkyContext gSkyContextObject;

void SkyCamera::Init(s32 pitch, Vec3 *target) {
    mFlags = mFlags | SKY_CAMERA_ON;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, &mProjectionMtx);
    mDefaultTarget.x = 0;
    mDefaultTarget.y = 0;
    mDefaultTarget.z = 0;
    if (target) {
        mTarget = target;
    } else {
        mTarget = &mDefaultTarget;
    }
    mAngles.x = pitch;
    mAngles.y = 0;
    mAngles.z = 0;
    mDistance = 0xa646e;
    UpdateMatrices();
}

void SkyCamera::Update(s32 frames) {
    u32 elapsed;
    u32 frameCount;
    s32 weighted;
    s32 pitch;
    s32 roll;
    s32 raisedRoll;
    s32 loweredRoll;

    if ((mFlags & SKY_CAMERA_ON) == 0) {
        return;
    }
    if (mPitchFrameCount != 0) {
        elapsed = mPitchFrames + 1;
        mPitchFrames = elapsed;
        frameCount = mPitchFrameCount;
        if (elapsed >= frameCount) {
            mPitchFrameCount = 0;
            mAngles.x = mGoalPitch;
        } else {
            weighted = mStartPitch * (frameCount - elapsed) + mGoalPitch * elapsed;
            pitch = weighted < 0 ? -(-weighted / frameCount) : weighted / frameCount;
            mAngles.x = pitch;
        }
        roll = mAngles.z;
        if (roll > 0) {
            loweredRoll = roll - 0x16c;
            mAngles.z = loweredRoll;
            if (loweredRoll < 0) {
                mAngles.z = 0;
            }
        } else if (roll < 0) {
            raisedRoll = roll + 0x16c;
            mAngles.z = raisedRoll;
            if (raisedRoll > 0) {
                mAngles.z = 0;
            }
        }
    }
    UpdateMatrices();
}

void SkyCamera::UpdateMatrices() {
    Vec3 center = *mTarget;
    u16 pitch = mAngles.x;
    u16 yaw = mAngles.y;
    u16 roll = mAngles.z;
    mPosition.x = FX_Mul(FX_CosIdx(pitch), mDistance);
    mPosition.y = FX_Mul(FX_SinIdx(pitch), mDistance);
    s32 sinYaw = FX_SinIdx(yaw);
    mPosition.z = FX_Mul(FX_CosIdx(pitch), mDistance);
    mPosition.x = center.x + FX_Mul(mPosition.x, sinYaw);
    mPosition.y += center.y;
    s32 sinRoll = FX_SinIdx(roll);
    s32 cosYaw = FX_CosIdx(yaw);
    s32 cosRoll = FX_CosIdx(roll);
    mPosition.z = center.z + FX_Mul(mPosition.z, cosYaw);
    mUp.x = FX_Mul(sinRoll, cosYaw);
    mUp.y = cosRoll;
    mUp.z = -FX_Mul(sinRoll, sinYaw);
    MTX_LookAt(&mPosition, &mUp, mTarget, &mViewMtx);
    MTX_Inverse43(&mViewMtx, &mInverseViewMtx);
    VEC_Subtract(mTarget, &mPosition, &mToTarget);
    VEC_Normalize(&mToTarget, &mViewDirection);
}

BOOL SkyCamera::ProjectToScreen(Vec3 *point, s32 *screenX, s32 *screenY) {
    s32 viewY;
    s32 proj7;
    s32 viewX;
    s32 proj3;
    s32 viewZ;
    s32 proj11;
    s32 camY;
    s32 proj4;
    s32 camX;
    s32 proj5;
    s32 camZ;
    s32 proj0;
    s32 proj8;
    s32 clipX;
    s32 proj1;
    s32 proj9;
    s32 clipY;
    s64 inverseW;
    s64 scaledX;
    s32 halfX;
    s64 scaledY;
    struct Vec3 viewPos;
    s32 intermediate;

    MTX_MultVec43(point, &mViewMtx, (Vec3 *) &viewPos);
    viewY = viewPos.y;
    proj7 = mProjectionMtx._[7];
    viewX = viewPos.x;
    proj3 = mProjectionMtx._[3];
    viewZ = viewPos.z;
    proj11 = mProjectionMtx._[11];
    s32 depthW = (((s64) viewX * proj3 + (s64) viewY * proj7) + (s64) viewZ * proj11) >> 12;
    FX_InvAsync(depthW + mProjectionMtx._[15]);
    camY = viewPos.y;
    proj4 = mProjectionMtx._[4];
    camX = viewPos.x;
    proj5 = mProjectionMtx._[5];
    camZ = viewPos.z;
    proj0 = mProjectionMtx._[0];
    proj8 = mProjectionMtx._[8];
    intermediate = (s32) ((((s64) camX * proj0 + (s64) camY * proj4) + (s64) camZ * proj8) >> 12);
    clipX = intermediate + mProjectionMtx._[12];
    proj1 = mProjectionMtx._[1];
    proj9 = mProjectionMtx._[9];
    intermediate = (s32) ((((s64) camX * proj1 + (s64) camY * proj5) + (s64) camZ * proj9) >> 12);
    clipY = intermediate + mProjectionMtx._[13];
    inverseW = FX_GetDivResultFx64c();
    scaledX = inverseW * clipX + 0x80000000;
    intermediate = scaledX >> 32;
    halfX = intermediate + 0x1000 >> 1;
    *screenX = (halfX << 8) - halfX + 0x800 >> 0xc;
    scaledY = (inverseW * clipY + 0x80000000);
    intermediate = 0xbf;
    *screenY = intermediate - (((s32) (scaledY >> 32) + 0x1000 >> 1) * 0xbf + 0x800 >> 0xc);
    return TRUE;
}

void SkyCamera::ScreenToWorld(Vec2 *screenPos, s32 depth, Vec3 *outPoint) {
    struct Vec3 viewPoint;
    struct Vec3 worldPoint;
    struct Vec3 ray;

    viewPoint.x = screenPos->mX - 0x80000;
    viewPoint.y = 0x60000 - screenPos->mY;
    viewPoint.z = 0xfff59b92;
    MTX_MultVec43(&viewPoint, &mInverseViewMtx, &worldPoint);
    VEC_Subtract(&worldPoint, &mPosition, &ray);
    VEC_MultAdd((((s64) depth << 0xc) / 0xa646e), &ray, &mPosition, outPoint);
}

s32 SkyCamera::GetViewDepth(Vec3 *point) {
    struct Vec3 offset;

    VEC_Subtract(point, &mPosition, &offset);
    return VEC_DotProduct(&mViewDirection, &offset);
}

s32 SkyCamera::GetFlatDepthFromTarget(Vec3 *point) {
    struct Vec2 offset;
    struct Vec2 direction;

    offset.mX = point->x - mTarget->x;
    offset.mY = point->z - mTarget->z;
    direction.mX = mViewDirection.x;
    direction.mY = mViewDirection.z;
    return DotVectors(&direction, &offset);
}

void SkyCamera::StartPitchChange(s32 goalPitch, s32 frameCount) {
    s32 difference;

    mPitchFrames = 0;
    mPitchFrameCount = frameCount;
    if (frameCount == 0) {
        mAngles.x = goalPitch;
        return;
    }
    mStartPitch = (u16) mAngles.x;
    mGoalPitch = goalPitch;
    difference = goalPitch - mStartPitch;
    if (difference < 0) {
        difference = -difference;
    }
    if (difference > 0x8000) {
        mStartPitch = mStartPitch - 0x10000;
    }
}

void CSkyContext::Init(CScene *scene) {
    CSkyEnvEffectManage *envEffects __attribute__((aligned(4)));
    CSkyEnemyObjectManage *enemies;
    CSkyShotObjectManage *shots;
    u32 index;

    SetSyscallPage(7, gSkySyscalls);
    gSoundManager.ResetToCommonGroup();
    gSoundManager.StopSeq(0);
    mEnvEffectManage = &gSkyEnvEffectManage;
    mEnemyObjectManage = &gSkyEnemyObjectManage;
    mShotObjectManage = &gSkyShotObjectManage;
    mAreaTriggers = &gSkyAreaTriggerList;
    ClearUnusedString();
    (*&gCurrentSkyContext) = this;
    mActorDataManage.Init(0x80);
    envEffects = mEnvEffectManage;
    envEffects->InitActors(0x80);
    enemies = mEnemyObjectManage;
    enemies->InitActors(0x20);
    shots = mShotObjectManage;
    shots->InitActors(0x20);
    mFlags = 0x4bd;
    mColorFilter.mDrawSortKey = -1;
    mNextSceneId = -1;
    mExitSceneId = -1;
    index = 0;
    mMessageFileCount = index;
    mActorDataIdCount = index;
    mEnableFlags = index;
    mLoadingMessageFile = NULL;
    mBackgroundFileId = 0x2531;
    mSelectedPlaceId = -1;
    mUnused23B8 = 0x12345678;
    mUnused23BC = index;
    mUnused23C0 = 0x6c078965;
    mUnused23C4 = 0x5d588b65;
    mUnused23C8 = 0x269ec3;
    mUnused23CC = index;
    do {
        mMarkerPositions[index].mX = 0;
        mMarkerPositions[index].mY = 0;
        index++;
    } while (index < 4);
    gSkyCameras[0].InitCamera(0, 0x38e, &mPlayer.mMapPosition);
    gSkyCameras[0].InitCamera(1, 0, NULL);
    gSkyCameras[1].mFlags = gSkyCameras[1].mFlags | (SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_ROLL);
    this->InitBase(scene);
    gSkyCameras[0].UpdateCameras(1);
}

void CSkyContext::Term() {
    CSkyState *state;
    CSkyUpper *upper;
    CSkyCaptureContext *captureContext;
    CSkyCaptureContext *deletedContext;
    s32 i;

    state = GetState(mState);
    if (state) {
        state->Leave(this);
    }
    mEnvEffectManage->ReleaseActors();
    mEnemyObjectManage->ReleaseActors();
    mShotObjectManage->ReleaseActors();
    mActorDataManage.Release();
    mBackground.UnloadPaletteFileWrapper();
    upper = &mUpper;
    upper->Reset();
    ReleaseSkyAreaMessage(&mAreaMessage);
    NopSkyControls(&mControls);
    ReleaseSkyCaption(&mCaption);
    gPlayerGauge->Release();
    DeletePlayerGauge();
    gPokemonSkillDataTables.ReleaseExtraSkillTable();
    mScriptPlayer.Unload();
    gEnvEffectManage.ReleaseAll();
    mAreaTriggers->ReleaseWrapper();
    captureContext = mCaptureContext;
    if (captureContext) {
        captureContext->Term();
        deletedContext = mCaptureContext;
        if (deletedContext) {
            delete deletedContext;
            mCaptureContext = NULL;
        }
    }
    for (i = 0; i < mMessageFileCount; i++) {
        gMessageFiles.Unload(mMessageFileIds[i]);
    }
    UnloadObjFiles();
    gTutorialManage.ReleaseTutorial();
    UnloadSkyPlaceTable(&gSkyPlaceTable);
    gCurrentSkyContext = NULL;
}

static inline BOOL IsActorDataBusy(CActorDataManage *manage) {
    return manage->mRequestCount || manage->mPendingFreeData;
}

void CSkyContext::Update(s32 frames) {
    if (mFlags & SKY_CONTEXT_PARTS_UPDATE) {
        ((CTutorialManage *) &gTutorialManage)->UpdateActors(frames);
        gSkyCameras[0].UpdateCameras(frames);
        if (mEnableFlags & SKY_ENABLE_PLAYER_UPDATE) {
            mPlayer.Update(frames);
        }
        if (mEnableFlags & SKY_ENABLE_ENEMIES_UPDATE) {
            mEnemyObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & SKY_ENABLE_SHOTS_UPDATE) {
            mShotObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & SKY_ENABLE_CAPTION) {
            UpdateSkyCaption(&mCaption, frames);
        }
        if (mEnableFlags & SKY_ENABLE_AREA_TRIGGERS) {
            mAreaTriggers->Update(this);
        }
        if (mEnableFlags & SKY_ENABLE_EFFECTS_UPDATE) {
            mEnvEffectManage->UpdateActors(frames);
        }
        if (mCaptureContext) {
            mCaptureContext->Update(frames);
        }
        mBackground.Update(frames);
    }
    gEnvEffectManage.Update(frames);
    mUpper.UpdateUpper();
    if (mEnableFlags & SKY_ENABLE_MESSAGE_UPDATE) {
        mAreaMessage.Update(frames);
    }
    if (mEnableFlags & SKY_ENABLE_CONTROLS_UPDATE) {
        mControls.Update(frames);
    }
    if ((mEnableFlags & SKY_ENABLE_GAUGE_UPDATE) && (mFlags & SKY_CONTEXT_GAUGE_SHOWN)) {
        gPlayerGauge->UpdateGauge(frames);
    }
    mColorFilter.UpdateFade(frames);
    UpdateShake();
    if (mLoadingMessageFile && mLoadingMessageFile->TryFinishLoad() == 1) {
        mLoadingMessageFile = NULL;
    }
    CActorDataManage *dataManage = &mActorDataManage;
    if (dataManage->IsBusy()) {
        mActorDataManage.UpdateRequests();
    }
}

void CSkyContext::Draw() {
    if (mEnableFlags & SKY_ENABLE_PLAYER_DRAW) {
        mPlayer.Draw();
    }
    if ((mEnableFlags & SKY_ENABLE_GAUGE_DRAW) && (mFlags & SKY_CONTEXT_GAUGE_SHOWN)) {
        gPlayerGauge->Draw();
    }
    gEnvEffectManage.AddDrawables();
    ((CTutorialManage *) &gTutorialManage)->Draw();
    DrawObjects();
}

void CSkyContext::DrawObjects() {
    CSkyCaptureContext *captureContext;

    if ((mEnableFlags & SKY_ENABLE_EFFECTS_DRAW) != 0) {
        mEnvEffectManage->Draw();
    }
    if ((mEnableFlags & SKY_ENABLE_ENEMIES_DRAW) != 0) {
        mEnemyObjectManage->Draw();
    }
    if ((mEnableFlags & SKY_ENABLE_SHOTS_DRAW) != 0) {
        mShotObjectManage->Draw();
    }
    if ((mEnableFlags & SKY_ENABLE_CONTROLS_DRAW) != 0) {
        mControls.Draw();
    }
    if ((mEnableFlags & SKY_ENABLE_MESSAGE_DRAW) != 0) {
        mAreaMessage.Draw();
    }
    captureContext = mCaptureContext;
    if (captureContext) {
        captureContext->Draw();
    }
    mColorFilter.AddToRenderer();
}

void CSkyContext::UpdateAfterDraw() {
    CSkyUpper *upper = &mUpper;

    upper->Draw();
}

void CSkyContext::UpdateAfterVBlank() {
    CSkyUpper *upper;

    if ((mEnableFlags & SKY_ENABLE_MESSAGE_DRAW) != 0) {
        ArrangeSkyAreaMessage(&mAreaMessage);
    }
    mBackground.UpdateAfterVBlank();
    upper = &mUpper;
    upper->UpdateAfterVBlank();
}

const s32 gSkyInitActorDataIds[2] = {0x18dd, 0x252c};
const s32 gSkyRequestActorDataIds[2] = {0x100011b, 0x18d7};
void CSkyContext::InitBase(CScene *scene) {
    CreatePlayerGauge(NULL);
    gPokemonSkillDataTables.LoadCaptureSkillTable();
    mCaptureContext = new CSkyCaptureContext();
    mCaptureContext->Init(scene);
    gEnvEffectManage.LoadBaseEffects();
    ((CTutorialManage *) &gTutorialManage)->Setup();
    mBackground.mCamera = gSkyCameras;
    CActorDataManage *dataManage = &mActorDataManage;
    mEnvEffectManage->InitEffects(dataManage);
    gPlayerGauge->Init(PLAYER_GAUGE_KIND_CAPTURE, &mActorDataManage, 0);
    gPlayerGauge->StartLoad();
    gPlayerGauge->SetPosition(0, 0);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, FALSE);
    CPlayerGauge *gauge = gPlayerGauge;
    s32 gaugeMax = mPlayer.mGaugeMax;
    gauge->mGaugeMax = gaugeMax;
    gauge->mMaxDigits.SetNumber(gaugeMax, TRUE);
    gPlayerGauge->SetGaugeValue(mPlayer.mGaugeValue, FALSE);
    CPlayerGauge *secondMaxGauge = gPlayerGauge;
    secondMaxGauge->mSecondGaugeMax = mPlayer.mSecondGaugeMax;
    SetSecondGaugeValue(gPlayerGauge, mPlayer.mSecondGaugeValue);
    CPlayerGauge *shownGauge = gPlayerGauge;
    shownGauge->mStateFrames = 0;
    shownGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    shownGauge->SetSmall(TRUE);
    gPlayerGauge->SetSortKey(0x2000);
    LoadObjFiles();
    UploadObjFiles();
    LoadSkyPlaceTable(&gSkyPlaceTable);
    for (u32 i = 0; i < 2; i++) {
        dataManage->FindOrLoadData(gSkyInitActorDataIds[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mMode == SKY_MODE_SKY) {
        InitSkyPlayer(&mPlayer, &gSkyCameras[0], &mActorDataManage);
        mEnemyObjectManage->InitEnemies(&gSkyCameras[0]);
        mAreaMessage.Init();
        mAreaMessage.SetupActor(&mActorDataManage);
        mControls.ResetWrapper();
        mControls.Load(SKY_CONTROL_PARTS_ALL, &mActorDataManage);
        gEnvEffectManage.AddEffect(5);
        gEnvEffectManage.StartEffect(5, -1);
        gEnvEffectManage.SetEffectAngleX(5, 0, -1);
        gEnvEffectManage.SetEffectAngleY(5, 0, -1);
        gEnvEffectManage.SetEffectAngleZ(5, 0, -1);
        mAreaTriggers->Init(0x40);
        mScriptPlayer.Load(gSkyStartParams.mScriptIndex + 0x533);
        mScriptPlayer.Start();
        if (gSkyStartParams.mRunsStartFunction == 1) {
            mScriptPlayer.StartFunction("start");
        }
        mEnvEffectManage->FillEffects();
        mUpper.Init();
        mUpper.Load();
        mUpper.StartScreenWithoutFade(SKY_UPPER_SCREEN_FREE_FLIGHT);
    } else {
        gSkyCameras->InitCamera(2, 0, NULL);
        InitSkyPlayer(&mPlayer, &gSkyCameras[2], &mActorDataManage);
        gSkyCameras->InitCamera(3, 0, NULL);
        struct SkyCamera *followCamera = &gSkyCameras[3];
        followCamera->mFlags |= SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_ROLL;
        mEnemyObjectManage->InitEnemies(followCamera);
        mShotObjectManage->InitShots();
        InitSkyCaption(&mCaption);
        mMapFileId = 0;
        if (mMode == SKY_MODE_GAME) {
            mScriptPlayer.Load(gSkyStartParams.mScriptIndex + 0x514);
        } else {
            mScriptPlayer.Load(gSkyStartParams.mScriptIndex + 0x534);
        }
        mScriptPlayer.Start();
        mEnvEffectManage->FillEffects();
        if (mMapFileId != 0) {
            mUpper.StartScreenWithoutFade(SKY_UPPER_SCREEN_FREE_MAP);
        } else {
            mUpper.StartScreenWithoutFade(SKY_UPPER_SCREEN_EVENT_FLIGHT);
        }
        gEnvEffectManage.AddEffect(7);
        gEnvEffectManage.AddEffect(0xb);
    }
    mBackground.Load();
    gBinaryFileLoadManage->SetAsync(1, "SkyContext.cpp", 0x2a1, __FUNCTION__);
    for (s32 i = 0; i <= 10; i++) {
        RequestActorData(dataManage, i + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    for (u32 i = 0; i < 2; i++) {
        AddActorDataId(gSkyRequestActorDataIds[i]);
    }
    for (s32 i = 0; i < mActorDataIdCount; i++) {
        RequestActorData(dataManage, mActorDataIds[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mCaptureContext != NULL) {
        mCaptureContext->LoadSkyActorData();
        mFlags |= SKY_CONTEXT_PLAYER_LOAD_PENDING;
    }
    mFlags |= 0x100;
}

class CSkyState *CSkyContext::GetState(s32 stateId) {
    switch (stateId) {
        case SKY_STATE_NORMAL:
            return &gSkyNormalState;
        case SKY_STATE_EVENT_FLIGHT:
            return &gSkyEventFlightState;
        case SKY_STATE_CAPTURE_BEFORE:
            return &gSkyCaptureBeforeState;
        case SKY_STATE_CAPTURE_AFTER:
            mCaptureContext->StoreRecordUpdate();
            return &gSkyCaptureAfterState;
        case SKY_STATE_CAPTURE:
            mCaptureContext->mUpdateFrames = 0;
            return &gSkyCaptureState;
        case SKY_STATE_EXIT:
            return &gSkyExitState;
        case SKY_STATE_MENU:
            return &gSkyMenuState;
        case SKY_STATE_CAPTURE_ADD_BROWSER:
            return &gSkyCaptureAddBrowserState;
    }
    return NULL;
}

void CSkyContext::SetUnusedString(void *text) {
    ClearUnusedString();
    MI_CpuCopy8(text, mUnusedString, GetStringLength(text));
}

void CSkyContext::ClearUnusedString() {
    MI_CpuFill8(mUnusedString, 0, sizeof(mUnusedString));
}

struct LoadedMessageFile *CSkyContext::LoadMessageFile(s32 fileId) {
    s32 count;
    s32 i;
    struct LoadedMessageFile *file;

    count = mMessageFileCount;
    if (count < 8 && !mLoadingMessageFile) {
        for (i = 0; i < count; i++) {
            if (fileId == mMessageFileIds[i]) {
                return NULL;
            }
        }
        mMessageFileCount = mMessageFileCount + 1;
        mMessageFileIds[count] = fileId;
        file = gMessageFiles.FindOrLoad(fileId);
        if (file->TryFinishLoad() == 1) {
            return file;
        }
        mLoadingMessageFile = file;
    }
    return NULL;
}

static inline u16 RandGlobal16Wrapper(s32 range) {
    return RandGlobal16(range);
}
void CSkyContext::UpdateShake() {
    if ((mFlags & SKY_CONTEXT_SHAKE) != 0) {
        mShakeX = RandGlobal16Wrapper(mShakeRange + 1) - (mShakeRange >> 1);
        mShakeY = RandGlobal16Wrapper(mShakeRange + 1) - (mShakeRange >> 1);
        return;
    }
    mShakeX = 0;
    mShakeY = 0;
}

void CSkyContext::AddActorDataId(s32 dataId) {
    s32 count;
    s32 i;

    count = mActorDataIdCount;
    for (i = 0; i < count; i++) {
        if (dataId == mActorDataIds[i]) {
            return;
        }
    }
    if ((u32) count >= 0x20) {
        return;
    }
    mActorDataIdCount = mActorDataIdCount + 1;
    mActorDataIds[count] = dataId;
}

void CSkyContext::StoreGaugeValue() {
    s32 value;

    value = mPlayer.mGaugeValue;
    if (value <= 0) {
        return;
    }
    gSaveData.SetGaugeValue(value & 0xff);
}

void CSkyContext::LoadObjFiles() {
    LoadBinaryFile(&mObjFiles, 0x1000165);
    LoadBinaryFile(&mObjFiles.mPaletteFile, 0x1000166);
    DC_StoreAll();
}

void CSkyContext::UploadObjFiles() {
    mObjFiles.UploadChars(0, 0, 0, 0);
    mObjFiles.UploadPalette(0, 0, 0, 0x60);
}

void CSkyContext::UnloadObjFiles() {
    mObjFiles.UnloadCharFile();
    mObjFiles.UnloadPaletteFile();
}

void CSkyContext::ShowControls() {
    CPlayerGauge *gauge;

    gauge = gPlayerGauge;
    if (gauge->mState == PLAYER_GAUGE_STATE_HIDDEN) {
        gauge->mSlideOffset.mY = 0x20000;
        gauge->mStateFrames = 0xa;
        gauge->SetSmall(TRUE);
        gauge->SetState(PLAYER_GAUGE_STATE_HIDING);
        gauge->mSwapsWithSmall = TRUE;
    }
    mControls.mFlags |= SKY_CONTROL_SHOWN;
}

void CSkyContext::HideControls() {
    CPlayerGauge *gauge;

    gauge = gPlayerGauge;
    if (gauge->IsValueEffectPlaying() == 0) {
        gauge->mStateFrames = 0;
        gauge->SetState(PLAYER_GAUGE_STATE_HIDING);
        gauge->mSwapsWithSmall = FALSE;
    }
    mControls.mFlags &= ~(SKY_CONTROL_SHOWN | SKY_CONTROL_CAN_DESCEND);
    mAreaMessage.mFlags |= SKY_AREA_MESSAGE_BLOCKED;
}

void CSkyContext::DeleteActorData(s32 dataId) {
    struct ActorData *data;

    data = mActorDataManage.FindData(dataId, 0, 5);
    if (data == NULL) {
        return;
    }
    mActorDataManage.DeleteData(data);
}

inline CSkyContext::~CSkyContext() {}

static inline void SetSkyStartKeepKind(u16 scriptIndex, s32 startX, s32 startY, s32 runsStartFunction) {
    struct SkyStartParams *params = &gSkyStartParams;
    u16 playerKind = params->mPlayerKind;

    if (startX < 0) {
        startX = params->mStartX;
        startY = params->mStartY;
    }
    params->mScriptIndex = scriptIndex;
    params->mPlayerKind = playerKind;
    params->mStartX = startX;
    params->mStartY = startY;
    params->mRunsStartFunction = runsStartFunction;
}
