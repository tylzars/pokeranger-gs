#include "EnvEffect/EnvEffectMapPlacements.h"
#include "EnvEffect/EnvEffectAnims.h"
#include "Scene/SceneIdMethods.h"
#include "EnvEffect/EnvEffectManage.h"
#include "EnvEffect/EnvEffectStormEdge.h"
#include "EnvEffect/EnvEffectCache.h"
#include "EnvEffect/EnvEffectEncounter.h"
#include "EnvEffect/Filter/filter_EnvEffect.h"
#include "EnvEffect/EnvEffectVolcano.h"
#include "EnvEffect/EnvEffectPokemonTeleport.h"
#include "EnvEffect/EnvEffectRoar.h"
#include "EnvEffect/EnvEffect.h"
#include "EnvEffect/EnvEffectAvalanche.h"
#include "EnvEffect/EnvEffectGimickStorm.h"
#include "EnvEffect/EnvEffMassEmitter.h"
#include "g3.h"
#include "sound_ids.h"
#include "mi.h"
#include "game_files.h"
#include "env_effect_ids.h"

struct MapEffectCount {
    /* 0 */ u16 mMapId;
    /* 2 */ u16 mCount;
    /* 4 */ s32 mEffectId;
};

const struct MapEffectCount gMapEffectCounts[11] = {{0x48, 1, 0x37},    {0xde, 1, 0x32},    {0xe4, 1, 0x32},
                                                    {0x122, 1, 0x1d},   {0x123, 1, 0x1d},   {0x75, 0x18, 0x2f},
                                                    {0x75, 0x18, 0x2e}, {0x76, 0x18, 0x2f}, {0x76, 0x18, 0x2e},
                                                    {0x78, 0x18, 0x2f}, {0x78, 0x18, 0x2e}};

EnvEffectManage::EnvEffectManage() {
    s32 i __attribute__((aligned(4)));
    s32 j;
    s32 k;
    s32 recordIndex;

    i = 0;
    mUnused89C = i;
    mUnused8A0 = i;
    mUnused890 = i;
    mUnused894 = i;
    mUnused888 = i;
    mUnused88C = i;
    mUnused898 = i;
    while (i < 0x20) {
        mEffects[i] = 0;
        mEffectIds[i] = 0;
        i++;
    }
    for (j = 0; j < 0x14; j++) {
        mMapEmitters[j] = 0;
        mEmitters[j] = 0;
        mEmitterIds[j] = 0;
    }
    for (k = 0; k < 0x54; k++) {
        mParamPrims[k] = 0;
        mParamPrimIds[k] = 0;
    }
    recordIndex = 0;
    mUnused494 = recordIndex;
    while (recordIndex < 4) {
        mActorEmitters[recordIndex].mIsActive = FALSE;
        mActorEmitters[recordIndex].mActor = NULL;
        recordIndex++;
    }
    mFollowerEffect = NULL;
    mIsFadeOutRequested = FALSE;
    mIsFadeInRequested = FALSE;
    mEmitsParticles = TRUE;
    mCanStopParticles = TRUE;
}

EnvEffectManage::~EnvEffectManage() {
    ReleaseAll();
}

void EnvEffectManage::LoadMapEffects(FieldMapParams *mapData) {
    s32 createActors;
    s32 i;
    u32 effectCount;
    u16 index;
    s32 effectId;

    ReleaseAll();
    createActors = mapData && mapData->mMapLetterIndex == 1;
    mCache.Setup(TRUE, createActors);
    LoadEffectFiles(ENV_EFFECT_MAP_FILES);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_PARAM_TABLE);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(FILE_ENV_EFFECT_ANIM_TABLE);
    mEmitterTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_EMITTER_TABLE);
    mMapParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_MAP_PARAM_TABLE);
    mMapAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(FILE_ENV_EFFECT_MAP_ANIM_TABLE);
    if (createActors == 0) {
        InitPools();
    }
    if (!mapData) {
        return;
    }
    AddWeather(mapData->mWeather, 0, mapData->mMapId);
    AddMapPlacements(mapData->mMapId);
    LoadMapTextures(mapData->mMapId);
    for (i = 0; i < 0xb; i++) {
        if (mapData->mMapId == gMapEffectCounts[i].mMapId) {
            effectCount = gMapEffectCounts[i].mCount;
            index = 0;
            if (index < effectCount) {
                effectId = gMapEffectCounts[i].mEffectId;
                do {
                    AddEffectInstance(effectId, index);
                    index++;
                } while (effectCount > index);
            }
        }
    }
}

void EnvEffectManage::LoadWeatherEffects(s32 weather, s32 drawOrder) {
    ReleaseAll();
    mCache.Setup(TRUE, FALSE);
    LoadEffectFiles(ENV_EFFECT_WEATHER_FILES);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_PARAM_TABLE);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(FILE_ENV_EFFECT_ANIM_TABLE);
    mEmitterTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_EMITTER_TABLE);
    gEnvEffectManage.AddWeather(weather, drawOrder, 0);
    SetupEffectTexture(ENV_EFFECT_CAPTURE_CHARGE, 0);
    SetupEffectTexture(ENV_EFFECT_CAPTURE_BOSS_CAUGHT, 0);
}

void EnvEffectManage::LoadBaseEffects() {
    ReleaseAll();
    mCache.Setup(TRUE, FALSE);
    LoadEffectFiles(ENV_EFFECT_BASE_FILES);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_PARAM_TABLE);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(FILE_ENV_EFFECT_ANIM_TABLE);
    mEmitterTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_EMITTER_TABLE);
    InitPools();
    SetupEffectTexture(ENV_EFFECT_CAPTURE_CHARGE, 0);
    SetupEffectTexture(ENV_EFFECT_CAPTURE_BOSS_CAUGHT, 0);
}

void EnvEffectManage::LoadWaterEffects() {
    ReleaseAll();
    mCache.Setup(TRUE, FALSE);
    LoadEffectFiles(ENV_EFFECT_WEATHER_FILES);
    LoadEffectFiles(ENV_EFFECT_WATER_FILES);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(FILE_ENV_EFFECT_PARAM_TABLE);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(FILE_ENV_EFFECT_ANIM_TABLE);
    InitPools();
    AddEffectInstance(ENV_EFFECT_WATER_GAME, 0);
}

void EnvEffectParamsBase::Init() {
    mSortsByY = TRUE;
    mDrawOrder = 0;
    mAngle = ENV_EFFECT_VALUE_UNSET;
    mUnused0C = ENV_EFFECT_VALUE_UNSET;
    mDuration = ENV_EFFECT_VALUE_UNSET;
    mStartDelay = ENV_EFFECT_VALUE_UNSET;
    mUnused06 = ENV_EFFECT_VALUE_UNSET;
    mHeight = ENV_EFFECT_VALUE_UNSET;
    mScaleY = 0;
    mScaleX = 0;
    mSpeed = 0;
    mPosition.mX = ENV_EFFECT_VALUE_UNSET;
    mPosition.mY = ENV_EFFECT_VALUE_UNSET;
    mEndPosition.mX = ENV_EFFECT_VALUE_UNSET;
    mEndPosition.mY = ENV_EFFECT_VALUE_UNSET;
    mRepeatMode = G3_TEX_REPEAT_NONE;
    mFlipMode = G3_TEX_FLIP_NONE;
    mPolygonId = -1;
    mFlipFlags = 0;
    mTravelFrames = 0x3c;
    mInstanceIndex = 0;
    mColor = COLOR15_WHITE;
    mActor = NULL;
    mEffectId = ENV_EFFECT_DEFAULT_PRIM;
}

EnvEffectManage gEnvEffectManage;

const struct EffectPart gEffectParts06[2] = {{0xf0, 1}, {0, 0}};
const struct EffectPart gEffectParts07[3] = {{0xef, 1}, {0xf1, 1}, {0, 0}};
const struct EffectPart gEffectParts04[3] = {{0xe8, 1}, {0xe9, 1}, {0, 0}};
const struct EffectPart gEffectParts0B[4] = {{0x24, 1}, {0x84, 1}, {0x85, 1}, {0, 0}};
const struct EffectPart gEffectParts05[7] = {{0xef, 1}, {0xf1, 1}, {0xea, 1}, {0xeb, 1}, {0xfb, 1}, {0xfc, 1}, {0, 0}};

void EnvEffectManage::ReleaseAll() {
    EnvEffectManage *self = this;
    s32 i __attribute__((aligned(4)));
    CEnvEffectBase *effect;
    CEnvEffectBase *deadEffect;
    s32 j;
    CEnvEffectEmitterBase *mapEmitter;
    CEnvEffectEmitterBase *deadMapEmitter;
    CEnvEffectEmitterBase *emitter;
    CEnvEffectEmitterBase *deadEmitter;
    s32 k;
    CEnvEfParamPrim *paramPrim;
    CEnvEfParamPrim *deadParamPrim;

    self->mCache.ReleaseAll();
    for (i = 0; i < 0x20; i++) {
        effect = self->mEffects[i];
        if (effect) {
            effect->Release();
            deadEffect = self->mEffects[i];
            if (deadEffect) {
                delete deadEffect;
                self->mEffects[i] = 0;
            }
            self->mEffectIds[i] = 0;
        }
    }
    for (j = 0; j < 0x14; j++) {
        mapEmitter = self->mMapEmitters[j];
        if (mapEmitter) {
            mapEmitter->Release();
            deadMapEmitter = self->mMapEmitters[j];
            if (deadMapEmitter) {
                delete deadMapEmitter;
                self->mMapEmitters[j] = 0;
            }
        }
        emitter = self->mEmitters[j];
        if (emitter) {
            emitter->Release();
            deadEmitter = self->mEmitters[j];
            if (deadEmitter) {
                delete deadEmitter;
                self->mEmitters[j] = 0;
            }
        }
        self->mEmitterIds[j] = 0;
    }
    for (k = 0; k < 0x54; k++) {
        paramPrim = self->mParamPrims[k];
        if (paramPrim) {
            paramPrim->Release();
            deadParamPrim = self->mParamPrims[k];
            if (deadParamPrim) {
                delete deadParamPrim;
                self->mParamPrims[k] = 0;
            }
            self->mParamPrimIds[k] = 0;
        }
    }
    self->mIsFadeOutRequested = FALSE;
    self->mIsFadeInRequested = FALSE;
    self->mEmitsParticles = TRUE;
    self->mCanStopParticles = TRUE;
}

void EnvEffectManage::Update(s32 elapsed) {
    EnvEffectManage *self = this;
    s32 slot __attribute__((aligned(4)));
    s32 particleElapsed;
    s32 j;
    s32 emitterId;
    CEnvEffectEmitterBase *mapEmitter;
    s32 paramPrimId;
    CEnvEffectBase *checkedPrim;
    struct ActorEmitter *actorEmitter;
    s32 recordIndex;

    slot = 0;
    gEnvAnimStepCount = 1;
    while (slot < 0x20) {
        if (self->mEffects[slot]) {
            self->mEffects[slot]->Update(elapsed);
            if (self->mEffects[slot]->IsDone() == 1) {
                self->mEffects[slot]->Release();
                if (self->mEffects[slot]) {
                    delete self->mEffects[slot];
                    self->mEffects[slot] = 0;
                }
                self->mEffectIds[slot] = 0;
            } else {
                if (self->mIsFadeOutRequested == TRUE) {
                    self->mEffects[slot]->FadeOut(0x1e);
                }
                if (self->mIsFadeInRequested == TRUE) {
                    self->mEffects[slot]->FadeIn(0x1e);
                }
            }
        }
        slot++;
    }
    if (self->mCanStopParticles == FALSE) {
        particleElapsed = elapsed;
    } else if (self->mEmitsParticles == FALSE) {
        particleElapsed = 0;
    } else {
        particleElapsed = elapsed;
    }
    for (j = 0; j < 0x14; j++) {
        emitterId = self->mEmitterIds[j];
        if (emitterId != 0) {
            self->mEmitters[j]->Update(emitterId == ENV_EFFECT_HAZARD_PARTICLE_EMITTER ? particleElapsed : elapsed);
            if (self->mEmitters[j]->IsDone() == 1) {
                self->mEmitters[j]->Deactivate();
                self->mEmitterIds[j] = 0;
            }
        }
        mapEmitter = self->mMapEmitters[j];
        if (mapEmitter) {
            mapEmitter->Update(elapsed);
        }
    }
    s32 *paramPrimIds = self->mParamPrimIds;
    for (s32 i = 0; i < 0x54; i++) {
        paramPrimId = *paramPrimIds;
        if (paramPrimId != 0) {
            if (self->mParamPrims[i]) {
                self->mParamPrims[i]->Update(paramPrimId == ENV_EFFECT_HAZARD_PARTICLE_PRIM ? particleElapsed
                                                                                            : elapsed);
                checkedPrim = self->mParamPrims[i];
                if (checkedPrim->IsDone() == 1) {
                    CEnvEfParamPrim *donePrim = self->mParamPrims[i];
                    donePrim->mIsDone = 0;
                    donePrim->mIsStopped = TRUE;
                    donePrim->CEnvEffectBase::SetVisible(FALSE, -1);
                    self->mParamPrimIds[i] = 0;
                }
            }
        }
        paramPrimIds++;
    }
    actorEmitter = self->mActorEmitters;
    for (recordIndex = 0; recordIndex < 4; recordIndex++) {
        if (actorEmitter->mIsActive == TRUE) {
            UpdateActorEmitter(recordIndex);
        }
        actorEmitter++;
    }
    self->mIsFadeOutRequested = FALSE;
    self->mIsFadeInRequested = FALSE;
    self->mLensFlareKind = 0;
}

void CEnvEffectBase::Update(u32 frameCount) {}

s32 CEnvEffectBase::IsDone() {
    return mIsDone;
}

void CEnvEffectBase::FadeOut(s32 frameCount) {}

void CEnvEffectBase::FadeIn(s32 frameCount) {}

void CEnvEffectEmitterBase::Update(s32 frameCount) {}

s32 CEnvEffectEmitterBase::IsDone() {
    return mIsDone;
}

void CEnvEffectEmitterBase::Deactivate() {
    mIsDone = 0;
    mIsActive = FALSE;
}

void EnvEffectManage::AddDrawables() {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (mEffects[i] != 0) {
            gRenderer.AddDrawable(mEffects[i]);
        }
    }
    for (i = 0; i < 0x54; i++) {
        if (mParamPrimIds[i] != 0 && mParamPrims[i]) {
            gRenderer.AddDrawable(mParamPrims[i]);
        }
    }
}

s32 EnvEffectManage::AddEffectWrapper(s32 effectId, s32 unused) {
    if (effectId == ENV_EFFECT_FLY_BOOST && FindEffectSlot(effectId, 0, 0) != -1) {
        return -1;
    }
    return AddEffect(effectId);
}

s32 EnvEffectManage::AddEffect(s32 effectId) {
    s32 partCount;
    const struct EffectPart *parts;
    s32 slot;
    s32 i;
    s32 neededCount;
    s32 freeCount;
    s32 j;

    if (effectId == ENV_EFFECT_DARK_GROUP) {
        partCount = 2;
        parts = gEffectParts04;
    } else if (effectId == ENV_EFFECT_SKY_GROUP) {
        partCount = 6;
        parts = gEffectParts05;
    } else if (effectId == ENV_EFFECT_SKY_BOOST_GROUP) {
        partCount = 2;
        parts = gEffectParts07;
    } else if (effectId == ENV_EFFECT_STORM_GROUP) {
        partCount = 1;
        parts = gEffectParts06;
    } else if (effectId == ENV_EFFECT_SKY_RAY_GROUP) {
        partCount = 3;
        parts = gEffectParts0B;
    } else {
        if ((u32) (effectId - 0xa2) <= 2) {
            slot = FindEffectSlot(effectId, 0, 0);
            if (slot != -1) {
                mEffects[slot]->Start();
                return slot;
            }
            return AddMassEmitter(effectId, 0x80, 0x80);
        }
        LoadEffectFiles(effectId);
        return AddEffectInstance(effectId, -1);
    }
    neededCount = 0;
    for (i = 0; i < partCount; i++) {
        neededCount += parts[i].mCount;
    }
    freeCount = 0;
    for (j = 0; j < 0x20; j++) {
        if (!mEffects[j]) {
            freeCount++;
        }
    }
    if (neededCount > freeCount) {
        return -1;
    }
    for (i = 0; i < partCount; i++) {
        for (j = 0; j < parts[i].mCount; j++) {
            LoadEffectFiles(parts[i].mEffectId);
            if (parts[i].mEffectId != ENV_EFFECT_FOLLOWER) {
                AddEffectInstance(parts[i].mEffectId, j);
            }
        }
    }
    return -1;
}

void CEnvEffectBase::Start() {}

s32 EnvEffectManage::SpawnEffect(EnvEffectParams *params) {
    return SpawnEffectParts(params);
}

struct EffectPartCount {
    /* 00 */ s32 mEffectId;
    /* 04 */ u16 mPartCount;
    /* 06 */ u8 pad_06[0x2];
};

const struct EffectPartCount gEffectPartCounts[4] = {{0x192, 2}, {0x196, 6}, {0x90, 3}, {0x91, 2}};

s32 EnvEffectManage::SpawnEffectParts(EnvEffectParams *params) {
    s32 partCount __attribute__((aligned(4)));
    const struct EffectPartCount *partCounts;
    s32 i;
    s32 partIndex;
    s32 lastSlot;
    const struct ParamPrimPreset *preset;
    s32 slot;
    CEnvEffectBase *effect;

    partCount = 1;
    partCounts = gEffectPartCounts;
    i = 0;
    while (i < 4) {
        i++;
        if (partCounts->mEffectId == params->mEffectId) {
            partCount = partCounts->mPartCount;
        }
        partCounts++;
    }
    partIndex = 0;
    s32 j = 0;
    lastSlot = partIndex - 1;
    preset = gParamPrimPresets;
    while (j < partCount) {
        slot = FindFreeSlot();
        if (slot >= 0) {
            effect = CreateEffect(params->mEffectId, params, partIndex);
            if (effect) {
                mEffects[slot] = effect;
                lastSlot = slot;
                mEffectIds[slot] = params->mEffectId;
            } else {
                lastSlot = AddPresetParamPrimWrapper(params->mEffectId, params, partIndex);
            }
        }
        partIndex++;
        preset++;
        j++;
    }
    return lastSlot;
}

s32 EnvEffectManage::AddParamPrim(EnvEffectParams *params, s32 returnsIndex) {
    u16 paramIndex = params->mParamIndex;
    struct ZeroedEnvParticleSetup block __attribute__((aligned(4)));
    s32 *ids;
    s32 i;

    block.mActor = (class CActor *) params->mActor;
    block.mParamRecord = &mParamTable->mRecords[paramIndex];
    block.mAnimRecord = &mAnimTable->mRecords[block.mParamRecord->mAnimIndex];
    block.mAnimRecords[0] = &mAnimTable->mRecords[block.mParamRecord->mAnimIndex];
    block.mAnimRecords[1] = &mAnimTable->mRecords[block.mParamRecord->mFadeOutAnimIndex];
    block.mAnimRecords[3] = &mAnimTable->mRecords[33];
    if (params->mColor != COLOR15_WHITE) {
        block.mColor = params->mColor;
    } else {
        block.mColor = block.mParamRecord->mRed | (block.mParamRecord->mGreen << 5) | (block.mParamRecord->mBlue << 10);
    }
    SetupEffectFiles(&block, 0, 0);
    ids = mParamPrimIds;
    for (i = 0; i < 84; i++) {
        if (*ids == 0) {
            CEnvEffectBase *paramPrim;

            if (params->mEffectId == ENV_EFFECT_NONE) {
                *ids = ENV_EFFECT_DEFAULT_PRIM;
            } else if (params->mEffectId == ENV_EFFECT_SPOUT_SILENT) {
                *ids = ENV_EFFECT_HAZARD_PARTICLE_PRIM;
            } else {
                *ids = params->mEffectId;
            }
            paramPrim = mParamPrims[i];
            paramPrim->Reset();
            paramPrim->Setup(&block);
            ((CEnvEfParamPrim *) paramPrim)->SetupFromParams(params);
            paramPrim->mInstanceIndex = params->mInstanceIndex;
            break;
        }
        ids++;
    }
    if (i == 84) {
        i = -1;
    } else if (!returnsIndex) {
        i = -1;
    }
    return i;
}

struct EmitterNumber {
    /* 0 */ u16 mNumber;
    /* 2 */ u16 mEffectId;
};

struct EmitterNumber gEmitterNumbers[17] = {
    {1, 0x27},    {2, 0x28},   {3, 0x2a},   {4, 0x2c},   {5, 0x2d},   {6, 0x8a},   {7, 0x92},   {8, 0x93},  {9, 0x94},
    {0xa, 0x193}, {0xd, 0x8e}, {0xd, 0x95}, {0xc, 0x29}, {0xb, 0x8b}, {0xb, 0x9c}, {0xb, 0x8b}, {0xb, 0x9c}};

BOOL EnvEffectManage::AddEmitterForEffect(EnvEffectParams *params) {
    s32 effectId __attribute__((aligned(4)));
    s32 emitsParticles;
    s32 emitterNumber;
    s32 slot;

    effectId = params->mEffectId;
    if (effectId == ENV_EFFECT_ELECTRIC_FLOOR_WARN || (emitsParticles = mEmitsParticles) == 0) {
        return 0;
    }
    slot = -1;
    emitterNumber = 0;
    s32 i = 0;
    while (i < 0xf) {
        if (params->mEffectId == gEmitterNumbers[i].mEffectId) {
            emitterNumber = gEmitterNumbers[i].mNumber;
            break;
        }
        i++;
    }
    if (emitterNumber != 0) {
        slot = AddEmitter(emitterNumber, params);
    }
    return slot;
}

s32 EnvEffectManage::AddMapParamPrim(EnvEffectParams *params) {
    u16 paramIndex = params->mParamIndex;
    struct ZeroedEnvParticleSetup block __attribute__((aligned(4)));
    s32 *ids;
    s32 i;

    block.mParamRecord = &mMapParamTable->mRecords[paramIndex];
    block.mAnimRecord = &mMapAnimTable->mRecords[block.mParamRecord->mAnimIndex];
    block.mAnimRecords[0] = &mMapAnimTable->mRecords[block.mParamRecord->mAnimIndex];
    block.mAnimRecords[1] = &mMapAnimTable->mRecords[block.mParamRecord->mFadeOutAnimIndex];
    SetupEffectFiles(&block, 0, 0);
    ids = mParamPrimIds;
    for (i = 0; i < 84; i++) {
        if (*ids == 0) {
            CEnvEffectBase *paramPrim;

            *ids = params->mEffectId == ENV_EFFECT_NONE ? 3 : params->mEffectId;
            paramPrim = mParamPrims[i];
            paramPrim->Reset();
            paramPrim->Setup(&block);
            ((CEnvEfParamPrim *) paramPrim)->SetupFromParams(params);
            paramPrim->mInstanceIndex = params->mInstanceIndex;
            break;
        }
        ids++;
    }
    if (i == 84) {
        i = -1;
    }
    return i;
}

static inline struct EnvEffectParamRecord *GetFileRecord(struct EnvEffectParamFile *file, s32 index) {
    return &file->mRecords[index];
}

s32 EnvEffectManage::AddEmitter(s32 emitterNumber, EnvEffectParams *params) {
    struct EnvEffectParamFile *paramRecords = mParamTable;
    struct EnvEffectAnimFile *animRecords = mAnimTable;
    struct EnvEffectParamFile *emitterRecords = mEmitterTable;
    s32 slot = -1;
    s32 i = 0;

    if (emitterNumber < 1) {
        return slot;
    }
    for (; i < 20; i++) {
        if (mEmitterIds[i] == 0) {
            slot = i;
            break;
        }
    }
    if (slot != -1) {
        if (emitterNumber == 0x5a || emitterNumber == 0x5b || emitterNumber == 0x5c || emitterNumber == 0x5d ||
            emitterNumber == 0x59) {
            u16 id = params->mParamIndex;
            ZeroedEnvParticleSetup block;
            block.mParamRecord = &mParamTable->mRecords[id];
            block.mAnimRecord = &mAnimTable->mRecords[block.mParamRecord->mAnimIndex];
            SetupEffectFiles(&block, 1, 0);
            mEmitters[slot]->SetupFromParams(params, &block);
            mEmitterIds[slot] = emitterNumber;
        } else {
            s32 recordIndex = emitterNumber - 1;
            if (recordIndex >= 0) {
                u16 *paramIndices = (u16 *) &emitterRecords->mRecords[recordIndex];
                struct EnvEmitterSetup emitterSetup __attribute__((aligned(4)));
                CEnvEffectEmitterBase *emitter;
                s32 j;

                MIi_CpuClear16(0, &emitterSetup, sizeof(emitterSetup));
                emitterSetup.mPositionX = params->mPosition.mX;
                emitterSetup.mPositionY = params->mPosition.mY;
                emitterSetup.mOverrides.mAngle = params->mAngle;
                emitterSetup.mAngle = params->mAngle;
                emitterSetup.mOverrides.mDuration = params->mDuration;
                emitterSetup.mSortsByY = params->mSortsByY;
                emitterSetup.mDrawOrder = params->mDrawOrder;
                emitterSetup.mEffectId = params->mEffectId;
                emitterSetup.mColor = params->mColor;
                for (j = 0; j < 3; j++) {
                    emitterSetup.mParamRecords[j] = GetFileRecord(paramRecords, paramIndices[j]);
                    emitterSetup.mAnimRecords[j] = &animRecords->mRecords[emitterSetup.mParamRecords[j]->mAnimIndex];
                    emitterSetup.mEmitterRecords[j] = paramIndices;
                    ZeroedEnvParticleSetup block;
                    block.mParamRecord = emitterSetup.mParamRecords[j];
                    block.mAnimRecord = emitterSetup.mAnimRecords[j];
                    SetupEffectFiles(&block, 1, 0);
                    emitterSetup.mRecordCount++;
                }
                emitter = mEmitters[slot];
                emitter->Setup(&emitterSetup);
                emitter->mInstanceIndex = params->mInstanceIndex;
                s32 effectId = params->mEffectId;
                if (effectId == ENV_EFFECT_SPOUT_STEAM_STRONG || effectId == ENV_EFFECT_SPOUT_SILENT ||
                    effectId == ENV_EFFECT_ELECTRIC_FLOOR || effectId == ENV_EFFECT_SPOUT_STEAM) {
                    mEmitterIds[slot] = ENV_EFFECT_HAZARD_PARTICLE_EMITTER;
                } else {
                    mEmitterIds[slot] = effectId;
                }
            }
        }
    }
    return slot;
}

void CEnvEffectEmitterBase::SetupFromParams(EnvEffectParams *params, struct ZeroedEnvParticleSetup *block) {}

static inline u16 RandGlobalBelowTwin(u32 max) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    return (gRandContext.mValue >> 16) * max >> 16;
}

static inline void AddToPoint(struct EnvEffectPoint *point, struct EnvEffectPoint *offset) {
    s32 sum[2];

    sum[0] = point->mX + ((s32 *) offset)[0];
    sum[1] = point->mY + ((s32 *) offset)[1];
    *point = *(struct EnvEffectPoint *) sum;
}

CEnvEffectBase *EnvEffectManage::CreateEffect(s32 effectId, EnvEffectParams *params, s32 partIndex) {
    BOOL isHandled = FALSE;
    CEnvEffectBase *effect = 0;

    switch (effectId) {
        case ENV_EFFECT_CLEAR_FROM_BELOW_FLIPPED:
        case ENV_EFFECT_CLEAR_FROM_ABOVE_FLIPPED:
            params->mFlipFlags = ENV_QUAD_FLIP_S;
            isHandled = TRUE;
            break;
        case ENV_EFFECT_RISING_SLOWEST:
            params->mAngle = ANGLE_UP;
            params->mSpeed = 0x600;
            isHandled = TRUE;
            break;
        case ENV_EFFECT_RISING_SLOW:
            params->mAngle = ANGLE_UP;
            params->mSpeed = 0x800;
            isHandled = TRUE;
            break;
        case ENV_EFFECT_RISING_FAST:
            params->mAngle = ANGLE_UP;
            params->mSpeed = FIXED12_UNIT;
            isHandled = TRUE;
            break;
        case ENV_EFFECT_RISING_FASTEST:
            params->mAngle = ANGLE_UP;
            params->mSpeed = 0x1400;
            isHandled = TRUE;
            break;
        case ENV_EFFECT_RISING_A:
        case ENV_EFFECT_RISING_B:
            params->mAngle = ANGLE_UP;
            params->mSpeed = 0xa00;
            isHandled = TRUE;
            break;
        case ENV_EFFECT_FOOTSTEP_0:
        case ENV_EFFECT_FOOTSTEP_1:
        case ENV_EFFECT_FOOTSTEP_2:
            isHandled = TRUE;
            break;
        case ENV_EFFECT_RIDE_FOOTSTEP_0:
        case ENV_EFFECT_RIDE_FOOTSTEP_1:
            params->mAngle -= ANGLE_HALF_TURN;
            params->mSpeed = ((s64) params->mEmitSpeed << 12) / 0x8000;
            isHandled = TRUE;
            break;
        case ENV_EFFECT_RIDE_FOOTSTEP_2:
            if (partIndex != 0) {
                params->mAngle -= ANGLE_HALF_TURN;
                params->mSpeed = ((s64) params->mEmitSpeed << 12) / 0x8000;
                params->mStartDelay = partIndex << 2;
            }
            isHandled = TRUE;
            break;
        case ENV_EFFECT_LANDING_SPLASH_DROPS: {
            struct EnvEffectPoint spawnOffset;
            if (partIndex == 1) {
                spawnOffset.mX = (8 - RandGlobalBelowTwin(4)) << 12;
                spawnOffset.mY = 0x4000;
            } else {
                spawnOffset.mX = (8 - RandGlobalBelowTwin(4)) << 12;
                spawnOffset.mY = -0x1c000;
            }
            AddToPoint(&params->mPosition, &spawnOffset);
            break;
        }
        case ENV_EFFECT_DIVE_SPLASH:
            gSoundManager.StartSeqArc(SE_EVE_POKEDIVE_01);
            break;
        case ENV_EFFECT_LANDING_SPLASH: {
            struct EnvEffectPoint secondSpawnOffset;
            if (partIndex == 1) {
                secondSpawnOffset.mX = (12 - RandGlobalBelowTwin(4)) << 12;
                secondSpawnOffset.mY = (RandGlobalBelowTwin(4) + 4) << 12;
            } else if (partIndex == 2) {
                secondSpawnOffset.mX = (-12 - RandGlobalBelowTwin(8)) << 12;
                secondSpawnOffset.mY = (-4 - RandGlobalBelowTwin(4)) << 12;
            } else {
                secondSpawnOffset.mX = 0;
                secondSpawnOffset.mY = 0x8000;
                gSoundManager.StartSeqArc(SE_EVE_POKEDIVE_01);
            }
            AddToPoint(&params->mPosition, &secondSpawnOffset);
            break;
        }
        case ENV_EFFECT_FOOTSTEP_3: {
            EnvEffectParams emitterParams;
            emitterParams.mParamIndex = 10;
            emitterParams.mEffectId = params->mEffectId;
            emitterParams.mPosition = params->mPosition;
            emitterParams.mSortsByY = TRUE;
            AddEmitter(emitterParams.mParamIndex, &emitterParams);
            isHandled = TRUE;
            break;
        }
        case ENV_EFFECT_ROAR: {
            struct EnvParticleSetup roarSetup;
            FillEffectSetup(effectId, &roarSetup);
            roarSetup.mX = params->mPosition.mX >> 12;
            roarSetup.mY = params->mPosition.mY >> 12;
            effect = new CEnvEffectRoar();
            effect->Reset();
            effect->Setup(&roarSetup);
            effect->mDrawSortKey = 0x809;
            break;
        }
        case ENV_EFFECT_THUNDER_STRIKE:
            gSoundManager.StartSeqArc(SE_FLD_THUNDER_01);
            break;
        case ENV_EFFECT_THUNDER_BOLT:
            params->mRepeatMode = G3_TEX_REPEAT_T;
            break;
    }
    switch (effectId) {
        case ENV_EFFECT_POKEMON_TELEPORT:
        case ENV_EFFECT_POKEMON_TELEPORT_ALT:
        case ENV_EFFECT_POKEMON_TELEPORT_BIG: {
            struct EnvParticleSetup teleportSetup;
            FillEffectSetup(effectId, &teleportSetup);
            teleportSetup.mX = params->mPosition.mX >> 12;
            teleportSetup.mY = params->mPosition.mY >> 12;
            effect = new CEnvEffectPokemonTeleport();
            effect->Reset();
            effect->mInstanceIndex = params->mInstanceIndex;
            effect->Setup(&teleportSetup);
            effect->mDrawSortKey = teleportSetup.mDrawOrder;
            effect->SetEffectId(effectId);
            break;
        }
        case 0x8b:
            params->mDuration = 0xb4;
            AddEmitterForEffect(params);
            break;
        case ENV_EFFECT_CHAPTER_9_LOOP_EMITTER:
            params->mDuration = 0;
            AddEmitterForEffect(params);
            break;
        case ENV_EFFECT_CHAPTER_29_COLOR_BURST:
            params->mSortsByY = FALSE;
            params->mDrawOrder = 0x400;
            params->mDuration = 1;
            AddEmitterForEffect(params);
            break;
        case 0x95:
            params->mDuration = 1;
            AddEmitterForEffect(params);
            break;
        case ENV_EFFECT_LANDING_FLOOR_ONE:
            params->mDuration = 8;
            AddEmitterForEffect(params);
            break;
        case ENV_EFFECT_ENCOUNTER_APPEAR:
        case ENV_EFFECT_ENCOUNTER_SINGLE: {
            struct EncounterSetup encounterSetup;
            encounterSetup.mEffectId = effectId;
            encounterSetup.mX = params->mPosition.mX >> 12;
            encounterSetup.mY = params->mPosition.mY >> 12;
            encounterSetup.mPolygonIdOffset = 0x20;
            encounterSetup.mUnused1C = 0;
            encounterSetup.mUnused24 = 0x1f;
            encounterSetup.mWidth = 0x20;
            encounterSetup.mHeight = 0x40;
            encounterSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_ENCOUNTER_CHARS);
            encounterSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_ENCOUNTER_PALETTE);
            encounterSetup.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&encounterSetup);
            effect->mDrawSortKey = 0x100a;
            break;
        }
        case ENV_EFFECT_ENCOUNTER_WIDE:
        case ENV_EFFECT_ENCOUNTER_DROP: {
            struct EncounterSetup secondEncounterSetup;
            secondEncounterSetup.mEffectId = effectId;
            secondEncounterSetup.mX = params->mPosition.mX >> 12;
            secondEncounterSetup.mY = params->mPosition.mY >> 12;
            secondEncounterSetup.mPolygonIdOffset = 0x20;
            secondEncounterSetup.mUnused1C = 0;
            secondEncounterSetup.mUnused24 = 0x1f;
            secondEncounterSetup.mWidth = 0x60;
            secondEncounterSetup.mHeight = 0x20;
            secondEncounterSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_ENCOUNTER_WIDE_CHARS);
            secondEncounterSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_ENCOUNTER_WIDE_PALETTE);
            secondEncounterSetup.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&secondEncounterSetup);
            effect->mDrawSortKey = 0x816;
            break;
        }
        case ENV_EFFECT_LANDING_DUST:
            params->mUnused6A = 0x10;
            params->mDuration = 1;
            params->mColor = 0x229b;
            params->mEffectId = ENV_EFFECT_LANDING_DUST_EMITTER;
            AddEmitterForEffect(params);
            break;
        case 0x92:
        case 0x93:
        case ENV_EFFECT_LANDING_DUST_EMITTER:
            params->mDuration = 1;
            params->mUnused6A = 0x10;
            AddEmitterForEffect(params);
            break;
        case ENV_EFFECT_RECOLLECTION:
            effect = CreateFilter(effectId);
            break;
        case ENV_EFFECT_TRAVEL_EMITTER_WIDE:
        case ENV_EFFECT_TRAVEL_EMITTER_PINK_WIDE:
        case ENV_EFFECT_CHAPTER_34_TRAVEL_EMITTER:
            params->mParamIndex = 0x18;
            AddEmitter(effectId, params);
            return effect;
        case ENV_EFFECT_TRAVEL_EMITTER_TALL:
        case ENV_EFFECT_TRAVEL_EMITTER_PINK_TALL:
            params->mParamIndex = 0x19;
            AddEmitter(effectId, params);
            return effect;
    }
    switch (effectId) {
        case ENV_EFFECT_SNOW:
        case ENV_EFFECT_SNOW_SLANTED_HEAVIEST:
        case ENV_EFFECT_SNOW_SPARSE:
        case ENV_EFFECT_SNOW_SLANTED_LIGHT:
        case ENV_EFFECT_SNOW_SLANTED_MEDIUM:
        case ENV_EFFECT_SNOW_SLANTED_HEAVY: {
            struct EnvParticleSetup snowSetup;
            FillEffectSetup(effectId, &snowSetup);
            effect = new CEnvEffectSnow();
            effect->Reset();
            effect->SetEffectId(effectId);
            effect->Setup(&snowSetup);
            effect->mDrawSortKey = params->mDrawOrder;
            break;
        }
        case ENV_EFFECT_VOLCANO_ALT: {
            struct EnvParticleSetup volcanoSetup;
            FillEffectSetup(effectId, &volcanoSetup);
            effect = new CEnvEffectVolcano();
            effect->Reset();
            effect->Setup(&volcanoSetup);
            effect->SetEffectId(effectId);
            effect->mDrawSortKey = params->mDrawOrder;
            break;
        }
        case ENV_EFFECT_VOLCANO:
        case ENV_EFFECT_VOLCANO_ALT_DELAYED: {
            struct EnvParticleSetup secondVolcanoSetup;
            FillEffectSetup(effectId, &secondVolcanoSetup);
            secondVolcanoSetup.mWeather = params->mWeather;
            effect = new CEnvEffectVolcano();
            effect->Reset();
            effect->Setup(&secondVolcanoSetup);
            effect->SetEffectId(effectId);
            effect->mDrawSortKey = 0x1000;
            break;
        }
        case ENV_EFFECT_RAIN: {
            struct EnvParticleSetup rainSetup;
            FillEffectSetup(effectId, &rainSetup);
            effect = new CEnvEffectRain();
            effect->Reset();
            effect->Setup(&rainSetup);
            effect->mDrawSortKey = params->mDrawOrder;
            break;
        }
        case ENV_EFFECT_UNDERSEA: {
            struct EnvParticleSetup secondSnowSetup;
            FillEffectSetup(effectId, &secondSnowSetup);
            CEnvEffectSnow *snow = new CEnvEffectSnow();
            snow->Reset();
            snow->SetEffectId(ENV_EFFECT_UNDERSEA);
            snow->Setup(&secondSnowSetup);
            snow->mDrawSortKey = params->mDrawOrder;
            effect = snow;
            break;
        }
    }
    if (effect == 0 && !isHandled) {
        s32 slot = AddPresetParamPrim(effectId, params, partIndex, 0);
        if (slot != -1) {
            effect = mEffects[slot];
        }
    }
    return effect;
}

s32 EnvEffectManage::AddPresetParamPrimWrapper(s32 effectId, EnvEffectParams *params, s32 presetNumber) {
    s32 presetId;

    presetId = effectId;
    switch (presetId) {
        case ENV_EFFECT_THUNDER_STRIKE:
            gSoundManager.StartSeqArc(SE_FLD_THUNDER_01);
            break;
        case ENV_EFFECT_TRAVEL_EMITTER_TALL:
        case ENV_EFFECT_TRAVEL_EMITTER_WIDE:
        case ENV_EFFECT_TRAVEL_EMITTER_PINK_TALL:
        case ENV_EFFECT_TRAVEL_EMITTER_PINK_WIDE:
        case ENV_EFFECT_CHAPTER_34_TRAVEL_EMITTER:
            presetId = 0;
            break;
    }
    return AddPresetParamPrim(presetId, params, presetNumber, 1);
}

s32 EnvEffectManage::AddEffectInstance(s32 effectId, s32 instanceIndex) {
    s32 addedSlot;
    class CEnvEffectBase *effect;
    s32 baseId;
    s32 nextId;
    class CEnvEffectBase *hiddenEffect;

    addedSlot = -1;
    for (s32 slot = 0; slot < 0x20; slot++) {
        if (mEffects[slot] == 0) {
            effect = CreateEffectInstance(effectId, instanceIndex);
            mEffects[slot] = effect;
            if (effect != 0) {
                nextId = -1;
                mEffectIds[slot] = effectId;
                if (instanceIndex != -1) {
                    mEffects[slot]->mInstanceIndex = instanceIndex;
                }
                if (effectId != ENV_EFFECT_DARK_FILTER && effectId != ENV_EFFECT_VOLCANO_FILTER &&
                    effectId != (baseId = 0x105) && effectId != (nextId = baseId + 1) &&
                    effectId != (nextId = baseId + 2) && effectId != ENV_EFFECT_STORM) {
                    hiddenEffect = mEffects[slot];
                    hiddenEffect->SetVisible(FALSE, -1);
                }
                addedSlot = slot;
                mFollowerEffect = effectId == ENV_EFFECT_FOLLOWER ? mEffects[slot] : 0;
            }
            break;
        }
    }
    return addedSlot;
}

void *EnvEffectManage::GetEffectActorData(s32 effectId) {
    s32 fileId;

    fileId = -1;
    if (effectId == ENV_EFFECT_HAZARD_PARTICLE_EMITTER - fileId) {
        fileId = 0x2125;
    }
    return mCache.GetActorData(fileId);
}

CEnvEffectBase *EnvEffectManage::CreateEffectInstance(s32 effectId, s32 instanceIndex) {
    struct EnvEffectParamFile *paramRecords = mParamTable;
    struct EnvEffectAnimFile *animRecords = mAnimTable;
    CEnvEffectBase *effect = NULL;
    EnvEffectParams params;

    switch (effectId) {
        case ENV_EFFECT_PLAYER_SPOT: {
            SpotSetup spotSetup;
            spotSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_SPOT_CHARS);
            spotSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_SPOT_PALETTE);
            spotSetup.mPulseTexture = mCache.GetTexture(FILE_ENV_EFFECT_SPOT_PULSE_CHARS);
            spotSetup.mPulseTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_SPOT_PULSE_PALETTE);
            spotSetup.mX = spotSetup.mY = -64;
            spotSetup.mAlpha = 1;
            spotSetup.mUnusedSpotFlag = spotSetup.mUnused1C = 0;
            spotSetup.mWidth = spotSetup.mHeight = 64;
            effect = new CEnvEffectSpot();
            effect->Reset();
            effect->Setup(&spotSetup);
            effect->mDrawSortKey = 0x80c;
            break;
        }
        case ENV_EFFECT_ENCOUNTER_ENTER: {
            EncounterSetup encounterSetup;
            encounterSetup.mEffectId = effectId;
            encounterSetup.mX = 128;
            encounterSetup.mY = 128;
            encounterSetup.mPolygonIdOffset = 32;
            encounterSetup.mUnused1C = 0;
            encounterSetup.mUnused24 = 31;
            encounterSetup.mWidth = 32;
            encounterSetup.mHeight = 64;
            encounterSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_ENCOUNTER_CHARS);
            encounterSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_ENCOUNTER_PALETTE);
            encounterSetup.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&encounterSetup);
            effect->mDrawSortKey = 0x1080;
            break;
        }
        case ENV_EFFECT_ENCOUNTER_APPEAR:
        case ENV_EFFECT_ENCOUNTER_APPEAR_SECOND: {
            EncounterSetup secondEncounterSetup;
            secondEncounterSetup.mEffectId = effectId;
            secondEncounterSetup.mX = 128;
            secondEncounterSetup.mY = 128;
            secondEncounterSetup.mPolygonIdOffset = 32;
            secondEncounterSetup.mUnused1C = 0;
            secondEncounterSetup.mUnused24 = 31;
            secondEncounterSetup.mWidth = 32;
            secondEncounterSetup.mHeight = 64;
            secondEncounterSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_ENCOUNTER_CHARS);
            secondEncounterSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_ENCOUNTER_PALETTE);
            secondEncounterSetup.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&secondEncounterSetup);
            effect->mDrawSortKey = 0x816;
            break;
        }
        case ENV_EFFECT_ENCOUNTER_WIDE:
        case ENV_EFFECT_ENCOUNTER_DROP: {
            EncounterSetup thirdEncounterSetup;
            thirdEncounterSetup.mEffectId = effectId;
            thirdEncounterSetup.mX = 128;
            thirdEncounterSetup.mY = 128;
            thirdEncounterSetup.mPolygonIdOffset = 32;
            thirdEncounterSetup.mUnused1C = 0;
            thirdEncounterSetup.mUnused24 = 31;
            thirdEncounterSetup.mWidth = 96;
            thirdEncounterSetup.mHeight = 32;
            thirdEncounterSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_ENCOUNTER_WIDE_CHARS);
            thirdEncounterSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_ENCOUNTER_WIDE_PALETTE);
            thirdEncounterSetup.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&thirdEncounterSetup);
            effect->mDrawSortKey = 0x816;
            break;
        }
        case ENV_EFFECT_FLY_BOOST: {
            CEnvEffectFlyBoost *flyBoost = new CEnvEffectFlyBoost();
            effect = flyBoost;
            flyBoost->ResetWithEffectId(0xef);
            break;
        }
        case ENV_EFFECT_STORM: {
            StormSetup stormSetup;
            stormSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_STORM_CHARS);
            stormSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_STORM_PALETTE);
            stormSetup.mSecondTexture = mCache.GetTexture(FILE_ENV_EFFECT_STORM_EDGE_CHARS);
            stormSetup.mSecondTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_STORM_EDGE_PALETTE);
            stormSetup.mX = 128;
            stormSetup.mY = 96;
            stormSetup.mPolygonIdOffset = 15;
            stormSetup.mUnused1C = 0;
            stormSetup.mUnused24 = 31;
            stormSetup.mWidth = 32;
            stormSetup.mHeight = 32;
            effect = new CEnvEffectStorm();
            effect->Reset();
            effect->Setup(&stormSetup);
            effect->mDrawSortKey = 0x80d;
            break;
        }
        case ENV_EFFECT_STORM_SMOKE_BIG:
        case ENV_EFFECT_STORM_SMOKE_SMALL: {
            StormSmokeSetup smokeSetup;
            smokeSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_STORM_SMOKE_CHARS);
            smokeSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_STORM_SMOKE_PALETTE);
            smokeSetup.mX = 128;
            smokeSetup.mY = 96;
            smokeSetup.mUnused24 = 15;
            smokeSetup.mWidth = 32;
            smokeSetup.mHeight = 32;
            smokeSetup.mUnused20 = 0;
            smokeSetup.mUnused28 = 31;
            smokeSetup.mEffectId = effectId;
            effect = new CEnvEffectStormSmoke();
            effect->Reset();
            effect->Setup(&smokeSetup);
            effect->mDrawSortKey = -224;
            break;
        }
        case ENV_EFFECT_STORM_EDGE: {
            StormEdgeSetup edgeSetup;
            edgeSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_STORM_EDGE_CHARS);
            edgeSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_STORM_EDGE_PALETTE);
            edgeSetup.mPolygonId = 32;
            edgeSetup.mUnused1C = 20;
            edgeSetup.mPoints = mCache.GetFileData(FILE_ENV_EFFECT_STORM_EDGE_POINTS);
            edgeSetup.mPointCount = 48;
            effect = new CEnvEffectStormEdge();
            effect->Reset();
            effect->Setup(&edgeSetup);
            effect->mDrawSortKey = -256;
            effect->SetVisible(TRUE, -1);
            break;
        }
        case ENV_EFFECT_LENS_FLARE_SINGLE:
        case ENV_EFFECT_LENS_FLARE: {
            EnvParticleSetup flareSetup;
            FillEffectSetup(effectId, &flareSetup);
            flareSetup.mEffectId = effectId;
            effect = new CEnvEffectLenzFlare();
            effect->Reset();
            effect->Setup(&flareSetup);
            effect->mDrawSortKey = flareSetup.mDrawOrder;
            break;
        }
        case ENV_EFFECT_FLARE_GLOW:
        case ENV_EFFECT_FLARE_GLOW_SPINNING:
            params.Init();
            params.mEffectId = effectId;
            if (effectId == ENV_EFFECT_FLARE_GLOW) {
                params.mParamIndex = 175;
            } else {
                params.mParamIndex = 176;
            }
            params.mSortsByY = FALSE;
            params.mDrawOrder = 0x400;
            params.mPosition.mX = 0x80000;
            params.mPosition.mY = 0x30000;
            AddPresetParamPrim(effectId, &params, 0, 0);
            break;
    }
    switch (effectId) {
        case ENV_EFFECT_GIMICK_STORM: {
            EnvParticleSetup gimmickSetup;
            FillEffectSetup(effectId, &gimmickSetup);
            effect = new CEnvEffectGimickStorm();
            effect->Reset();
            effect->Setup(&gimmickSetup);
            effect->mDrawSortKey = 0x809;
            break;
        }
        case ENV_EFFECT_MAP_PAIR_STRETCHED:
        case ENV_EFFECT_MAP_PAIR_UNSTRETCHED: {
            s32 primSlot = AddPresetParamPrim(effectId, &params, 0, 1);
            if (primSlot != -1) {
                CEnvEffectBase *primEffect = mParamPrims[primSlot];
                if (primEffect != NULL) {
                    primEffect->mInstanceIndex = instanceIndex;
                }
            }
            break;
        }
        case ENV_EFFECT_AVALANCHE: {
            AvalancheSetup avalancheSetup;
            s32 recordIndex;
            s32 textureIndex;
            avalancheSetup.mTexture = mCache.GetTexture(FILE_ENV_EFFECT_AVALANCHE_CHARS);
            avalancheSetup.mTexturePalette = mCache.GetPalette(FILE_ENV_EFFECT_AVALANCHE_PALETTE);
            avalancheSetup.mX = avalancheSetup.mY = 0;
            for (textureIndex = 0; textureIndex < 2; textureIndex++) {
                avalancheSetup.mTextures[textureIndex] = avalancheSetup.mTexture;
                avalancheSetup.mTexturePalettes[textureIndex] = avalancheSetup.mTexturePalette;
            }
            recordIndex = 73;
            avalancheSetup.mParamRecords[0] = &paramRecords->mRecords[recordIndex];
            avalancheSetup.mAnimRecords[0] = &animRecords->mRecords[avalancheSetup.mParamRecords[0]->mAnimIndex];
            recordIndex = 86;
            avalancheSetup.mParamRecords[1] = &paramRecords->mRecords[recordIndex];
            avalancheSetup.mAnimRecords[1] = &animRecords->mRecords[avalancheSetup.mParamRecords[1]->mAnimIndex];
            effect = new CEnvEffectAvalanche();
            effect->Reset();
            effect->Setup(&avalancheSetup);
            effect->mDrawSortKey = 0x800;
            effect->SetFollowsCamera(TRUE);
            break;
        }
    }
    switch (effectId) {
        case ENV_EFFECT_CHAPTER_28_PRIM_LOWER: {
            EnvEffectParams emitterParams;
            s32 addedSlot;
            emitterParams.mEffectId = effectId;
            emitterParams.mParamIndex = 60;
            emitterParams.mSortsByY = FALSE;
            emitterParams.mDrawOrder = 192;
            emitterParams.mPosition.mX = 0xe8000;
            emitterParams.mPosition.mY = 0xd0000;
            addedSlot = AddParamPrim(&emitterParams, 0);
            if (addedSlot != -1) {
                effect = mEffects[addedSlot];
            }
            break;
        }
        case ENV_EFFECT_CHAPTER_28_PRIM_UPPER: {
            EnvEffectParams secondParams;
            s32 secondSlot;
            secondParams.mEffectId = effectId;
            secondParams.mParamIndex = 61;
            secondParams.mPosition.mX = 0xe0000;
            secondParams.mPosition.mY = 0x58000;
            secondSlot = AddParamPrim(&secondParams, 0);
            if (secondSlot != -1) {
                effect = mEffects[secondSlot];
            }
            break;
        }
    }
    switch (effectId) {
        case ENV_EFFECT_RUIN_THUNDER_FILTER:
        case ENV_EFFECT_WATER_GAME:
        case ENV_EFFECT_RED_PULSE_FILTER:
        case ENV_EFFECT_EVENT_SIGN_FILTER:
        case ENV_EFFECT_DARK_FILTER:
        case ENV_EFFECT_BLACK_FILTER:
        case ENV_EFFECT_VOLCANO_FILTER:
        case ENV_EFFECT_VOLCANO_FILTER_STRONG:
        case ENV_EFFECT_SNOW_FILTER:
        case ENV_EFFECT_SNOW_FILTER_FAINT:
            effect = CreateFilter(effectId);
            break;
        case ENV_EFFECT_EVENT_SIGN_A:
        case ENV_EFFECT_EVENT_SIGN_B:
        case ENV_EFFECT_EVENT_SIGN_C:
        case ENV_EFFECT_EVENT_SIGN_D:
        case ENV_EFFECT_EVENT_SIGN_E:
        case ENV_EFFECT_EVENT_SIGN_F:
        case ENV_EFFECT_EVENT_SIGN_G:
        case ENV_EFFECT_EVENT_SIGN_H:
        case ENV_EFFECT_EVENT_SIGN_I:
        case ENV_EFFECT_EVENT_SIGN_J: {
            EnvParticleSetup signSetup;
            FillEffectSetup(effectId, &signSetup);
            effect = new CEnvEffectEventSign();
            effect->Reset();
            effect->Setup(&signSetup);
            effect->mDrawSortKey = signSetup.mDrawOrder;
            effect->SetEffectId(effectId);
            break;
        }
    }
    return effect;
}

s32 EnvEffectManage::LoadEffectFiles(s32 effectId) {
    switch (effectId) {
        case ENV_EFFECT_DARK_FILTER:
            mCache.LoadTexture(FILE_ENV_EFFECT_FILTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_FILTER_PALETTE);
            break;
        case ENV_EFFECT_PLAYER_SPOT:
            mCache.LoadTexture(FILE_ENV_EFFECT_SPOT_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_SPOT_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_SPOT_PULSE_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_SPOT_PULSE_PALETTE);
            break;
        case ENV_EFFECT_FOLLOWER:
            mCache.LoadTexture(FILE_ENV_EFFECT_ENCOUNTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_ENCOUNTER_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_ENCOUNTER_WIDE_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_ENCOUNTER_WIDE_PALETTE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_STORM_EDGE_POINTS);
            break;
        case ENV_EFFECT_SKY_RAY_SMALL:
        case ENV_EFFECT_SKY_RAY_MEDIUM:
        case ENV_EFFECT_SKY_RAY_LARGE:
            mCache.LoadTexture(FILE_ENV_EFFECT_SKY_RAY_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_SKY_RAY_PALETTE);
            break;
        case ENV_EFFECT_FLY_BOOST:
            mCache.LoadTexture(FILE_ENV_EFFECT_ENCOUNTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_ENCOUNTER_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_STORM_SMOKE_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_STORM_SMOKE_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_STORM_EDGE_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_STORM_EDGE_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_STORM_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_STORM_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_FLARE_GLOW_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_FLARE_GLOW_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_FLARE_GLOW_SPINNING_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_FLARE_GLOW_SPINNING_PALETTE);
            break;
    }
    switch (effectId) {
        case ENV_EFFECT_WEATHER_FILES:
        case ENV_EFFECT_BASE_FILES:
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_PARAM_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_ANIM_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_EMITTER_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_MODEL_TABLE);
            break;
        case ENV_EFFECT_MAP_FILES:
            mCache.LoadActorData(FILE_ENV_EFFECT_LINE_ACTOR);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_PARAM_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_ANIM_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_EMITTER_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_MODEL_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_MAP_PARAM_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_MAP_ANIM_TABLE);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_EMITTER_45_POINTS);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_EMITTER_46_POINTS);
            mCache.LoadTexture(FILE_ENV_EFFECT_ROAR_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_ROAR_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_ROAR_SECOND_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_ROAR_SECOND_PALETTE);
            mCache.LoadTexture(0x1fd2);
            mCache.LoadPalette(0x1fd3);
            mCache.LoadTexture(0x1fd4);
            mCache.LoadPalette(0x1fd5);
            mCache.LoadTexture(0x1fd6);
            mCache.LoadPalette(0x1fd7);
            mCache.LoadTexture(FILE_ENV_EFFECT_ACTOR_EMITTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_ACTOR_EMITTER_PALETTE);
            mCache.LoadTexture(0x1fda);
            mCache.LoadPalette(0x1fdb);
            mCache.LoadTexture(0x1fe4);
            mCache.LoadPalette(0x1fe5);
            mCache.LoadTexture(0x1fec);
            mCache.LoadPalette(0x1fed);
            mCache.LoadTexture(0x1fee);
            mCache.LoadPalette(0x1fef);
            break;
        case ENV_EFFECT_WATER_FILES:
            mCache.LoadTexture(FILE_ENV_EFFECT_ROAR_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_ROAR_PALETTE);
            mCache.LoadTexture(0x207b);
            mCache.LoadPalette(0x207c);
            mCache.LoadTexture(FILE_ENV_EFFECT_WATER_GAME_FILTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_WATER_GAME_FILTER_PALETTE);
            break;
    }
    return 1;
}

void EnvEffectManage::SetEffectPosition(s32 effectId, void *position, s32 instanceIndex) {
    if (mFollowerEffect) {
        mFollowerEffect->SetPosition((struct Vec2 *) position, 0);
    }
    for (s32 i = 0; i < 0x20; i++) {
        if (mEffects[i]) {
            if (effectId == mEffects[i]->GetEffectId() && instanceIndex == mEffects[i]->mInstanceIndex) {
                mEffects[i]->SetPosition((struct Vec2 *) position, 0);
            }
        }
    }
    for (s32 i = 0; i < 0x54; i++) {
        if (mParamPrims[i]) {
            if (effectId == mParamPrims[i]->GetEffectId() && instanceIndex == mParamPrims[i]->mInstanceIndex) {
                mParamPrims[i]->SetPosition((struct Vec2 *) position, 0);
            }
        }
    }
}

void CEnvEffectBase::SetPosition(struct Vec2 *position, s32 unused) {}

s32 CEnvEffectBase::GetEffectId() {
    return mEffectId;
}

void EnvEffectManage::SetSlotPosition(s32 effectId, s32 slot, void *position) {
    EnvEffectManage *manager = this;
    CEnvEffectBase *effect;

    if (slot < 0) {
        return;
    }
    effect = manager->mEffects[slot];
    if (!effect) {
        return;
    }
    effect->SetPosition((struct Vec2 *) position, 0);
}

void EnvEffectManage::SetSlotDrawOrder(s32 effectId, s32 slot, s32 drawOrder) {
    CEnvEffectBase *effect;

    if (slot < 0) {
        return;
    }
    effect = mEffects[slot];
    if (effect) {
        effect->mDrawSortKey = drawOrder;
    }
}

void EnvEffectManage::SetSlotAlpha(s32 effectId, s32 slot, s32 alpha) {
    CEnvEffectBase *effect;

    if (slot < 0) {
        return;
    }
    effect = mEffects[slot];
    if (!effect) {
        return;
    }
    effect->SetAlpha(alpha, -1);
}

void CEnvEffectBase::SetAlpha(s32 alpha, s32 unused) {}

s32 EnvEffectManage::IsSlotDone(s32 effectId, s32 slot) {
    CEnvEffectBase *effect;

    if (slot >= 0 && (effect = mEffects[slot])) {
        return effect->IsDone();
    }
    return 1;
}

void EnvEffectManage::SetSlotScale(s32 effectId, s32 slot, s32 scaleX, s32 scaleY) {
    CEnvEffectBase *effect;
    struct Vec2 scaleVector;

    if (slot < 0) {
        return;
    }
    effect = mEffects[slot];
    if (!effect) {
        return;
    }
    scaleVector.mX = scaleX;
    scaleVector.mY = scaleY;
    effect->SetScale(&scaleVector, -1);
}

void CEnvEffectBase::SetScale(struct Vec2 *scale, s32 unused) {}

void EnvEffectManage::SetEffectScale(s32 effectId, struct Vec2 *scale, s32 instanceIndex) {
    for (s32 i = 0; i < 0x20; i++) {
        if (mEffects[i]) {
            if (effectId == mEffects[i]->GetEffectId() && instanceIndex == mEffects[i]->mInstanceIndex) {
                mEffects[i]->SetScale(scale, 0);
            }
        }
    }
    for (s32 i = 0; i < 0x54; i++) {
        if (mParamPrims[i]) {
            if (effectId == mParamPrims[i]->GetEffectId() && instanceIndex == mParamPrims[i]->mInstanceIndex) {
                mParamPrims[i]->SetScale(scale, 0);
            }
        }
    }
}

const u16 gTextureGroupFileIds[5] = {0x1fca, 0x1fca, 0x2117, 0x1ff3, FILE_ENV_EFFECT_MODEL_TEXTURE_CHARS_FIRST};

void EnvEffectManage::SetEffectAlpha(s32 effectId, s32 alpha, s32 instanceIndex) {
    s32 i;
    CEnvEffectBase *candidate;
    CEnvEffectBase *effect;

    for (i = 0; i < 0x54; i++) {
        candidate = mParamPrims[i];
        if (candidate && effectId == candidate->GetEffectId()) {
            effect = mParamPrims[i];
            if (instanceIndex == effect->mInstanceIndex) {
                effect->SetAlpha(alpha, 0);
            }
        }
    }
}

void CEnvEfParamPrim::SetAlpha(s32 alpha, s32 unused) {
    mAlpha = alpha;
}

void EnvEffectManage::SetEffectAngle(s32 effectId, s32 angle, s32 instanceIndex) {
    s32 i;
    CEnvEffectBase *candidate;
    CEnvEffectBase *effect;

    for (i = 0; i < 0x54; i++) {
        candidate = mParamPrims[i];
        if (candidate && effectId == candidate->GetEffectId()) {
            effect = mParamPrims[i];
            if (instanceIndex == effect->mInstanceIndex) {
                effect->SetAngle(angle, 0);
            }
        }
    }
}

void CEnvEfParamPrim::SetAngle(s32 angle, s32 unused) {
    mIsRotated = 1;
    mRotationAngle = angle;
}

void EnvEffectManage::SetEffectDrawOrder(s32 effectId, s32 drawOrder, s32 instanceIndex) {
    s32 i;
    CEnvEffectBase *candidate;
    s32 candidateId;
    CEnvEffectBase *effect;
    s32 effectIndex;
    s32 j;
    CEnvEffectBase *candidatePrim;
    CEnvEffectBase *paramPrim;
    s32 k;
    CEnvEffectEmitterBase *candidateEmitter;
    CEnvEffectEmitterBase *emitter;

    for (i = 0; i < 0x20; i++) {
        candidate = mEffects[i];
        if (candidate) {
            candidateId = candidate->GetEffectId();
            if (effectId == candidateId) {
                effect = mEffects[i];
                effectIndex = effect->mInstanceIndex;
                if (instanceIndex == effectIndex) {
                    effect->mDrawSortKey = drawOrder;
                }
            }
        }
    }
    for (j = 0; j < 0x54; j++) {
        candidatePrim = mParamPrims[j];
        if (candidatePrim && effectId == candidatePrim->GetEffectId()) {
            paramPrim = mParamPrims[j];
            if (instanceIndex == paramPrim->mInstanceIndex) {
                paramPrim->mDrawSortKey = drawOrder;
            }
        }
    }
    for (k = 0; k < 0x14; k++) {
        if (mEmitterIds[k] != 0) {
            candidateEmitter = mEmitters[k];
            if (effectId == candidateEmitter->GetEffectId()) {
                emitter = mEmitters[k];
                emitter->SetDrawOrder(drawOrder);
            }
        }
    }
}

s32 CEnvEffectEmitterBase::GetEffectId() {
    return mEffectId;
}

void CEnvEffectEmitterBase::SetDrawOrder(s32 drawOrder) {}

void EnvEffectManage::SetEffectVisible(s32 effectId, s32 visible, s32 instanceIndex) {
    s32 slot;

    if (effectId == ENV_EFFECT_FLY_BOOST) {
        instanceIndex = 0;
    }
    for (slot = 0; slot < 0x20; slot++) {
        CEnvEffectBase **effects = mEffects;

        if (effects[slot] != 0 && effectId == effects[slot]->GetEffectId() &&
            instanceIndex == effects[slot]->mInstanceIndex) {
            effects[slot]->SetVisible(visible, 0);
        }
    }
}

void EnvEffectManage::SetEffectAxisAngle(s32 axis, s32 effectId, s32 angle, s32 instanceIndex) {
    s32 searchId;
    s32 instanceCount;
    s32 instance;
    s32 slot;
    CEnvEffectBase *effectZ;
    CEnvEffectBase *effectY;
    CEnvEffectBase *effectX;
    s32 flareSlot;
    CEnvEffectBase *flareEffectZ;
    CEnvEffectBase *flareEffectY;
    CEnvEffectBase *flareEffectX;
    s32 secondSlot;
    CEnvEffectBase *secondEffectX;
    CEnvEffectBase *secondEffectY;
    CEnvEffectBase *secondEffectZ;

    searchId = effectId;
    instanceCount = 1;
    if (searchId == 5) {
        instanceCount = 0xa;
        searchId = 0xeb;
    }
    for (instance = 0; instance < instanceCount; instance++) {
        slot = FindEffectSlot(searchId, instance, 0);
        if (slot != -1) {
            if (axis == 0) {
                effectX = mEffects[slot];
                effectX->SetAngleX(angle);
            } else if (axis == 1) {
                effectY = mEffects[slot];
                effectY->SetAngleY(angle);
            } else if (axis == 2) {
                effectZ = mEffects[slot];
                effectZ->SetAngleZ(angle);
            }
        }
    }
    if (searchId != 0xea) {
        return;
    }
    flareSlot = FindEffectSlot(ENV_EFFECT_FLARE_GLOW, 0, 1);
    if (flareSlot != -1) {
        if (axis == 0) {
            flareEffectX = mEffects[flareSlot];
            flareEffectX->SetAngleX(angle);
        } else if (axis == 1) {
            flareEffectY = mEffects[flareSlot];
            flareEffectY->SetAngleY(angle);
        } else if (axis == 2) {
            flareEffectZ = mEffects[flareSlot];
            flareEffectZ->SetAngleZ(angle);
        }
    }
    secondSlot = FindEffectSlot(ENV_EFFECT_FLARE_GLOW_SPINNING, 0, 1);
    if (secondSlot == -1) {
        return;
    }
    if (axis == 0) {
        secondEffectX = mEffects[secondSlot];
        secondEffectX->SetAngleX(angle);
        return;
    }
    if (axis == 1) {
        secondEffectY = mEffects[secondSlot];
        secondEffectY->SetAngleY(angle);
        return;
    }
    if (axis != 2) {
        return;
    }
    secondEffectZ = mEffects[secondSlot];
    secondEffectZ->SetAngleZ(angle);
}

void CEnvEffectBase::SetAngleX(s32 angle) {}

void CEnvEffectBase::SetAngleY(s32 angle) {}

void CEnvEffectBase::SetAngleZ(s32 angle) {}

void EnvEffectManage::SetEffectAngleX(s32 effectId, s32 angle, s32 instanceIndex) {
    SetEffectAxisAngle(0, effectId, angle, instanceIndex);
}

void EnvEffectManage::SetEffectAngleY(s32 effectId, s32 angle, s32 instanceIndex) {
    SetEffectAxisAngle(1, effectId, angle, instanceIndex);
}

void EnvEffectManage::SetEffectAngleZ(s32 effectId, s32 angle, s32 instanceIndex) {
    SetEffectAxisAngle(2, effectId, angle, instanceIndex);
}

void EnvEffectManage::SetEffectRunning(s32 running, s32 effectId, s32 instanceIndex) {
    s32 emitterSlot;
    s32 presetSlot;
    CEnvEffectEmitterBase *presetEmitter;
    s32 effectSlot;
    CEnvEffectBase *effect;
    s32 mapSlot;
    CEnvEffectEmitterBase *mapEmitter;
    s32 instance;
    s32 slot;

    if (effectId == ENV_EFFECT_CHAPTER_9_LOOP_EMITTER) {
        for (emitterSlot = 0; emitterSlot < 0x14; emitterSlot++) {
            if (effectId == mEmitterIds[emitterSlot]) {
                if (instanceIndex == mEmitters[emitterSlot]->GetInstanceIndex()) {
                    if (running == 1) {
                        mEmitters[emitterSlot]->Start();
                    } else {
                        mEmitters[emitterSlot]->Stop();
                    }
                }
            }
        }
        return;
    }
    if ((u32) (effectId - 0x59) <= 4) {
        for (presetSlot = 0; presetSlot < 0x14; presetSlot++) {
            presetEmitter = mEmitters[presetSlot];
            if (presetEmitter && effectId == mEmitterIds[presetSlot]) {
                if (running == 1) {
                    presetEmitter->Start();
                } else {
                    presetEmitter->Stop();
                }
            }
        }
        return;
    }
    if (instanceIndex == -1) {
        SetParamPrimRunning(effectId, 0, running);
    } else {
        SetParamPrimRunning(effectId, instanceIndex, running);
    }
    if (effectId >= ENV_EFFECT_MAP_PLACED_FIRST && effectId <= ENV_EFFECT_MAP_PLACED_LAST) {
        for (effectSlot = 0; effectSlot < 0x20; effectSlot++) {
            effect = mEffects[effectSlot];
            if (effect && effectId == effect->GetEffectId()) {
                if (running == 1) {
                    mEffects[effectSlot]->Start();
                } else {
                    mEffects[effectSlot]->Stop();
                }
            }
        }
        for (mapSlot = 0; mapSlot < 0x14; mapSlot++) {
            mapEmitter = mMapEmitters[mapSlot];
            if (mapEmitter && effectId == mapEmitter->GetEffectId()) {
                if (running == 1) {
                    mMapEmitters[mapSlot]->Start();
                } else {
                    mMapEmitters[mapSlot]->Stop();
                }
            }
        }
        return;
    }
    for (instance = 0; instance < 0xa; instance++) {
        slot = FindEffectSlot(effectId, instance, 0);
        if (slot != -1) {
            if (running == 1) {
                mEffects[slot]->Start();
            } else {
                mEffects[slot]->Stop();
            }
        }
    }
}

s32 CEnvEffectEmitterBase::GetInstanceIndex() {
    return mInstanceIndex;
}

void CEnvEffectEmitterBase::Start() {}

void CEnvEffectEmitterBase::Stop() {
    Deactivate();
}

void CEnvEffectBase::Stop() {}

void EnvEffectManage::StartEffect(s32 effectId, s32 instanceIndex) {
    if (effectId == ENV_EFFECT_SKY_GROUP) {
        effectId = ENV_EFFECT_LENS_FLARE;
    }
    SetEffectRunning(1, effectId, instanceIndex);
}

void EnvEffectManage::StopEffect(s32 effectId, s32 instanceIndex) {
    if (effectId == ENV_EFFECT_SKY_GROUP) {
        effectId = ENV_EFFECT_LENS_FLARE;
    }
    if (effectId == ENV_EFFECT_RED_PULSE_FILTER_ALIAS) {
        effectId = ENV_EFFECT_RED_PULSE_FILTER;
    }
    SetEffectRunning(0, effectId, instanceIndex);
}

void EnvEffectManage::SetEffectParams(s32 effectId, u32 instanceIndex, EnvEffectParams *params) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (mEffects[i] != 0 && effectId == mEffects[i]->GetEffectId() &&
            instanceIndex == mEffects[i]->mInstanceIndex) {
            mEffects[i]->SetParams(params);
        }
    }
    for (i = 0; i < 0x54; i++) {
        if (mParamPrims[i] != 0 && effectId == mParamPrims[i]->GetEffectId() &&
            instanceIndex == mParamPrims[i]->mInstanceIndex) {
            mParamPrims[i]->SetParams(params);
        }
    }
}

void CEnvEffectBase::SetParams(EnvEffectParams *params) {}

s32 EnvEffectManage::FindEffectSlot(s32 effectId, s32 instanceIndex, s32 anyIndex) {
    s32 result;
    s32 i;
    CEnvEffectBase *effect;
    BOOL isMatch;

    result = -1;
    for (i = 0; i < 0x20; i++) {
        effect = mEffects[i];
        if (effect) {
            isMatch = FALSE;
            if (effectId == effect->GetEffectId()) {
                if (anyIndex == 0) {
                    if (instanceIndex == mEffects[i]->mInstanceIndex) {
                        isMatch = TRUE;
                    }
                } else {
                    isMatch = TRUE;
                }
                if (isMatch == TRUE) {
                    result = i;
                    break;
                }
            }
        }
    }
    return result;
}

void EnvEffectManage::SetParamPrimRunning(s32 effectId, s32 instanceIndex, s32 running) {
    s32 i;
    CEnvEffectBase *candidate;
    CEnvEffectBase *paramPrim;

    for (i = 0; i < 0x54; i++) {
        if (mParamPrimIds[i] != 0) {
            candidate = mParamPrims[i];
            if (effectId == candidate->GetEffectId()) {
                paramPrim = mParamPrims[i];
                if (instanceIndex == paramPrim->mInstanceIndex) {
                    if (running == 1) {
                        paramPrim->Start();
                    } else {
                        paramPrim->Stop();
                    }
                }
            }
        }
    }
}

s32 EnvEffectManage::SetupEffectFiles(struct ZeroedEnvParticleSetup *block, s32 loads, s32 deferred) {
    s32 fileId;
    s32 textureIndex;
    struct EnvEffectParamRecord *record;

    fileId = GetTextureFileId(block->mParamRecord);
    if (fileId != 0) {
        if (loads == 1) {
            if (deferred == 0) {
                mCache.LoadTexture(fileId);
                mCache.LoadPalette(fileId + 1);
            } else {
                mCache.LoadTextureAsync(fileId);
                mCache.LoadPaletteAsync(fileId + 1);
            }
        }
        block->mTexture = mCache.GetTexture(fileId);
        block->mTexturePalette = mCache.GetPalette(fileId + 1);
    } else {
        block->mTexture = 0;
        block->mTexturePalette = 0;
    }
    for (textureIndex = 0; textureIndex < 4; textureIndex++) {
        block->mTextures[textureIndex] = 0;
        block->mTexturePalettes[textureIndex] = 0;
        record = block->mParamRecords[textureIndex];
        if (record != 0 && (fileId = GetTextureFileId(record)) != 0) {
            if (deferred == 0) {
                mCache.LoadTexture(fileId);
                mCache.LoadPalette(fileId + 1);
            } else {
                mCache.LoadTextureAsync(fileId);
                mCache.LoadPaletteAsync(fileId + 1);
            }
            block->mTextures[textureIndex] = mCache.GetTexture(fileId);
            block->mTexturePalettes[textureIndex] = mCache.GetPalette(fileId + 1);
        }
    }
    return fileId;
}

s32 EnvEffectManage::GetTextureFileId(struct EnvEffectParamRecord *record) {
    s32 ks;

    ks = gTextureGroupFileIds[record->mTextureGroup];
    ks += (record->mTextureNumber - 1 << 1);
    return ks;
}

CEnvEffectPrimTri *EnvEffectManage::CreatePrimTri(struct PrimTriDescription *description) {
    struct EnvEffectModelFile *modelData;
    CEnvEffectPrimTri *effect;
    CEnvEffectPrimTri *plainPrim;
    u32 kind;
    CEnvEffectPrimTri *waterPrim;
    CEnvEffectPrimTri *morphPrim;
    struct EnvEffectModelFile *goalData;
    struct EnvEffectModelFile *weightData;
    s32 scrollFileId;
    struct EnvEffectModelFile *scrollData;
    CEnvEffectPrimTri *setupPrim;
    CEnvEffectPrimTri *shownPrim;
    struct PrimTriSetup setup;

    setup.mModelFile = (struct PrimTriModelFile *) mCache.GetFileData(description->mModelFileId);
    setup.mTexture = mCache.GetTexture(description->mTextureFileId);
    setup.mTexturePalette = mCache.GetPalette(description->mTextureFileId + 1);
    modelData = (struct EnvEffectModelFile *) setup.mModelFile;
    setup.mPolygonId = description->mPolygonId;
    effect = 0;
    setup.mAlpha = description->mModelRow->mAlpha;
    setup.mWidth = description->mWidth;
    setup.mHeight = description->mHeight;
    setup.mEffectId = description->mEffectId;
    setup.mTexScaleX = description->mModelRow->mTexScaleX << 1;
    setup.mTexScaleY = description->mModelRow->mTexScaleY << 1;
    setup.mScrollDegrees = description->mModelRow->mScrollDegrees;
    setup.mScrollSpeed = description->mModelRow->mScrollSpeed;
    setup.mFrameAnimKind = description->mModelRow->mFrameAnimKind;
    setup.mFrameCount = description->mModelRow->mFrameCount;
    setup.mFrameDelay = description->mModelRow->mFrameDelay;
    setup.mScrollDelay = description->mScrollDelay;
    setup.mTriangleCount = modelData->mEntryCount;
    if (description->mKind == PRIM_TRI_KIND_PLAIN) {
        effect = new CEnvEffectPrimTri;
        plainPrim = effect;
        plainPrim->Reset();
    }
    kind = description->mKind;
    if (kind >= PRIM_TRI_KIND_MORPH) {
        effect = new CEnvEffectMorpthPrimTri;
        morphPrim = effect;
        morphPrim->Reset();
        goalData = mCache.GetFileData(description->mGoalFileId);
        setup.mGoalFile = (struct MorphModelFile *) goalData;
        setup.mGoalTriangleCount = goalData->mEntryCount;
        setup.mEndFrame = description->mEndFrame;
        setup.mFadeOutFrame = description->mFadeOutFrame;
        setup.mUnused64 = description->mUnused34;
        weightData = mCache.GetFileData(description->mWeightFileId);
        setup.mWeightFile = (u8 *) weightData;
        setup.mWeightCount = weightData->mEntryCount;
        scrollFileId = description->mScrollFileId;
        if (scrollFileId == 0) {
            setup.mHasScrollTable = FALSE;
        } else {
            scrollData = mCache.GetFileData(scrollFileId);
            setup.mScrollFile = (u8 *) scrollData;
            setup.mScrollCount = scrollData->mEntryCount;
            setup.mHasScrollTable = TRUE;
        }
        if (description->mKind == PRIM_TRI_KIND_MORPH) {
            setup.mFades = TRUE;
        } else {
            setup.mFades = FALSE;
        }
    } else if (kind == PRIM_TRI_KIND_SURFACE_WATER) {
        effect = new CEnvEffectPrimTriSurfaceWater;
        waterPrim = effect;
        waterPrim->Reset();
    }
    setupPrim = effect;
    setupPrim->Setup(&setup);
    shownPrim = effect;
    effect->mDrawSortKey = description->mDrawOrder;
    shownPrim->SetVisible(TRUE, -1);
    return effect;
}

void EnvEffectManage::AddWeather(s32 weather, s32 drawOrder, s32 mapId) {
    EnvEffectParams params;

    switch (weather) {
        case WEATHER_SNOW_SLANTED_HEAVIEST:
        case WEATHER_SNOW_SLANTED_MEDIUM:
        case WEATHER_SNOW_SLANTED_HEAVY:
        case WEATHER_SNOW_SLANTED_LIGHT:
            mCache.LoadTexture(FILE_ENV_EFFECT_WEATHER_FILTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_WEATHER_FILTER_PALETTE);
            AddEffectInstance(ENV_EFFECT_SNOW_FILTER, -1);
            if (weather == WEATHER_SNOW_SLANTED_HEAVIEST) {
                params.mEffectId = ENV_EFFECT_SNOW_SLANTED_HEAVIEST;
            } else if (weather == WEATHER_SNOW_SLANTED_LIGHT) {
                params.mEffectId = ENV_EFFECT_SNOW_SLANTED_LIGHT;
            } else if (weather == WEATHER_SNOW_SLANTED_MEDIUM) {
                params.mEffectId = ENV_EFFECT_SNOW_SLANTED_MEDIUM;
            } else if (weather == WEATHER_SNOW_SLANTED_HEAVY) {
                params.mEffectId = ENV_EFFECT_SNOW_SLANTED_HEAVY;
            }
            break;
        case WEATHER_VOLCANO_ALT:
            params.mEffectId = ENV_EFFECT_VOLCANO_ALT_DELAYED;
            break;
        case WEATHER_SNOW_SPARSE:
            params.mEffectId = ENV_EFFECT_SNOW_SPARSE;
            break;
        case WEATHER_SNOW:
            params.mEffectId = ENV_EFFECT_SNOW;
            break;
        case WEATHER_RECOLLECTION:
            mCache.LoadTexture(FILE_ENV_EFFECT_RECOLLECTION_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_RECOLLECTION_PALETTE);
            mCache.LoadTexture(FILE_ENV_EFFECT_RECOLLECTION_SECOND_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_RECOLLECTION_SECOND_PALETTE);
            params.mEffectId = ENV_EFFECT_RECOLLECTION;
            break;
        case WEATHER_RAIN:
            params.mEffectId = ENV_EFFECT_RAIN;
            break;
        case WEATHER_VOLCANO:
        case WEATHER_VOLCANO_STRONG_FILTER:
            mCache.LoadTexture(FILE_ENV_EFFECT_WEATHER_FILTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_WEATHER_FILTER_PALETTE);
            if (weather == WEATHER_VOLCANO_STRONG_FILTER) {
                AddEffectInstance(ENV_EFFECT_VOLCANO_FILTER_STRONG, -1);
            }
            params.mEffectId = ENV_EFFECT_VOLCANO;
            params.mWeather = weather;
            break;
        case WEATHER_VOLCANO_FILTER:
            mCache.LoadTexture(FILE_ENV_EFFECT_WEATHER_FILTER_CHARS);
            mCache.LoadPalette(FILE_ENV_EFFECT_WEATHER_FILTER_PALETTE);
            params.mEffectId = ENV_EFFECT_VOLCANO;
            AddEffectInstance(ENV_EFFECT_VOLCANO_FILTER, -1);
            break;
        case WEATHER_UNDERSEA:
            params.mEffectId = ENV_EFFECT_UNDERSEA;
            break;
        case WEATHER_UNDERSEA_2:
            params.mEffectId = ENV_EFFECT_UNDERSEA;
            break;
    }
    if (drawOrder == 0) {
        params.mDrawOrder = 0x809;
    } else {
        params.mDrawOrder = drawOrder;
    }
    SpawnEffect(&params);
}

static inline BOOL HasQueuedLoad(const CBinaryFileLoadManage *manage) {
    return manage->mQueueReadIndex != manage->mQueueWriteIndex;
}

void EnvEffectManage::SetupEffectTexture(s32 effectId, s32 deferred) {
    CBinaryFileLoadManage *fileManage __attribute__((aligned(4)));
    const struct EffectTextureRow *row;
    s32 i;
    s32 wasAsync;
    BOOL isBusy;

    CBinaryFileLoadManage *restoreManage;
    CBinaryFileLoadManage *syncManage;
    fileManage = gBinaryFileLoadManage;
    wasAsync = fileManage->mIsAsync;
    isBusy = HasQueuedLoad(fileManage);
    if (wasAsync == 1 && isBusy == TRUE) {
        return;
    }
    syncManage = gBinaryFileLoadManage;
    syncManage->SetAsync(0, "EnvEffectManage.cpp", 0xf1d, __FUNCTION__);
    for (row = gEffectTextureRows, i = 0; i < 0x81; row++, i++) {
        if (row->mEffectId == effectId) {
            ZeroedEnvParticleSetup block;
            u16 j;
            block.mParamRecord = &mParamTable->mRecords[row->mParamIndex];
            block.mAnimRecord = &mAnimTable->mRecords[block.mParamRecord->mAnimIndex];
            for (j = 0; j < (u32) row->mParamCount; j++) {
                block.mParamRecords[j] = &mParamTable->mRecords[row->mParamIndex + j];
                block.mAnimRecords[j] = &mAnimTable->mRecords[block.mParamRecord->mAnimIndex];
            }
            if (deferred == 1) {
                SetupEffectFiles(&block, 1, 1);
            } else {
                SetupEffectFiles(&block, 1, 0);
            }
        }
    }
    restoreManage = gBinaryFileLoadManage;
    restoreManage->SetAsync(wasAsync, "EnvEffectManage.cpp", 0xf3b, __FUNCTION__);
}

void EnvEffectManage::FillEffectSetup(s32 effectId, struct EnvParticleSetup *out) {
    const struct EffectTextureRow *row __attribute__((aligned(4)));
    s32 i;
    row = gEffectTextureRows;
    ZeroedEnvParticleSetup block;

    for (i = 0; i < 0x81; row++, i++) {
        if (row->mEffectId == effectId) {
            u16 j;
            block.mDrawOrder = row->mDrawOrder;
            block.mParamRecord = &mParamTable->mRecords[row->mParamIndex];
            block.mAnimRecord = &mAnimTable->mRecords[block.mParamRecord->mAnimIndex];
            block.mPolygonId = row->mPolygonId;
            block.mDrawOrder = row->mDrawOrder;
            for (j = 0; j < (u32) row->mParamCount; j++) {
                block.mParamRecords[j] = &mParamTable->mRecords[row->mParamIndex + j];
                block.mAnimRecords[j] = &mAnimTable->mRecords[block.mParamRecords[j]->mAnimIndex];
            }
            SetupEffectFiles(&block, 1, 0);
            break;
        }
    }
    *out = block;
}

s32 EnvEffectManage::AddPresetParamPrim(s32 effectId, EnvEffectParams *params, s32 presetNumber, s32 returnsIndex) {
    s32 matchCount = 0;
    s32 result = -1;
    const ParamPrimPreset *preset = gParamPrimPresets;
    EnvEffectParams presetParams __attribute__((aligned(4))) = *params;
    s32 i;

    for (i = 0; i < 130; preset++, i++) {
        if (preset->mEffectId == effectId) {
            if (matchCount == presetNumber) {
                presetParams.mEffectId = effectId;
                presetParams.mParamIndex = preset->mParamIndex;
                if (preset->mPolygonId != 0) {
                    presetParams.mPolygonId = preset->mPolygonId;
                }
                if (preset->mDrawOrder != 0) {
                    presetParams.mSortsByY = FALSE;
                    presetParams.mDrawOrder = preset->mDrawOrder;
                }
                if (preset->mStartDelay != 0) {
                    presetParams.mStartDelay = preset->mStartDelay;
                }
                result = AddParamPrim(&presetParams, returnsIndex);
                break;
            }
            matchCount++;
        }
    }
    return result;
}

const struct EffectTextureRow gEffectTextureRows[129] = {
    {87, 0x19, 1, 48, 0, {0, 0}},
    {88, 0x18, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_TRAVEL_EMITTER_TALL, 0x19, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_TRAVEL_EMITTER_WIDE, 0x18, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_24_SCALING_ORBIT_FRONT, 0x10, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_24_SCALING_ORBIT_BACK, 0x4c, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_24_RISING_SPIRAL, 0x4e, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_SKY_RAY_LARGE, 0x2d, 1, 63, 1024, {0, 0}},
    {ENV_EFFECT_CHAPTER_28_AREA_LOWER, 0x50, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_28_AREA_UPPER, 0x52, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_28_POINTS_LOWER, 0x40, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_28_POINTS_UPPER, 0x40, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_A, 0x6a, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_B, 0x6d, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_C, 0x70, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_D, 0x73, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_E, 0xee, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_F, 0xf1, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_ACTOR_EMITTER_PARTICLE, 0x7e, 3, 48, 1024, {0, 0}},
    {ENV_EFFECT_SNOW_SLANTED_HEAVIEST, 0x7, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_SNOW, 0x7, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_VOLCANO, 0x14, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_RAIN, 0x36, 2, 48, 0, {0, 0}},
    {ENV_EFFECT_UNDERSEA, 0x5, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_GIMICK_STORM, 0x1d, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_THUNDER_BOLT, 0xe1, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_THUNDER_STRIKE, 0xe2, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_THUNDER_UNDERLAY, 0xe3, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_28_PRIM_LOWER, 0x3c, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_28_PRIM_UPPER, 0x3d, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_VOLCANO_ALT_DELAYED, 0x76, 3, 63, 0, {0, 0}},
    {ENV_EFFECT_POKEMON_TELEPORT, 0x79, 3, 63, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_38_CONVERGE, 0x81, 1, 63, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_38_BURST, 0x83, 1, 62, 1024, {0, 0}},
    {ENV_EFFECT_CHAPTER_38_GROWING_PRIM, 0x84, 1, 63, 1024, {0, 0}},
    {137, 0x81, 1, 63, 1024, {0, 0}},
    {ENV_EFFECT_CHAPTER_38_PULSING_PRIM, 0x82, 1, 62, 1024, {0, 0}},
    {ENV_EFFECT_SKY_RAY_GROUP_SECOND, 0x89, 1, 63, 1024, {0, 0}},
    {ENV_EFFECT_SKY_RAY_GROUP_THIRD, 0x8a, 1, 63, 1024, {0, 0}},
    {ENV_EFFECT_ACTOR_CONE_GROWING, 0x8b, 1, 63, 3072, {0, 0}},
    {ENV_EFFECT_ACTOR_CONE, 0x8b, 1, 63, 3072, {0, 0}},
    {ENV_EFFECT_CLEAR_BY_SIDE_BELOW, 0x5c, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CLEAR_BY_SIDE_ABOVE, 0x5d, 1, 48, 0, {0, 0}},
    {186, 0x5e, 1, 48, 0, {0, 0}},
    {187, 0x5f, 1, 48, 0, {0, 0}},
    {195, 0x1, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_ROAR, 0x1a, 2, 53, 1024, {0, 0}},
    {ENV_EFFECT_LENS_FLARE_SINGLE, 0x94, 1, 63, -256, {0, 0}},
    {ENV_EFFECT_LENS_FLARE, 0x9b, 4, 48, 4224, {0, 0}},
    {ENV_EFFECT_FLARE_GLOW, 0xae, 1, 62, 3008, {0, 0}},
    {ENV_EFFECT_FLARE_GLOW_SPINNING, 0xaf, 1, 63, 3008, {0, 0}},
    {ENV_EFFECT_POKEMON_TELEPORT_ALT, 0xb0, 2, 63, 0, {0, 0}},
    {ENV_EFFECT_POKEMON_TELEPORT_BIG, 0xb2, 2, 63, 0, {0, 0}},
    {ENV_EFFECT_DIVE_SPLASH, 0x29, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_LANDING_SPLASH, 0x2a, 1, 48, 0, {0, 0}},
    {150, 0xa9, 1, 48, 3264, {0, 0}},
    {151, 0xaa, 1, 49, 3264, {0, 0}},
    {152, 0xab, 1, 50, 3264, {0, 0}},
    {ENV_EFFECT_VOLCANO_ALT, 0x76, 3, 63, 0, {0, 0}},
    {ENV_EFFECT_SKY_EVENT_10_ACTOR_PRIM, 0xa8, 1, 51, 3264, {0, 0}},
    {155, 0xb4, 1, 63, 16, {0, 0}},
    {210, 0xbd, 1, 63, 16, {0, 0}},
    {211, 0xb6, 1, 63, 16, {0, 0}},
    {206, 0xb7, 1, 63, 16, {0, 0}},
    {207, 0xb8, 1, 63, 16, {0, 0}},
    {208, 0xb9, 1, 63, 16, {0, 0}},
    {209, 0xba, 1, 63, 16, {0, 0}},
    {157, 0xbc, 1, 63, 0, {0, 0}},
    {ENV_EFFECT_SKY_ENEMY_GLOW, 0xae, 1, 62, 3008, {0, 0}},
    {ENV_EFFECT_SKY_ENEMY_GLOW_SPINNING, 0xaf, 1, 63, 3008, {0, 0}},
    {254, 0x1a, 1, 53, 3584, {0, 0}},
    {236, 0xa9, 1, 57, 3584, {0, 0}},
    {237, 0xaa, 1, 58, 3584, {0, 0}},
    {238, 0xab, 1, 59, 3584, {0, 0}},
    {ENV_EFFECT_CAPTURE_CHARGE, 0xc2, 1, 63, 1024, {0, 0}},
    {ENV_EFFECT_CAPTURE_BOSS_CAUGHT, 0xc3, 1, 63, 0, {0, 0}},
    {212, 0xc8, 1, 63, 16, {0, 0}},
    {213, 0xc8, 1, 63, 16, {0, 0}},
    {ENV_EFFECT_RISING_SLOWEST, 0xc9, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_RISING_SLOW, 0xca, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_RISING_FAST, 0xcb, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_RISING_FASTEST, 0xcc, 1, 48, 0, {0, 0}},
    {218, 0x1, 1, 48, 0, {0, 0}},
    {219, 0x1, 1, 48, 0, {0, 0}},
    {220, 0x1, 1, 48, 0, {0, 0}},
    {221, 0x1, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_FLASHING_ORBIT_FRONT, 0x43, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_FLASHING_ORBIT_BACK, 0x43, 1, 49, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_AREA, 0xe7, 4, 50, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_RADIAL_UP_LEFT, 0xec, 1, 51, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_RADIAL_UP_RIGHT, 0xec, 1, 52, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_RADIAL_FRONT, 0xdf, 2, 53, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_RADIAL_BACK, 0xe0, 1, 53, 0, {0, 0}},
    {82, 0x44, 1, 54, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_38_SMALL_PRIM, 0xcd, 1, 63, 16, {0, 0}},
    {ENV_EFFECT_CHAPTER_38_WIDE_PRIM, 0xce, 1, 62, 32, {0, 0}},
    {ENV_EFFECT_CLEAR_FROM_BELOW_FLIPPED, 0x5c, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CLEAR_FROM_BELOW, 0x5c, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CLEAR_FROM_ABOVE_FLIPPED, 0x5d, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CLEAR_FROM_ABOVE, 0x5d, 1, 48, 0, {0, 0}},
    {91, 0xd5, 1, 48, 0, {0, 0}},
    {92, 0xd4, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_TRAVEL_EMITTER, 0xd6, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_SNOW_SPARSE, 0x7, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_38_GROWING_PRIM_ALT, 0xdd, 1, 63, 1024, {0, 0}},
    {ENV_EFFECT_THUNDER_SPARK, 0xe4, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_A, 0x6c, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_B, 0x6f, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_C, 0x72, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_D, 0x75, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_E, 0xf0, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_F, 0xf3, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_SNOW_SLANTED_LIGHT, 0x7, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_SNOW_SLANTED_MEDIUM, 0x7, 3, 48, 0, {0, 0}},
    {ENV_EFFECT_SNOW_SLANTED_HEAVY, 0x7, 3, 48, 0, {0, 0}},
    {83, 0xe5, 1, 48, 128, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_DIMMABLE_ORBIT_FRONT, 0xe6, 1, 48, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_DIMMABLE_ORBIT_BACK, 0xe6, 1, 49, 0, {0, 0}},
    {ENV_EFFECT_MASS_EMITTER_PARTICLE, 0xeb, 1, 49, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_RADIAL_SIDE_RIGHT, 0xe0, 1, 53, 0, {0, 0}},
    {ENV_EFFECT_CHAPTER_34_RADIAL_SIDE_LEFT, 0xe0, 1, 53, 0, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_G, 0xf4, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_H, 0xf7, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_I, 0xfa, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_J, 0xfd, 3, 48, 1904, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_G, 0xf6, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_H, 0xf9, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_I, 0xfc, 1, 50, 1920, {0, 0}},
    {ENV_EFFECT_EVENT_SIGN_J, 0xff, 1, 50, 1920, {0, 0}},
};

const struct ParamPrimPreset gParamPrimPresets[130] = {
    {0x58, 0x18, 0, 0, 0x0},    {0x57, 0x19, 0, 0, 0x0},    {0x5a, 0x18, 0, 0, 0x0},     {0x59, 0x19, 0, 0, 0x0},
    {0x190, 0xdc, 0, 4, 0x0},   {0x192, 0x2, 0, 4, 0x0},    {0x192, 0x4, 0, 2, 0x8},     {0x191, 0xdb, 0, 2, 0x0},
    {0xf, 0x29, 0, 0, 0x0},     {0x10, 0x2a, 0, 0, 0x0},    {0x1e, 0x66, 0, 0, 0x0},     {0xe, 0x1a, 0, 0, 0x0},
    {0x23, 0xe, 0, 0, 0x0},     {0x24, 0xd, 0, 0, 0x0},     {0x25, 0x2c, 0, 0, 0x0},     {0x26, 0x2d, 0, 0, 0x0},
    {0x33, 0xe1, 0, 0, 0x0},    {0x34, 0xe2, 0, 0, 0x0},    {0x35, 0xe3, 0, 0, 0x0},     {0xb8, 0x5c, 0, 0, 0x0},
    {0xb9, 0x5d, 0, 0, 0x0},    {0xba, 0x5e, 0, 0, 0x0},    {0xc3, 0x1, 0, 0, 0x0},      {0xc7, 0x67, 0, 0, 0x0},
    {0xc8, 0x68, 0, 0, 0x0},    {0x60, 0x6b, 62, 63, 0x0},  {0x63, 0x6e, 62, 63, 0x0},   {0x66, 0x71, 62, 63, 0x0},
    {0x69, 0x74, 62, 63, 0x0},  {0x6c, 0xef, 62, 63, 0x0},  {0x6f, 0xf2, 62, 63, 0x0},   {0x2e, 0x57, 63, 0, 0x0},
    {0x2f, 0x58, 63, 0, 0x0},   {0x81, 0x81, 63, 0, 0x0},   {0x82, 0x83, 62, 0, 0x0},    {0x83, 0x82, 62, 0, 0x400},
    {0x88, 0x84, 0, 0, 0x0},    {0x89, 0x81, 0, 0, 0x0},    {0x194, 0x85, 0, 0, 0x0},    {0x195, 0x86, 0, 0, 0x0},
    {0x196, 0x88, 0, 0, 0x10},  {0x196, 0x88, 1, 2, 0x10},  {0x196, 0x88, 2, 4, 0x10},   {0x196, 0x87, 3, 0, 0x0},
    {0x196, 0x87, 4, 2, 0x0},   {0x196, 0x87, 5, 4, 0x0},   {0x84, 0x89, 63, 0, 0x0},    {0x85, 0x8a, 0, 0, 0x400},
    {0x86, 0x8b, 0, 0, 0xc00},  {0x87, 0x8b, 0, 0, 0xc00},  {0xf8, 0xae, 0, 0, 0x400},   {0xf9, 0xaf, 0, 0, 0x400},
    {0x80, 0xb2, 0, 0, 0x0},    {0x8f, 0x29, 0, 0, 0x0},    {0x90, 0x2b, 0, 0, 0x0},     {0x91, 0x2, 0, 0, 0x0},
    {0x96, 0xa9, 0, 0, 0xcc0},  {0x97, 0xaa, 0, 0, 0xcc0},  {0x98, 0xab, 0, 0, 0xcc0},   {0x99, 0xa8, 0, 0, 0xcc0},
    {0x9b, 0xb4, 0, 0, 0x10},   {0xd2, 0xb5, 0, 0, 0x0},    {0xd3, 0xb6, 0, 0, 0x0},     {0xce, 0xb7, 0, 0, 0x0},
    {0xcf, 0xb8, 0, 0, 0x0},    {0xd0, 0xb9, 0, 0, 0x0},    {0xd1, 0xba, 0, 0, 0x0},     {0x9d, 0xbc, 0, 0, 0x0},
    {0xfb, 0xae, 0, 0, 0x0},    {0xfc, 0xaf, 0, 0, 0x0},    {0xfe, 0x1a, 0, 0, 0x0},     {0xec, 0xa9, 0, 0, 0x0},
    {0xed, 0xaa, 0, 0, 0x0},    {0xee, 0xab, 0, 0, 0x0},    {0xa2, 0xc2, 63, 0, 0x0},    {0xa4, 0xc3, 63, 0, 0x0},
    {0xd4, 0xc8, 63, 0, 0x0},   {0xd5, 0xc8, 0, 0, 0x0},    {0xd6, 0xc9, 0, 0, 0x0},     {0xd7, 0xca, 0, 0, 0x0},
    {0xd8, 0xcb, 0, 0, 0x0},    {0xd9, 0xcc, 0, 0, 0x0},    {0xda, 0x1, 0, 0, 0x0},      {0xdb, 0x1, 0, 0, 0x0},
    {0xdc, 0x1, 0, 0, 0x0},     {0xdd, 0x1, 0, 0, 0x0},     {0x49, 0x43, 0, 0, 0x0},     {0x4a, 0x43, 0, 0, 0x0},
    {0x4b, 0xe7, 0, 0, 0x0},    {0x4e, 0xec, 0, 0, 0x0},    {0x4f, 0xec, 0, 0, 0x0},     {0x50, 0xdf, 0, 0, 0x0},
    {0x51, 0xe0, 0, 0, 0x0},    {0x52, 0x45, 0, 0, 0x0},    {0x9e, 0xcd, 63, 0, 0xfffe}, {0x9f, 0xce, 62, 0, 0xffff},
    {0xe3, 0x5c, 48, 0, 0x0},   {0xe4, 0x5c, 48, 0, 0x0},   {0xe5, 0x5d, 48, 0, 0x0},    {0xe6, 0x5d, 48, 0, 0x0},
    {0x5b, 0xd5, 0, 0, 0x0},    {0x5c, 0xd4, 0, 0, 0x0},    {0x5d, 0xd6, 0, 0, 0x0},     {0xa0, 0xdd, 0, 0, 0x0},
    {0x5e, 0x7e, 0, 0, 0xa00},  {0x36, 0xe4, 0, 0, 0xa00},  {0x61, 0x6c, 60, 0, 0xa00},  {0x64, 0x6f, 60, 0, 0xa00},
    {0x67, 0x72, 60, 0, 0xa00}, {0x6a, 0x75, 60, 0, 0xa00}, {0x6d, 0xf0, 60, 0, 0xa00},  {0x70, 0xf3, 60, 0, 0xa00},
    {0x53, 0xe5, 0, 0, 0x80},   {0x4c, 0xe6, 0, 0, 0x0},    {0x4d, 0xe6, 0, 0, 0x0},     {0x54, 0xeb, 0, 0, 0x0},
    {0x55, 0xe0, 0, 0, 0x0},    {0x56, 0xe0, 0, 0, 0x0},    {0x72, 0xf5, 62, 63, 0x0},   {0x75, 0xf8, 62, 63, 0x0},
    {0x78, 0xfb, 62, 63, 0x0},  {0x7b, 0xfe, 62, 63, 0x0},  {0x73, 0xf6, 60, 0, 0xa00},  {0x76, 0xf9, 60, 0, 0xa00},
    {0x79, 0xfc, 60, 0, 0xa00}, {0x7c, 0xff, 60, 0, 0xa00}, {0x90, 0x2b, 58, 2, 0x0},    {0x90, 0x2b, 59, 4, 0x0},
    {0x91, 0x2, 60, 6, 0x0},    {0x91, 0x2, 60, 8, 0x0},
};

const struct MapEmitPrimPlacement gMapEmitPrimPlacements[0xf6] = {
    {0xb, 0xb, 1, 3, 0, 0},        {0xb, 0xb, 2, 3, 0, 0},        {0x23, 0xb, 1, 4, 0, 0},
    {0x23, 0xb, 2, 4, 0, 0},       {0x24, 0xb, 1, 5, 0, 0},       {0x24, 0xb, 2, 5, 0, 0},
    {0x39, 0xa, 1, 0xf, 2, 0},     {0x39, 0xa, 2, 0xf, 2, 0},     {0x4c, 0xa, 1, 0x13, 2, 0},
    {0x4c, 0xa, 2, 0x13, 2, 0},    {0x4c, 0xa, 3, 0x13, 2, 0},    {0x4c, 0xa, 4, 0x13, 2, 0},
    {0x4c, 0xa, 5, 0x13, 2, 0},    {0x4c, 0xa, 6, 0x13, 2, 0},    {0x4c, 0xa, 7, 0x13, 2, 0},
    {0x4c, 0xa, 8, 0x13, 2, 0},    {0x4c, 0xa, 9, 0x13, 2, 0},    {0x4c, 0xa, 0xa, 0x13, 2, 0},
    {0x4c, 0xa, 0xb, 0x13, 2, 0},  {0x4c, 0xa, 0xc, 0x13, 2, 0},  {0x4c, 0xa, 0xd, 0x13, 2, 0},
    {0x4c, 0xa, 0xe, 0x13, 2, 0},  {0x4c, 0xa, 0xf, 0x13, 2, 0},  {0x4c, 0xa, 0x10, 0x13, 2, 0},
    {0x4c, 0xa, 0x11, 0x13, 2, 0}, {0x4c, 0xa, 0x12, 0x13, 0, 0}, {0x4c, 0xa, 0x13, 0x13, 0, 0},
    {0x4c, 0xa, 0x14, 0x13, 0, 0}, {0x4d, 0xa, 1, 0x14, 2, 0},    {0x4d, 0xa, 2, 0x14, 2, 0},
    {0x4d, 0xa, 3, 0x14, 2, 0},    {0x4d, 0xa, 4, 0x14, 2, 0},    {0x4d, 0xa, 5, 0x14, 2, 0},
    {0x4d, 0xa, 6, 0x14, 2, 0},    {0x4d, 0xa, 7, 0x14, 2, 0},    {0x4d, 0xa, 8, 0x14, 2, 0},
    {0x4d, 0xa, 9, 0x14, 2, 0},    {0x4d, 0xa, 0xa, 0x14, 2, 0},  {0x4d, 0xa, 0xb, 0x14, 2, 0},
    {0x4d, 0xa, 0xc, 0x14, 2, 0},  {0x4d, 0xa, 0xd, 0x14, 2, 0},  {0x4d, 0xa, 0xe, 0x14, 2, 0},
    {0x4d, 0xa, 0xf, 0x14, 2, 0},  {0x4d, 0xa, 0x10, 0x14, 2, 0}, {0x4e, 2, 1, 0x15, 3, 0},
    {0x4e, 1, 2, 0x15, 3, 1},      {0x4e, 0, 3, 0x15, 3, 2},      {0x4e, 2, 4, 0x15, 3, 3},
    {0x4e, 2, 5, 0x15, 3, 4},      {0x4e, 1, 6, 0x15, 3, 5},      {0x4e, 1, 7, 0x15, 3, 6},
    {0x4e, 1, 8, 0x15, 3, 7},      {0x4e, 1, 0xb, 0x15, 3, 0},    {0x4e, 2, 0xc, 0x15, 3, 0},
    {0x4e, 1, 0xd, 0x15, 3, 0},    {0x4f, 2, 1, 0x15, 3, 0},      {0x4f, 1, 2, 0x15, 3, 1},
    {0x4f, 0, 3, 0x15, 3, 2},      {0x4f, 2, 4, 0x15, 3, 3},      {0x4f, 2, 5, 0x15, 3, 4},
    {0x4f, 1, 6, 0x15, 3, 5},      {0x4f, 1, 7, 0x15, 3, 6},      {0x4f, 1, 8, 0x15, 3, 7},
    {0x4f, 1, 0xb, 0x15, 3, 0},    {0x4f, 2, 0xc, 0x15, 3, 0},    {0x4f, 1, 0xd, 0x15, 3, 0},
    {0x50, 2, 1, 0x15, 3, 0},      {0x50, 1, 2, 0x15, 3, 1},      {0x50, 0, 3, 0x15, 3, 2},
    {0x50, 2, 4, 0x15, 3, 3},      {0x50, 2, 5, 0x15, 3, 4},      {0x50, 1, 6, 0x15, 3, 5},
    {0x50, 1, 7, 0x15, 3, 6},      {0x50, 1, 8, 0x15, 3, 7},      {0x50, 1, 0xb, 0x15, 3, 0},
    {0x50, 2, 0xc, 0x15, 3, 0},    {0x50, 1, 0xd, 0x15, 3, 0},    {0x64, 3, 1, 0x57, 2, 0},
    {0x64, 5, 2, 0x57, 2, 0},      {0x64, 3, 3, 0x57, 2, 0},      {0x64, 5, 4, 0x57, 2, 0},
    {0x64, 6, 5, 0x57, 2, 0},      {0x64, 5, 6, 0x57, 2, 0},      {0x64, 3, 7, 0x57, 2, 0},
    {0x64, 5, 8, 0x57, 2, 0},      {0x64, 3, 9, 0x57, 2, 0},      {0x64, 6, 0xa, 0x57, 2, 0},
    {0x64, 3, 0xb, 0x57, 2, 0},    {0x64, 5, 0xc, 0x57, 2, 0},    {0x64, 6, 0xd, 0x57, 2, 0},
    {0x64, 3, 0xe, 0x57, 2, 0},    {0x64, 5, 0xf, 0x57, 2, 0},    {0x64, 3, 0x10, 0x57, 2, 0},
    {0x64, 6, 0x11, 0x57, 2, 0},   {0x64, 5, 0x12, 0x57, 2, 0},   {0x64, 3, 0x13, 0x57, 2, 0},
    {0x64, 5, 0x14, 0x57, 2, 0},   {0x64, 6, 0x15, 0x57, 3, 0},   {0x64, 3, 0x16, 0x57, 3, 0},
    {0x64, 5, 0x17, 0x57, 3, 0},   {0x64, 3, 0x18, 0x57, 3, 0},   {0x64, 5, 0x19, 0x57, 3, 0},
    {0x64, 6, 0x1a, 0x57, 3, 0},   {0x66, 3, 1, 0x58, 2, 0},      {0x66, 5, 2, 0x58, 2, 0},
    {0x66, 3, 3, 0x58, 2, 0},      {0x66, 5, 4, 0x58, 2, 0},      {0x66, 6, 5, 0x58, 2, 0},
    {0x66, 5, 6, 0x58, 2, 0},      {0x66, 3, 7, 0x58, 2, 0},      {0x66, 5, 8, 0x58, 2, 0},
    {0x66, 3, 9, 0x58, 3, 0},      {0x66, 6, 0xa, 0x58, 3, 0},    {0x66, 3, 0xb, 0x58, 3, 0},
    {0x66, 5, 0xc, 0x58, 3, 0},    {0x66, 6, 0xd, 0x58, 3, 0},    {0x66, 3, 0xe, 0x58, 3, 0},
    {0x66, 9, 0xf, 0x58, 0, 0},    {0x66, 9, 0x10, 0x58, 0, 0},   {0x66, 9, 0x11, 0x58, 0, 0},
    {0x66, 9, 0x12, 0x58, 0, 0},   {0x67, 3, 1, 0x59, 2, 0},      {0x67, 5, 2, 0x59, 2, 0},
    {0x67, 3, 3, 0x59, 2, 0},      {0x67, 5, 4, 0x59, 2, 0},      {0x67, 6, 5, 0x59, 2, 0},
    {0x67, 5, 6, 0x59, 2, 0},      {0x67, 3, 7, 0x59, 2, 0},      {0x67, 5, 8, 0x59, 2, 0},
    {0x67, 3, 9, 0x59, 2, 0},      {0x67, 6, 0xa, 0x59, 2, 0},    {0x67, 3, 0xb, 0x59, 2, 0},
    {0x67, 5, 0xc, 0x59, 2, 0},    {0x67, 6, 0xd, 0x59, 2, 0},    {0x67, 3, 0xe, 0x59, 2, 0},
    {0x67, 9, 0xf, 0x59, 0, 0},    {0x67, 9, 0x10, 0x59, 0, 0},   {0x67, 9, 0x11, 0x59, 0, 0},
    {0x67, 9, 0x12, 0x59, 0, 0},   {0x67, 9, 0x13, 0x59, 0, 0},   {0x67, 9, 0x14, 0x59, 0, 0},
    {0x67, 9, 0x15, 0x59, 0, 0},   {0x68, 3, 1, 0x5a, 2, 0},      {0x68, 5, 2, 0x5a, 2, 0},
    {0x68, 3, 3, 0x5a, 3, 0},      {0x68, 5, 4, 0x5a, 3, 0},      {0x68, 6, 5, 0x5a, 3, 0},
    {0x68, 5, 6, 0x5a, 3, 0},      {0x68, 3, 7, 0x5a, 3, 0},      {0x68, 5, 8, 0x5a, 3, 0},
    {0x68, 3, 9, 0x5a, 3, 0},      {0x68, 6, 0xa, 0x5a, 3, 0},    {0x68, 3, 0xb, 0x5a, 3, 0},
    {0x68, 5, 0xc, 0x5a, 3, 0},    {0x68, 6, 0xd, 0x5a, 2, 0},    {0x68, 3, 0xe, 0x5a, 2, 0},
    {0x68, 5, 0xf, 0x5a, 2, 0},    {0x68, 3, 0x10, 0x5a, 2, 0},   {0x68, 6, 0x11, 0x5a, 2, 0},
    {0x68, 5, 0x12, 0x5a, 2, 0},   {0x68, 3, 0x13, 0x5a, 2, 0},   {0x68, 5, 0x14, 0x5a, 2, 0},
    {0x68, 9, 0x15, 0x5a, 0, 0},   {0x68, 9, 0x16, 0x5a, 0, 0},   {0x68, 9, 0x17, 0x5a, 0, 0},
    {0x68, 9, 0x18, 0x5a, 0, 0},   {0x69, 3, 1, 0x5b, 2, 0},      {0x69, 5, 2, 0x5b, 2, 0},
    {0x69, 3, 3, 0x5b, 2, 0},      {0x69, 5, 4, 0x5b, 2, 0},      {0x69, 6, 5, 0x5b, 2, 0},
    {0x69, 5, 6, 0x5b, 2, 0},      {0x69, 3, 7, 0x5b, 2, 0},      {0x69, 5, 8, 0x5b, 2, 0},
    {0x6b, 3, 1, 0x5c, 3, 0},      {0x6b, 5, 2, 0x5c, 3, 0},      {0x6b, 3, 3, 0x5c, 3, 0},
    {0x6b, 5, 4, 0x5c, 3, 0},      {0x6b, 6, 5, 0x5c, 3, 0},      {0x6b, 5, 6, 0x5c, 3, 0},
    {0x6b, 3, 7, 0x5c, 3, 0},      {0x6b, 5, 8, 0x5c, 3, 0},      {0x6b, 3, 9, 0x5c, 3, 0},
    {0x6b, 6, 0xa, 0x5c, 3, 0},    {0x6b, 3, 0xb, 0x5c, 3, 0},    {0x6b, 5, 0xc, 0x5c, 3, 0},
    {0x6b, 6, 0xd, 0x5c, 3, 0},    {0x6b, 3, 0xe, 0x5c, 3, 0},    {0x6b, 5, 0xf, 0x5c, 3, 0},
    {0x6b, 3, 0x10, 0x5c, 3, 0},   {0x6b, 6, 0x11, 0x5c, 3, 0},   {0x6b, 5, 0x12, 0x5c, 3, 0},
    {0x6b, 3, 0x13, 0x5c, 3, 0},   {0x6b, 5, 0x14, 0x5c, 3, 0},   {0x6b, 6, 0x15, 0x5c, 3, 0},
    {0x6b, 3, 0x16, 0x5c, 3, 0},   {0x6b, 5, 0x17, 0x5c, 3, 0},   {0x6b, 3, 0x18, 0x5c, 3, 0},
    {0x6b, 5, 0x19, 0x5c, 3, 0},   {0x6b, 6, 0x1a, 0x5c, 3, 0},   {0x6b, 9, 0x1b, 0x5c, 0, 0},
    {0x6b, 9, 0x1c, 0x5c, 0, 0},   {0x6b, 9, 0x1d, 0x5c, 0, 0},   {0x6b, 9, 0x1e, 0x5c, 0, 0},
    {0x73, 4, 1, 0x5d, 0, 0},      {0x73, 7, 2, 0x5d, 0, 0},      {0x74, 4, 1, 0x5d, 0, 0},
    {0x74, 7, 2, 0x5d, 0, 0},      {0x75, 4, 1, 0x5e, 0, 0},      {0x75, 7, 2, 0x5e, 0, 0},
    {0x75, 4, 3, 0x5e, 0, 0},      {0x75, 7, 4, 0x5e, 0, 0},      {0x76, 4, 1, 0x5f, 0, 0},
    {0x76, 7, 2, 0x5f, 0, 0},      {0x76, 4, 3, 0x5f, 0, 0},      {0x76, 7, 4, 0x5f, 0, 0},
    {0x76, 4, 5, 0x5f, 0, 0},      {0x77, 7, 1, 0x60, 0, 0},      {0x77, 4, 2, 0x60, 0, 0},
    {0x77, 7, 3, 0x60, 0, 0},      {0x7e, 4, 1, 0x61, 0, 0},      {0x7e, 7, 2, 0x61, 0, 0},
    {0xb2, 0xb, 1, 0x21, 0, 0},    {0xb2, 0xb, 2, 0x21, 0, 0},    {0xb2, 0xb, 3, 0x21, 0, 0},
    {0xb2, 0xb, 4, 0x21, 0, 0},    {0xb2, 0xb, 5, 0x21, 0, 0},    {0xb3, 0xb, 1, 0x21, 0, 0},
    {0xb3, 0xb, 2, 0x21, 0, 0},    {0xb3, 0xb, 3, 0x21, 0, 0},    {0xb3, 0xb, 4, 0x21, 0, 0},
    {0xb3, 0xb, 5, 0x21, 0, 0},    {0x161, 3, 1, 0x62, 2, 2},     {0x161, 5, 2, 0x62, 2, 2},
    {0x161, 0x1b, 3, 0x62, 2, 2},  {0x161, 0x1a, 4, 0x62, 2, 2},  {0x161, 0x1b, 5, 0x62, 2, 2},
    {0x161, 0x1a, 6, 0x62, 2, 2},  {0x161, 0x1c, 1, 0x62, 2, 1},  {0x161, 0x1c, 2, 0x62, 2, 1},
    {0x161, 0x1c, 3, 0x62, 2, 1},  {0x161, 0x1d, 4, 0x62, 2, 1},  {0x161, 0x1c, 5, 0x62, 2, 1},
    {0x161, 0x1d, 6, 0x62, 2, 1},  {0x16c, 0xb, 1, 3, 0, 0},      {0x16c, 0xb, 2, 3, 0, 0}};
const struct MapEmitterPlacement gMapEmitterPlacements[0x96] = {
    {0x28, 0x19, 1, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x28, 0x19, 2, 8, 1, 0, 0x1e, 2, 0x18, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x28, 0x19, 3, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x29, 0x19, 1, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x29, 0x19, 2, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x29, 0x19, 3, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2a, 0x19, 1, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2a, 0x19, 2, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2a, 0x19, 3, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2b, 0x19, 1, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 2, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 4, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 3, 9, 1, 0, 0x1e, 8, 0x18, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 4, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0, 0, 0, 0, 0x163, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 5, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 6, 9, 1, 0, 0x1e, 8, 0x18, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 7, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 8, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 9, 9, 1, 0, 0x1e, 8, 0x18, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 1, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 2, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 4, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 3, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 4, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0, 0, 0, 0, 0x163, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 5, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 6, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 7, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 8, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 9, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2f, 0x10, 1, 0xb, 3, 0, 0x3c, 0, 0x1e, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x10, 2, 0xb, 0, 0, 0x28, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x11, 1, 0xb, 3, 0, 0x3c, 0, 0x19, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x2f, 0x11, 2, 0xb, 0, 0, 0x28, 0, 0x23, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x2f, 0x10, 1, 0xb, 3, 0, 0x50, 0, 0x32, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x2f, 0x10, 2, 0xb, 0, 0, 0x3c, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x2f, 0x10, 3, 0xb, 3, 0, 0x14, 0, 0x23, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x10, 3, 0xb, 3, 0, 0xf, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x10, 3, 0xb, 3, 0, 0x1e, 0, 0x2d, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x30, 0x10, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x30, 0x10, 3, 0xb, 3, 0, 0x14, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x30, 0x11, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x30, 0x10, 3, 0xb, 3, 0, 0xf, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x30, 0x10, 1, 0xb, 3, 0, 0x50, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x30, 0x10, 3, 0xb, 3, 0, 0x1e, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x31, 0x10, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x31, 0x10, 3, 0xb, 3, 0, 0x14, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x31, 0x11, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x31, 0x10, 3, 0xb, 3, 0, 0xf, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x31, 0x10, 1, 0xb, 3, 0, 0x50, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x31, 0x10, 3, 0xb, 3, 0, 0x1e, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x99, 0x10, 0xd, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x99, 0x10, 0xe, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x99, 0x11, 0xd, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x99, 0x11, 0xe, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x99, 0xe, 7, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xf, 8, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xe, 9, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xf, 0xa, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xe, 0xb, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xf, 0xc, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0x18, 1, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 2, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 3, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 4, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 5, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 6, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0xf, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0x10, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0x11, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0x12, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x10, 9, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x9d, 0x10, 0xa, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x9d, 0x11, 9, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x9d, 0x11, 0xa, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x9d, 0xe, 5, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0xf, 6, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0xe, 7, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0xf, 8, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0x18, 1, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 2, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 3, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 4, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xb, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xc, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xd, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xe, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0xbd, 0x17, 1, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x80, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbd, 0x17, 2, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbe, 0x17, 1, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x80, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbe, 0x17, 2, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbf, 0x17, 1, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x80, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbf, 0x17, 2, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc0, 0x17, 1, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc0, 0x17, 2, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc1, 0x17, 1, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc1, 0x17, 2, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc2, 0x17, 1, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc2, 0x17, 2, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc3, 0x13, 1, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc3, 0x13, 2, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc3, 0x13, 3, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc3, 0x17, 4, 0x25, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x80, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc4, 0x13, 1, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc4, 0x13, 2, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc4, 0x13, 3, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc4, 0x17, 4, 0x25, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x80, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 8, 0x27, 3, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 9, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 0xa, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 0xb, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0xd, 1, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x10ea, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 2, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x30e0, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 3, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x46ea, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 4, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x5000, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 5, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x1016, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 6, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x3016, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 7, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x4616, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0x12, 8, 0x27, 3, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0x12, 9, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0x12, 0xa, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0x12, 0xb, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0xd, 1, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x10ea, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 2, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x30e0, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 3, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x46ea, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 4, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x5000, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 5, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x1016, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 6, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x3016, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 7, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x4616, 8, 0x10e, 0, 0, 0xa5},
    {0xda, 0x14, 1, 0x2a, 1, 0, 0x28, 8, 0x1c, 7, 4, 0, 0, 0, 0, 0x5a, 0, 0x666, 0xa5},
    {0xda, 0x14, 2, 0x2a, 1, 0, 0x28, 5, 0x1d, 6, 4, 0, 0, 0, 0, 0x5a, 0, 0x800, 0xa5},
    {0xda, 0xf, 3, 0x2a, 3, 0, 0x3c, 0x14, 0x1e, 0x19, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xda, 0xf, 4, 0x2a, 3, 0, 0x3c, 0x14, 0x1e, 0x19, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xda, 0x14, 5, 0x2a, 1, 0, 0x2a, 8, 0xf, 5, 4, 0, 0, 0, 0, 0x5a, 0, 0x666, 0xa5},
    {0xda, 0x14, 6, 0x2a, 1, 0, 0x2c, 0xc, 0x11, 5, 4, 0, 0, 0, 0, 0x5a, 0, 0x800, 0xa5},
    {0xda, 0x14, 7, 0x2a, 1, 0, 0x28, 4, 0x13, 5, 4, 0, 0, 0, 0, 0x5a, 0, 0x666, 0xa5},
    {0xfa, 0xe, 1, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 2, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 3, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 4, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 5, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 6, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 7, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 8, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 9, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 0xa, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 0xb, 0x36, 3, 0, 0x36, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0x159, 0x10, 1, 0x51, 2, 0, 0x19, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x159, 0x10, 2, 0x51, 2, 0, 0xf, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x159, 0x11, 1, 0x51, 2, 0, 0x19, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0x999, 0xa5},
    {0x159, 0x11, 2, 0x51, 2, 0, 0xf, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0x999, 0xa5},
    {0x159, 0x10, 1, 0x51, 2, 0, 0x19, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x159, 0x10, 2, 0x51, 2, 0, 0x19, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5}};
const struct MapModelPlacement gMapModelPlacements[0x1b4] = {
    {3, 0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {3, 1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {3, 2, 1, 3, 0, 0xa5, 4, 0, 1, 0, 0x160, 0x168, 0},
    {4, 9, 1, 4, 0, 0xa5, 3, 0, 2, 0xc, 0x1c2, 0xb4, 0x1e},
    {4, 6, 1, 5, 0, 0xa5, 3, 0, 2, 0, 0x1c2, 0xb4, 0x1e},
    {4, 0xa, 1, 4, 0, 0xa5, 3, 0x96, 2, 0xc, 0x1c2, 0xb4, 0x1e},
    {4, 7, 1, 5, 0, 0xa5, 3, 0x96, 2, 0, 0x1c2, 0xb4, 0x1e},
    {4, 0xb, 1, 4, 0, 0xa5, 3, 0x136, 2, 0xc, 0x1c2, 0xb4, 0x1e},
    {4, 8, 1, 5, 0, 0xa5, 3, 0x136, 2, 0, 0x1c2, 0xb4, 0x1e},
    {8, 0xc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {9, 0xc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa, 0xc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb, 0x12, 1, 0xd, 0, 0xa5, 3, 0, 3, 0xd, 0x1c2, 0xb4, 0x1e},
    {0xb, 0xf, 1, 0xe, 0, 0xa5, 3, 0, 3, 0, 0x1c2, 0xb4, 0x1e},
    {0xb, 0x13, 1, 0xd, 0, 0xa5, 3, 0x96, 3, 0xd, 0x1c2, 0xb4, 0x1e},
    {0xb, 0x10, 1, 0xe, 0, 0xa5, 3, 0x96, 3, 0, 0x1c2, 0xb4, 0x1e},
    {0xb, 0x14, 1, 0xd, 0, 0xa5, 3, 0x136, 3, 0xd, 0x1c2, 0xb4, 0x1e},
    {0xb, 0x11, 1, 0xe, 0, 0xa5, 3, 0x136, 3, 0, 0x1c2, 0xb4, 0x1e},
    {0x23, 0x1a, 1, 0x15, 0, 0xa5, 3, 0, 4, 0xe, 0x1c2, 0xb4, 0x1e},
    {0x23, 0x17, 1, 0x16, 0, 0xa5, 3, 0, 4, 0, 0x1c2, 0xb4, 0x1e},
    {0x23, 0x1b, 1, 0x15, 0, 0xa5, 3, 0x96, 4, 0xe, 0x1c2, 0xb4, 0x1e},
    {0x23, 0x18, 1, 0x16, 0, 0xa5, 3, 0x96, 4, 0, 0x1c2, 0xb4, 0x1e},
    {0x23, 0x1c, 1, 0x15, 0, 0xa5, 3, 0x136, 4, 0xe, 0x1c2, 0xb4, 0x1e},
    {0x23, 0x19, 1, 0x16, 0, 0xa5, 3, 0x136, 4, 0, 0x1c2, 0xb4, 0x1e},
    {0x24, 0x22, 1, 0x1d, 0, 0xa5, 3, 0, 5, 0xf, 0x1c2, 0xb4, 0x1e},
    {0x24, 0x1f, 1, 0x1e, 0, 0xa5, 3, 0, 5, 0, 0x1c2, 0xb4, 0x1e},
    {0x24, 0x23, 1, 0x1d, 0, 0xa5, 3, 0x96, 5, 0xf, 0x1c2, 0xb4, 0x1e},
    {0x24, 0x20, 1, 0x1e, 0, 0xa5, 3, 0x96, 5, 0, 0x1c2, 0xb4, 0x1e},
    {0x24, 0x24, 1, 0x1d, 0, 0xa5, 3, 0x136, 5, 0xf, 0x1c2, 0xb4, 0x1e},
    {0x24, 0x21, 1, 0x1e, 0, 0xa5, 3, 0x136, 5, 0, 0x1c2, 0xb4, 0x1e},
    {0x25, 0x2a, 1, 0x25, 0, 0xa5, 3, 0, 6, 0x10, 0x1c2, 0xb4, 0x1e},
    {0x25, 0x27, 1, 0x26, 0, 0xa5, 3, 0, 6, 0, 0x1c2, 0xb4, 0x1e},
    {0x25, 0x2b, 1, 0x25, 0, 0xa5, 3, 0x96, 6, 0x10, 0x1c2, 0xb4, 0x1e},
    {0x25, 0x28, 1, 0x26, 0, 0xa5, 3, 0x96, 6, 0, 0x1c2, 0xb4, 0x1e},
    {0x25, 0x2c, 1, 0x25, 0, 0xa5, 3, 0x136, 6, 0x10, 0x1c2, 0xb4, 0x1e},
    {0x25, 0x29, 1, 0x26, 0, 0xa5, 3, 0x136, 6, 0, 0x1c2, 0xb4, 0x1e},
    {0x26, 0x2a, 1, 0x25, 0, 0xa5, 3, 0, 6, 0x10, 0x1c2, 0xb4, 0x1e},
    {0x26, 0x27, 1, 0x26, 0, 0xa5, 3, 0, 6, 0, 0x1c2, 0xb4, 0x1e},
    {0x26, 0x2b, 1, 0x25, 0, 0xa5, 3, 0x96, 6, 0x10, 0x1c2, 0xb4, 0x1e},
    {0x26, 0x28, 1, 0x26, 0, 0xa5, 3, 0x96, 6, 0, 0x1c2, 0xb4, 0x1e},
    {0x26, 0x2c, 1, 0x25, 0, 0xa5, 3, 0x136, 6, 0x10, 0x1c2, 0xb4, 0x1e},
    {0x26, 0x29, 1, 0x26, 0, 0xa5, 3, 0x136, 6, 0, 0x1c2, 0xb4, 0x1e},
    {0x27, 0x32, 1, 0x2d, 0, 0xa5, 3, 0, 7, 0x11, 0x1c2, 0xb4, 0x1e},
    {0x27, 0x2f, 1, 0x2e, 0, 0xa5, 3, 0, 7, 0, 0x1c2, 0xb4, 0x1e},
    {0x27, 0x33, 1, 0x2d, 0, 0xa5, 3, 0x96, 7, 0x11, 0x1c2, 0xb4, 0x1e},
    {0x27, 0x30, 1, 0x2e, 0, 0xa5, 3, 0x96, 7, 0, 0x1c2, 0xb4, 0x1e},
    {0x27, 0x34, 1, 0x2d, 0, 0xa5, 3, 0x136, 7, 0x11, 0x1c2, 0xb4, 0x1e},
    {0x27, 0x31, 1, 0x2e, 0, 0xa5, 3, 0x136, 7, 0, 0x1c2, 0xb4, 0x1e},
    {0x28, 0x35, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x28, 0x36, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x28, 0x37, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x29, 0x35, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x29, 0x36, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x29, 0x37, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2a, 0x35, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2a, 0x36, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2a, 0x37, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2b, 0x38, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2b, 0x39, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2b, 0x3a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2c, 0x38, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2c, 0x39, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2c, 0x3a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2d, 0x3b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2d, 0x3c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2d, 0x3d, 1, 0x3e, 0, 0xa5, 4, 0, 8, 0, 0x160, 0x168, 0},
    {0x2e, 0x3b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2e, 0x3c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2e, 0x3d, 1, 0x3e, 0, 0xa5, 4, 0, 8, 0, 0x160, 0x168, 0},
    {0x2f, 0x3f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x42, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x40, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x41, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x43, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x45, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x46, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x47, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x48, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x2f, 0x44, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x30, 0x3f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x30, 0x40, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x30, 0x41, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x31, 0x3f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x31, 0x40, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x31, 0x41, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x35, 0x4e, 1, 0x49, 0, 0xa5, 3, 0, 9, 0x12, 0x1c2, 0xb4, 0x1e},
    {0x35, 0x4b, 1, 0x4a, 0, 0xa5, 3, 0, 9, 0, 0x1c2, 0xb4, 0x1e},
    {0x35, 0x4f, 1, 0x49, 0, 0xa5, 3, 0x96, 9, 0x12, 0x1c2, 0xb4, 0x1e},
    {0x35, 0x4c, 1, 0x4a, 0, 0xa5, 3, 0x96, 9, 0, 0x1c2, 0xb4, 0x1e},
    {0x35, 0x50, 1, 0x49, 0, 0xa5, 3, 0x136, 9, 0x12, 0x1c2, 0xb4, 0x1e},
    {0x35, 0x4d, 1, 0x4a, 0, 0xa5, 3, 0x136, 9, 0, 0x1c2, 0xb4, 0x1e},
    {0x36, 0x51, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x36, 0x52, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x37, 0x51, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x37, 0x52, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x38, 0x53, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x38, 0x54, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x39, 0x55, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x39, 0x56, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x41, 0x57, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x46, 0x58, 0, 0, 0, 0xa7, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x46, 0x59, 0, 0, 0, 0xa8, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x46, 0x5a, 0, 0, 0, 0xa9, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x46, 0x5b, 0, 0, 0, 0xaa, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x46, 0x5c, 0, 0, 0, 0xab, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x46, 0x5d, 0, 0, 0, 0xac, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x46, 0x5e, 0, 0, 0, 0xad, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x48, 0x5f, 0, 0, 0, 0xa7, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x48, 0x60, 0, 0, 0, 0xa8, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x48, 0x61, 0, 0, 0, 0xa9, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x48, 0x62, 0, 0, 0, 0xaa, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x4c, 0x63, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x4d, 0x64, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x4e, 0x65, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x4e, 0x66, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x4f, 0x65, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x4f, 0x66, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x50, 0x65, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x50, 0x66, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x62, 0x67, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x62, 0x69, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x62, 0x68, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x62, 0x6a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x63, 0x67, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x63, 0x69, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x63, 0x68, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x63, 0x6a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8a, 0x6b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8a, 0x6c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8b, 0x6b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8b, 0x6c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8c, 0x6d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8c, 0x6e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8c, 0x6f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8c, 0x70, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8c, 0x71, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8d, 0x6d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8d, 0x6e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8d, 0x6f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8d, 0x70, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x8d, 0x71, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x99, 0x72, 1, 0x73, 0, 0xae, 4, 0, 0xa, 0, 0xf0, 0xf0, 0},
    {0x99, 0x75, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x99, 0x76, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x99, 0x74, 0, 0, 0, 0xae, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x99, 0x72, 1, 0x73, 0, 0xae, 4, 0x50, 0xa, 0, 0xf0, 0xf0, 0},
    {0x9d, 0x77, 1, 0x78, 0, 0xae, 4, 0, 0xb, 0, 0xf0, 0xf0, 0},
    {0x9d, 0x7a, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x9d, 0x7b, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x9d, 0x79, 0, 0, 0, 0xae, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x9d, 0x77, 1, 0x78, 0, 0xae, 4, 0x50, 0xb, 0, 0xf0, 0xf0, 0},
    {0xa3, 0x7c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa4, 0x7c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa5, 0x7c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x7d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x83, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x7e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x7f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x84, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x86, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x87, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x85, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x80, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x81, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa7, 0x82, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa9, 0x88, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa9, 0x89, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xa9, 0x8a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x8b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x8e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x8c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x8d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x8f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x91, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x92, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xab, 0x90, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x8b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x8c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x8d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x93, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x94, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x96, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x97, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xac, 0x95, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x98, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x99, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x9a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x9b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x9c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x9d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x9e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0x9f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0xa0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0xa1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0xa2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xae, 0xa3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb1, 0xa4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb1, 0xa6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb1, 0xa7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb1, 0xa5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb2, 0xa8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb2, 0xa9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb3, 0xa8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb3, 0xa9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb4, 0xab, 0, 0, 0, 0xb0, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb4, 0xac, 0, 0, 0, 0xb1, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb5, 0xab, 0, 0, 0, 0xb0, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xb5, 0xac, 0, 0, 0, 0xb1, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xbd, 0xad, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xbe, 0xad, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xbf, 0xad, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc0, 0xae, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc0, 0xaf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc1, 0xae, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc1, 0xaf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc2, 0xae, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc2, 0xaf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc3, 0xb0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc3, 0xb1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc3, 0xb2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc3, 0xb3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc4, 0xb0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc4, 0xb1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc4, 0xb2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc4, 0xb3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc9, 0xb4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xc9, 0xb5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xca, 0xb4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xca, 0xb5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xb6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xb8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xb9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xba, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xbb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xbc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xbd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xbe, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xb7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0xbf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0x135, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xb6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xb8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xb9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xba, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xbb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xbc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xbd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xbe, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xb7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0xbf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0x135, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd1, 0xc0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd1, 0xc1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd1, 0xc2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd1, 0xc3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd8, 0xc4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd9, 0xc4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xda, 0xc5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xda, 0xc6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xda, 0xc7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xdb, 0xc8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xed, 0xc9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xee, 0xc9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xef, 0xca, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf0, 0xcb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf1, 0xcc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf2, 0xcd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf2, 0xce, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf2, 0xcf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf3, 0xd0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf3, 0xd1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf3, 0xd2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf4, 0xd3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf5, 0xd4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xd5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xd6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xd7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xd8, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xd9, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xda, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xdb, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf7, 0xdc, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf9, 0xdd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xf9, 0xde, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xfa, 0xdf, 0, 0, 0, 0xa5, 0, 0xa, 0, 0, 0xc8, 0x78, 0},
    {0xfa, 0xe0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xfa, 0xe1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xfa, 0xe2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xfa, 0xe3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xfb, 0xe4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xfc, 0xe4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xff, 0xe5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x100, 0xe5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x101, 0xe6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x102, 0xe6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x103, 0xe7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x103, 0xe8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x103, 0xe9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x103, 0xea, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x104, 0xe7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x104, 0xe8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x104, 0xe9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x104, 0xea, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x105, 0xeb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x106, 0xeb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xec, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xee, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xf0, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xf1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xf3, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xf5, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xed, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xef, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xf2, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xf4, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10b, 0xf6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10d, 0xf7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10e, 0xf7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x122, 0xfa, 0, 0, 0, 0xb5, 2, 0, 0, 0, 0xc8, 0x78, 0},
    {0x122, 0xf8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x122, 0xf9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x123, 0xfb, 0, 0, 0, 0xb6, 2, 0, 0, 0, 0xc8, 0x78, 0},
    {0x123, 0xfc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x123, 0xfd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12c, 0xfe, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12c, 0xff, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12d, 0x100, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12d, 0x101, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12e, 0x102, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12e, 0x103, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12f, 0x104, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x12f, 0x105, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x130, 0x106, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x130, 0x107, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x132, 0x108, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x132, 0x109, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x133, 0x108, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x133, 0x109, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x134, 0x10a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x134, 0x10b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x135, 0x10a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x135, 0x10b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x136, 0x10c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x136, 0x10d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x137, 0x10c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x137, 0x10d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x138, 0x10e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x138, 0x10f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x139, 0x10e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x139, 0x10f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13c, 0x110, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13c, 0x111, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13e, 0x112, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13e, 0x113, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x140, 0x114, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x140, 0x115, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14b, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14b, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14c, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14c, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14d, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14d, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14e, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14e, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14f, 0x118, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14f, 0x119, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14f, 0x11a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x14f, 0x11b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x152, 0x11c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x153, 0x11c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x156, 0x11e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x156, 0x11f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x157, 0x11e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x157, 0x11f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x158, 0x120, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x158, 0x121, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x159, 0x122, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x159, 0x123, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x159, 0x124, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15a, 0x122, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15a, 0x123, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15b, 0x125, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15b, 0x126, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15b, 0x127, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15b, 0x128, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15b, 0x129, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15c, 0x12a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15c, 0x12b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15c, 0x12c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15d, 0x12d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15d, 0x12e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15d, 0x12f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15e, 0x130, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15e, 0x131, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15e, 0x132, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15f, 0x133, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x15f, 0x134, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x16b, 9, 1, 4, 0, 0xa5, 3, 0, 2, 0xc, 0x1c2, 0xb4, 0x1e},
    {0x16b, 6, 1, 5, 0, 0xa5, 3, 0, 2, 0, 0x1c2, 0xb4, 0x1e},
    {0x16b, 0xa, 1, 4, 0, 0xa5, 3, 0x96, 2, 0xc, 0x1c2, 0xb4, 0x1e},
    {0x16b, 7, 1, 5, 0, 0xa5, 3, 0x96, 2, 0, 0x1c2, 0xb4, 0x1e},
    {0x16b, 0xb, 1, 4, 0, 0xa5, 3, 0x136, 2, 0xc, 0x1c2, 0xb4, 0x1e},
    {0x16b, 8, 1, 5, 0, 0xa5, 3, 0x136, 2, 0, 0x1c2, 0xb4, 0x1e},
    {0x16c, 0x12, 1, 0xd, 0, 0xa5, 3, 0, 3, 0xd, 0x1c2, 0xb4, 0x1e},
    {0x16c, 0xf, 1, 0xe, 0, 0xa5, 3, 0, 3, 0, 0x1c2, 0xb4, 0x1e},
    {0x16c, 0x13, 1, 0xd, 0, 0xa5, 3, 0x96, 3, 0xd, 0x1c2, 0xb4, 0x1e},
    {0x16c, 0x10, 1, 0xe, 0, 0xa5, 3, 0x96, 3, 0, 0x1c2, 0xb4, 0x1e},
    {0x16c, 0x14, 1, 0xd, 0, 0xa5, 3, 0x136, 3, 0xd, 0x1c2, 0xb4, 0x1e},
    {0x16c, 0x11, 1, 0xe, 0, 0xa5, 3, 0x136, 3, 0, 0x1c2, 0xb4, 0x1e},
    {0x150, 0x125, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x150, 0x126, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x150, 0x127, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x150, 0x128, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x150, 0x129, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13d, 0x12a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13d, 0x12b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13d, 0x12c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13f, 0x12d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13f, 0x12e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x13f, 0x12f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x141, 0x130, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x141, 0x131, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x141, 0x132, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xcf, 0x136, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0xd0, 0x136, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xec, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xee, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xf0, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xf1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xf3, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xf5, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xed, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xef, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xf2, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xf4, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
    {0x10c, 0xf6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0}};

const s32 gModelDrawOrderBases[6] = {-2147483638, -2147483618, -2147483617, 0x801, 0x801, -2147483648};
struct MapTextureRow gMapTextureRows[48] = {{0xf9, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x134, {0x2b, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x75, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}},
                                            {0x76, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}},
                                            {0x78, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}},
                                            {0x4a, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                            {0x4b, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                            {0x122, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                            {0x123, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                            {0x126, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                            {0x46, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                            {0x48, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                            {0x124, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                            {0x120, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                            {0xde, {0x57, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xe4, {0x57, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x48, {0x1e, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xc9, {0, 0, 0x4f, 0, 0, 0, 0, 0}},
                                            {0xeb, {0x3d, 0x3e, 0, 0, 0x43, 0x42, 0x41, 0}},
                                            {0x126, {0x44, 0x45, 0x46, 0, 0, 0, 0, 0}},
                                            {0x5c, {0x4b, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x4a, {0x3a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x79, {0x3a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xf3, {0x3a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x10b, {0x3b, 0x3c, 0, 0, 0, 0, 0, 0}},
                                            {0x5f, {0x4b, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xbd, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xc0, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xc5, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xc7, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xc1, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xc2, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xc6, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xc8, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xca, {0x4d, 0x11, 0x4f, 0, 0, 0, 0, 0}},
                                            {0x131, {0x2b, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xbe, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0xbf, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0x21, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                            {0x21, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                            {0x62, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x63, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xc3, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xc4, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xed, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0xee, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                            {0x164, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                            {0x150, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}};

static inline struct EnvEffectModelRow *GetModelRow(struct EnvEffectModelFile *file, s32 index) {
    return &file->mRows[index];
}
void EnvEffectManage::AddMapPlacements(s32 mapId) {
    s32 i __attribute__((aligned(4)));
    struct EnvEffectModelFile *modelFile;
    u32 rowIndex;
    struct EnvEffectModelRow *modelRow;
    s32 modelFileId;
    s32 secondRowIndex;
    s32 animFileId;
    s32 secondAnimFileNo;
    s32 secondAnimFileId;
    s32 textureFileId;
    struct EnvEffectModelFile *modelData;
    s32 slot;
    s32 baseOrder;
    s32 orderOffset;
    const struct MapModelPlacement *placement;
    s32 j;
    const struct MapEmitPrimPlacement *primPlacement;
    s32 primPositionFileId;
    struct EnvEffectModelFile *primPositionFile;
    s32 k;
    const struct MapEmitterPlacement *emitterPlacement;
    s32 emitterPositionFileId;
    struct EnvEffectModelFile *emitterPositionFile;
    struct PrimTriDescription description;

    for (i = 0; i < 0x1b4; i++) {
        if (mapId == gMapModelPlacements[i].mMapId) {
            modelFile = mCache.GetFileData(FILE_ENV_EFFECT_MODEL_TABLE);
            rowIndex = gMapModelPlacements[i].mModelRowIndex;
            if (rowIndex < modelFile->mRowCount) {
                modelRow = &modelFile->mRows[rowIndex];
                modelFileId = modelRow->mModelIndex + FILE_ENV_EFFECT_MODEL_FIRST;
                description.mModelFileId = modelFileId;
                mCache.LoadBinaryFile(modelFileId);
                secondRowIndex = gMapModelPlacements[i].mSecondModelRowIndex;
                if (secondRowIndex != 0) {
                    description.mGoalFileId =
                        GetModelRow(modelFile, secondRowIndex)->mModelIndex + FILE_ENV_EFFECT_MODEL_FIRST;
                    mCache.LoadBinaryFile(description.mGoalFileId);
                    animFileId = gMapModelPlacements[i].mAnimFileNo - 1;
                    animFileId += FILE_ENV_EFFECT_MODEL_ANIM_FIRST;
                    description.mWeightFileId = animFileId;
                    mCache.LoadBinaryFile(animFileId);
                    secondAnimFileNo = gMapModelPlacements[i].mSecondAnimFileNo;
                    if (secondAnimFileNo != 0) {
                        secondAnimFileId = secondAnimFileNo - 1;
                        secondAnimFileId += FILE_ENV_EFFECT_MODEL_ANIM_FIRST;
                        description.mScrollFileId = secondAnimFileId;
                        mCache.LoadBinaryFile(secondAnimFileId);
                    } else {
                        description.mScrollFileId = 0;
                    }
                } else {
                    description.mGoalFileId = 0;
                }
                textureFileId = modelRow->mTextureIndex + FILE_ENV_EFFECT_MODEL_TEXTURE_CHARS_FIRST;
                description.mTextureFileId = textureFileId;
                mCache.LoadTexture(textureFileId);
                mCache.LoadPalette(textureFileId + 1);
                modelData = mCache.GetFileData(description.mModelFileId);
                description.mWidth = modelData->mRows[0].mWidth;
                description.mHeight = modelData->mRows[0].mHeight;
                slot = FindFreeSlot();
                if (slot >= 0) {
                    baseOrder = gModelDrawOrderBases[modelRow->mDrawOrderBase];
                    description.mDrawOrder = baseOrder;
                    orderOffset = modelRow->mDrawOrderOffset;
                    description.mPolygonId = i % 0xa + 0x1e;
                    description.mDrawOrder = baseOrder + orderOffset;
                    placement = &gMapModelPlacements[i];
                    description.mKind = placement->mKind;
                    description.mEffectId = placement->mEffectId;
                    description.mScrollDelay = placement->mScrollDelay;
                    description.mModelRow = (struct PrimTriRowView *) modelRow;
                    description.mEndFrame = placement->mEndFrame;
                    description.mFadeOutFrame = placement->mFadeOutFrame;
                    description.mUnused34 = placement->mUnused14;
                    mEffects[slot] = CreatePrimTri(&description);
                    mEffectIds[slot] = description.mEffectId;
                }
                mCache.FreeBinaryFile(description.mModelFileId);
                mCache.FreeBinaryFile(description.mGoalFileId);
            }
        }
    }
    for (j = 0; j < 0xf6; j++) {
        if (mapId == gMapEmitPrimPlacements[j].mMapId) {
            primPlacement = &gMapEmitPrimPlacements[j];
            primPositionFileId = primPlacement->mPositionFileNo + FILE_ENV_EFFECT_POSITION_FIRST;
            mCache.LoadBinaryFile(primPositionFileId);
            mCache.LoadBinaryFile(FILE_ENV_EFFECT_MAP_ANIM_TABLE);
            primPositionFile = mCache.GetFileData(primPositionFileId);
            if (primPositionFile) {
                AddEmitPrim(primPlacement, (struct PointS16 *) &primPositionFile->mRows[0]);
            }
            mCache.FreeBinaryFile(primPositionFileId);
        }
    }
    for (k = 0; k < 0x96; k++) {
        if (mapId == gMapEmitterPlacements[k].mMapId) {
            emitterPlacement = &gMapEmitterPlacements[k];
            emitterPositionFileId = emitterPlacement->mPositionFileNo + FILE_ENV_EFFECT_POSITION_FIRST;
            mCache.LoadBinaryFile(emitterPositionFileId);
            emitterPositionFile = mCache.GetFileData(emitterPositionFileId);
            if (emitterPositionFile) {
                AddMapEmitter(emitterPlacement, (struct PointS16 *) &emitterPositionFile->mRows[0]);
            }
            mCache.FreeBinaryFile(emitterPositionFileId);
        }
    }
}

static inline struct EnvEffectParamRecord *GetParamRecordAt(s32 index, struct EnvEffectParamRecord *records) {
    return &records[index];
}

void EnvEffectManage::AddEmitPrim(const struct MapEmitPrimPlacement *placement, struct PointS16 *positions) {
    s32 i __attribute__((aligned(4)));
    s32 positionIndex;
    s32 slot;
    s32 textureFileId;
    CEnvEffectEmitPrim *emitPrim;
    struct EnvEffectParamRecord *record;
    struct EnvEffectAnimRecord *animRecords;

    if (placement->mPositionNo == 0) {
        return;
    }
    positionIndex = placement->mPositionNo - 1;
    slot = FindFreeSlot();
    if (slot < 0) {
        return;
    }
    EnvParticleSetup setup;

    setup.mTexture = 0;
    setup.mTexturePalette = 0;
    setup.mParamRecord = 0;
    setup.mAnimRecord = 0;
    setup.mUnused28 = 0;
    for (i = 0; i < 4; i++) {
        setup.mParamRecords[i] = 0;
        setup.mAnimRecords[i] = 0;
        setup.mTextures[i] = 0;
        setup.mTexturePalettes[i] = 0;
    }
    record = GetParamRecordAt(placement->mParamIndex, mMapParamTable->mRecords);
    animRecords = mMapAnimTable->mRecords;
    setup.mParamRecord = record;
    setup.mAnimRecord = &animRecords[record->mAnimIndex];
    setup.mAnimRecords[0] = &animRecords[record->mAnimIndex];
    setup.mAnimRecords[1] = &animRecords[record->mFadeOutAnimIndex];
    if (placement->mDrawOrderOffset == ENV_PLACEMENT_DRAW_ORDER_OFFSET_BY_Y) {
        setup.mDrawOrder = ENV_PARTICLE_DRAW_ORDER_BY_Y;
    }
    textureFileId = GetTextureFileId(setup.mParamRecord);
    if (textureFileId != 0) {
        mCache.LoadTexture(textureFileId);
        mCache.LoadPalette(textureFileId + 1);
        setup.mTexture = mCache.GetTexture(textureFileId);
        setup.mTexturePalette = mCache.GetPalette(textureFileId + 1);
    }
    emitPrim = new CEnvEffectEmitPrim;
    if (!emitPrim) {
        return;
    }
    emitPrim->Reset();
    emitPrim->Setup(&setup);
    Vec2 position;
    s32 y = positions[positionIndex].mY;
    position.mX = positions[positionIndex].mX << 0xc;
    position.mY = y << 0xc;
    emitPrim->SetPosition(&position, -1);
    if (placement->mDrawOrderOffset != ENV_PLACEMENT_DRAW_ORDER_OFFSET_BY_Y) {
        s32 drawOrder = gModelDrawOrderBases[placement->mDrawOrderBase];
        drawOrder += placement->mDrawOrderOffset;
        emitPrim->mDrawSortKey = drawOrder;
    }
    mEffects[slot] = emitPrim;
    mEffectIds[slot] = ENV_EFFECT_DEFAULT_PRIM;
}

void EnvEffectManage::AddMapEmitter(const struct MapEmitterPlacement *placement, struct PointS16 *positions) {
    s32 slot;
    u16 paramIndex;
    s32 positionIndex;
    s32 orderOffset;
    CEnvEffectEmitterMap *emitter;

    for (slot = 0; slot < 20; slot++) {
        if (!mMapEmitters[slot]) {
            break;
        }
    }
    if (slot == 20) {
        return;
    }

    EnvEmitterSetup emitterSetup;

    MIi_CpuClear16(0, &emitterSetup, sizeof(emitterSetup));

    paramIndex = placement->mParamIndex;

    ZeroedEnvParticleSetup block;

    block.mParamRecord = &mMapParamTable->mRecords[paramIndex];
    block.mAnimRecord = &mMapAnimTable->mRecords[((u8 *) block.mParamRecord)[0x11]];
    SetupEffectFiles(&block, 1, 0);

    EnvEffectParams params;
    Vec2 position __attribute__((aligned(4)));

    positionIndex = placement->mPositionNo - 1;
    s32 y = positions[positionIndex].mY << 12;
    position.mX = positions[positionIndex].mX << 12;
    position.mY = y;
    params.mPosition.mX = position.mX;
    params.mPosition.mY = position.mY;
    params.mAngle = 0;
    if (!placement->mDuration) {
        params.mDuration = block.mParamRecord->mDuration;
    } else {
        params.mDuration = placement->mDuration;
    }
    if (placement->mInterval < 8) {
        params.mInterval = 8;
    } else {
        params.mInterval = placement->mInterval;
    }
    params.mIntervalSpread = placement->mIntervalSpread & 0xff;
    params.mSpreadX = placement->mSpreadX;
    params.mSpreadY = placement->mSpreadY;
    params.mUnused72 = 0;
    params.mUnused74 = 0;
    params.mSpeed = 0;
    params.mParamIndex = paramIndex;
    orderOffset = placement->mDrawOrderOffset;
    if (orderOffset != ENV_PLACEMENT_DRAW_ORDER_OFFSET_BY_Y) {
        s32 speedIdx = placement->mDrawOrderBase;
        params.mSortsByY = FALSE;
        params.mDrawOrder = gModelDrawOrderBases[speedIdx];
        params.mDrawOrder += orderOffset;
    }
    params.mAngle = DEG_TO_ANGLE(placement->mAngleDegrees << 12);
    params.mEmitSpeed = placement->mEmitSpeed;
    emitter = new CEnvEffectEmitterMap;
    emitter->Setup(&emitterSetup);
    emitter->SetupFromMapParams(&params, &block);
    if (placement->mEffectId != ENV_EFFECT_MAP_PLACED_FIRST) {
        emitter->SetEffectId(placement->mEffectId);
    }
    mMapEmitters[slot] = emitter;
    mAddedMapEmitterCount++;
}

void CEnvEffectEmitterBase::SetEffectId(s32 effectId) {
    mEffectId = effectId;
}

void EnvEffectManage::LoadMapTextures(s32 mapId) {
    struct EnvEffectParamFile *paramFile;
    struct MapTextureRow *row;
    s32 i;
    s32 j;
    s32 paramNumber;
    s32 fileId;

    paramFile = mParamTable;
    row = gMapTextureRows;
    for (i = 0; i < 0x30; i++, row++) {
        if (row->mMapId == mapId) {
            for (j = 0; j < 8; j++) {
                paramNumber = row->mParamNos[j];
                if (paramNumber != 0) {
                    fileId = GetTextureFileId(&(paramFile->mRecords)[paramNumber - 1]);
                    if (fileId != 0) {
                        mCache.LoadTexture(fileId);
                        mCache.LoadPalette(fileId + 1);
                    }
                    if (paramNumber - 1 == 0x29) {
                        gSoundManager.LoadGroup(GRP_EVE_POKEDIVE_01);
                    }
                }
            }
        }
    }
}

struct FilterRow {
    /* 00 */ u16 mEffectId;
    /* 02 */ u8 mKind;
    /* 03 */ u8 mAlpha;
    /* 04 */ u16 mTextureFileId;
    /* 06 */ u16 mSecondTextureFileId;
    /* 08 */ u16 mColor;
    /* 0a */ u16 mDrawOrder;
    /* 0c */ s32 mScaleX;
    /* 10 */ s32 mScaleY;
};

CEnvEffectBase *EnvEffectManage::CreateFilter(s32 effectId) {
    const struct FilterRow *row = gFilterRows;
    struct FilterSetup setup;

    MIi_CpuClear16(0, &setup, 0x40);
    if (effectId == ENV_EFFECT_RED_PULSE_FILTER) {
        setup.mHeight = 0x200;
        setup.mWidth = 0x200;
        setup.mY = -0x80;
        setup.mX = -0x80;
    } else {
        setup.mHeight = 0x100;
        setup.mWidth = 0x100;
    }
    for (s32 i = 0; i < 11; i++, row++) {
        if (row->mEffectId == effectId) {
            break;
        }
    }
    setup.mTexture = mCache.GetTexture(row->mTextureFileId);
    setup.mTexturePalette = mCache.GetPalette(row->mTextureFileId + 1);
    setup.mSecondTexture = mCache.GetTexture(row->mSecondTextureFileId);
    setup.mSecondTexturePalette = mCache.GetPalette(row->mSecondTextureFileId + 1);
    setup.mAlpha = row->mAlpha;
    setup.mScaleX = row->mScaleX;
    setup.mScaleY = row->mScaleY;
    setup.mColor = row->mColor;
    setup.mState = row->mKind;
    setup.mEffectId = effectId;
    CEnvEffectBase *filter;
    if ((u32) (effectId - 0x106) <= 1) {
        filter = new CEnvEffectSnowFilter;
    } else if ((u32) (effectId - 0x104) <= 1) {
        filter = new CEnvEffectVolcanoFilter;
    } else if (effectId == ENV_EFFECT_RECOLLECTION) {
        filter = new CEnvEvRecollection;
    } else if (effectId == ENV_EFFECT_RUIN_THUNDER_FILTER) {
        filter = new CEnvEffectRuinThunderFilter;
    } else if (effectId == ENV_EFFECT_WATER_GAME) {
        filter = new CEnvEffectWaterGameFilter;
    } else {
        filter = new CEnvEffectFilter;
    }
    filter->Reset();
    filter->Setup(&setup);
    filter->mDrawSortKey = row->mDrawOrder;
    filter->SetFollowsCamera(TRUE);
    return filter;
}

void CEnvEffectBase::Setup(void *data) {}

void EnvEffectManage::InitPools() {
    EnvParticleSetup setup;
    s32 i __attribute__((aligned(4)));
    s32 j;
    s32 k;
    setup.mTexture = 0;
    setup.mTexturePalette = 0;
    setup.mParamRecord = 0;
    setup.mAnimRecord = 0;
    setup.mActor = 0;
    setup.mUnused28 = 0;
    for (i = 0; i < 4; i++) {
        setup.mParamRecords[i] = 0;
        setup.mAnimRecords[i] = 0;
        setup.mTextures[i] = 0;
        setup.mTexturePalettes[i] = 0;
    }
    setup.mColor = COLOR15_WHITE;
    setup.mParamRecord = mParamTable->mRecords;
    setup.mAnimRecord = &mAnimTable->mRecords[setup.mParamRecord->mAnimIndex];
    setup.mAnimRecords[0] = &mAnimTable->mRecords[setup.mParamRecord->mAnimIndex];
    for (j = 0; j < 0x54; j++) {
        if (mParamPrims[j] == 0) {
            CEnvEfParamPrim *paramPrim = new CEnvEfParamPrim;
            paramPrim->Reset();
            paramPrim->Setup(&setup);
            mParamPrims[j] = paramPrim;
            mParamPrimIds[j] = 0;
        }
    }
    EnvEmitterSetup emitterSetup;
    MIi_CpuClear16(0, &emitterSetup, sizeof(emitterSetup));
    for (k = 0; k < 0x14; k++) {
        if (mEmitters[k] == 0) {
            CEnvEffectEmitter *emitter = new CEnvEffectEmitter;
            emitter->Setup(&emitterSetup);
            mEmitters[k] = emitter;
            mEmitterIds[k] = 0;
        }
    }
}

s32 EnvEffectManage::FindFreeSlot() {
    s32 result = -1;

    for (s32 i = 0; i < 0x20; i++) {
        if (mEffects[i] == 0) {
            result = i;
            break;
        }
    }
    return result;
}

const struct FilterRow gFilterRows[11] = {
    {0x106, 4, 0xc, 0x2115, 0, 0x7fff, 0x805, 0x800, 0x800},
    {0x104, 4, 0xa, 0x2115, 0, 0x8d6, 0x805, 0x800, 0x800},
    {0x21, FILTER_STATE_PULSING, 0x1e, 0, 0, 0x421, 0x800, 0x1000, 0x1000},
    {0x102, FILTER_STATE_FADING_IN, 0x1e, 0, 0, 0, 0x810, 0x1000, 0x1000},
    {0x108, 4, 0x1f, 0x201b, 0x201d, 0x7fff, 0x805, 0x1000, 0x1600},
    {ENV_EFFECT_RUIN_THUNDER_FILTER, FILTER_STATE_RUIN_THUNDER, 0x1e, 0, 0, 0x7fff, 0x800, 0x1000, 0x1000},
    {0x1e, 6, 0x10, 0x207d, 0x207d, 0x7fff, 0x800, 0x1000, 0x1000},
    {0x7d, FILTER_STATE_SLOW_FADING_IN, 0x18, 0, 0, 0x1084, 0x760, 0x1000, 0x1000},
    {0xe9, 0, 0x1e, 0x1fcc, 0, 0x7fff, 0x80d, 0x1000, 0x1000},
    {0x107, 4, 7, 0x2115, 0, 0x7fff, 0x805, 0x800, 0x800},
    {0x105, 4, 0xe, 0x2115, 0, 0x8d6, 0x805, 0x800, 0x800}};

const struct MassEmitterRow gMassEmitterRows[20] = {
    {0x4a, 0x43, 2, 0xc, {0}, 0x37, 0x40, 0x24, 0x2c, 8, 8, -4096, 0x4000, -16384, 0x31, 0x80},
    {0x49, 0x43, 2, 0xc, {0}, 0x37, 0x40, 0x24, 0x2c, 8, 8, -4096, -16384, 0x4000, 0x30, 0x8c},
    {0x4e, 0xec, 2, 0xd, {0}, 0x28, 0x20, 0x12, 0x2c, 8, 8, -768, -16384, -10240, 0x30, 0x94},
    {0x4f, 0xec, 2, 0xd, {0}, 0x28, 0x40, 0x12, 0x2c, 4, 4, -1536, 0x2000, 0x3800, 0x30, 0x80},
    {0x50, 0xdf, 2, 0xe, {0}, 0x3c, 0x80, 0x18, 0x28, 0x10, 0x10, -2048, -16384, 0x4000, 0x30, 0x8c},
    {0x51, 0xe0, 1, 0xf, {0}, 0x3c, 0x200, 0x18, 0x20, 0x10, 0x10, -2048, 0x4000, -16384, 0x30, 0x80},
    {0x55, 0xe0, 1, 0x10, {0}, 0x3c, 0x40, 0x20, 0x28, 8, 8, -2048, 0x3800, 0x7800, 0x2f, 0x80},
    {0x56, 0xe0, 1, 0x10, {0}, 0x3c, 0x40, 0x20, 0x28, 8, 8, -2048, -26624, -10240, 0x2f, 0x80},
    {0x4d, 0xe6, 1, 8, {0}, 0x41, 0x10, 0x18, 0x1c, 4, 4, -8192, 0x4000, -16384, 0x32, 0x80},
    {0x4c, 0xe6, 1, 8, {0}, 0x41, 0x10, 0x18, 0x1c, 4, 4, -8192, -16384, 0x4000, 0x32, 0x8c},
    {0xa2, 0xc2, 1, 0xa, {0}, 0x2d, 0x800, 0x20, 0x30, 0x10, 0x10, -4096, 0, -4096, 0x3f, 0x8c},
    {0xa3, 0xde, 1, 0xa, {0}, 0x2d, 0x800, 0x30, 0x40, 0x20, 0x20, -2048, 0, -4096, 0x3f, 0x8c},
    {0x3b, 0x10, 2, 3, {0}, 0x3c, 0x80, 0x24, 0x28, 0x10, 0x10, -2048, -16384, 0x4000, 0x30, 0x8c},
    {0x3c, 0x4c, 2, 3, {0}, 0x3c, 0x80, 0x24, 0x28, 0xc, 0x10, -2730, 0x4000, -16384, 0x31, 0x38},
    {0x3e, 0xf, 2, 1, {0}, 0x3c, 0x40, 0x26, 0x2a, 8, 0x10, -4096, -16384, 0x4000, 0x33, 0x8d},
    {0x3d, 0x4e, 1, 2, {0}, 0x3c, 0x100, 0x2c, 0x38, 4, 4, -16384, 0, -1, 0x32, 0xf8},
    {0x81, 0x81, 1, 6, {0}, 0x3c, 0x800, 0x40, 0x50, 0x20, 0x28, -2048, 0, -1, 0x32, 0xf8},
    {0x82, 0x83, 1, 7, {0}, 0x3c, 0x1000, 4, 0x14, 0x10, 0x18, -4096, 0, -1, 0x32, 0xf8},
    {0xa4, 0xc3, 1, 0xb, {0}, 0x2d, 0x800, 0x50, 0x70, 0x20, 0x30, -2048, 0, -1, 0x32, 0xf8},
    {0, 0, 0, 0, {0}, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

static inline u16 RandGlobalBelow(u32 max) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    return (gRandContext.mValue >> 16) * max >> 16;
}

s32 EnvEffectManage::AddMassEmitter(s32 effectId, s32 screenX, s32 screenY) {
    struct MassEmitterSetup setup __attribute__((aligned(4)));

    s32 slot = FindFreeSlot();
    if (slot < 0) {
        return -1;
    }
    for (s32 i = 0; i < 4; i++) {
        setup.mParamRecords[i] = NULL;
        setup.mAnimRecords[i] = NULL;
        setup.mTextures[i] = NULL;
        setup.mTexturePalettes[i] = NULL;
    }
    setup.mPolygonId = 0x30;
    setup.mUnusedBC = 0;
    setup.mX = screenX;
    setup.mY = screenY;
    setup.mTiltDegrees = 0x3c;
    s32 firstParamIndex;
    s32 paramCount;
    const struct MassEmitterRow *row = FillMassEmitterParams(effectId, &setup);
    if (row != NULL) {
        firstParamIndex = row->mFirstParamIndex;
        paramCount = row->mParamCount;
    }
    switch (effectId) {
        case ENV_EFFECT_CHAPTER_24_RISING_SPIRAL:
            setup.mStartDelay = 0x10;
            setup.mRadiusPerCall = 0x800;
            setup.mVelocityAngle = ANGLE_UP;
            setup.mSpeed = 0x2800;
            setup.mLifeFrameCount = 0x18;
            setup.mDelayMin = 8;
            setup.mDelayRange = 0x34;
            break;
        case ENV_EFFECT_CHAPTER_28_AREA_LOWER:
            firstParamIndex = 0x50;
            paramCount = 4;
            setup.mPartParticleCount = 0xc;
            setup.mPartCapacity = 0x10;
            setup.mKind = EMITTER_KIND_AREA;
            setup.mAreaOffsetX = -8;
            setup.mAreaOffsetY = 0;
            setup.mAreaWidth = 0x68;
            setup.mAreaHeight = 0x3c;
            setup.mX = 0xe8;
            setup.mY = 0xa0;
            setup.mDelayMin = 0x1c;
            setup.mDelayRange = 0x28;
            break;
        case ENV_EFFECT_CHAPTER_28_AREA_UPPER:
            firstParamIndex = 0x50;
            paramCount = 4;
            setup.mPartParticleCount = 0xc;
            setup.mPartCapacity = 0x10;
            setup.mKind = EMITTER_KIND_AREA;
            setup.mAreaOffsetX = -4;
            setup.mAreaOffsetY = 0;
            setup.mAreaWidth = 0x58;
            setup.mAreaHeight = 0x38;
            setup.mX = 0xe4;
            setup.mY = 0x80;
            setup.mEndAngle = 0;
            setup.mDelayMin = 0x20;
            setup.mDelayRange = 0x28;
            break;
        case ENV_EFFECT_CHAPTER_28_POINTS_LOWER:
            setup.mTiltDegrees = 0x3c;
            setup.mX = 0xec;
            setup.mY = 0xb0;
            firstParamIndex = 0x40;
            paramCount = 3;
            setup.mPointFile = mCache.GetFileData(FILE_ENV_EFFECT_EMITTER_45_POINTS);
            setup.mKind = EMITTER_KIND_POINTS;
            setup.mPartParticleCount = 0x18;
            setup.mPartCapacity = 0x1c;
            break;
        case ENV_EFFECT_CHAPTER_28_POINTS_UPPER:
            setup.mTiltDegrees = 0x3c;
            setup.mX = 0xf8;
            setup.mY = 0x8c;
            firstParamIndex = 0x40;
            paramCount = 3;
            setup.mPointFile = mCache.GetFileData(FILE_ENV_EFFECT_EMITTER_46_POINTS);
            setup.mKind = EMITTER_KIND_POINTS;
            setup.mPartParticleCount = 0x14;
            setup.mPartCapacity = 0x16;
            break;
        case ENV_EFFECT_CHAPTER_38_CONVERGE:
            setup.mRadiusPerCall = 0;
            setup.mLifeFrameCount = 0x30;
            setup.mStartDelay = 0x10;
            setup.mDelayMin = 4;
            setup.mDelayRange = 0x20;
            break;
        case ENV_EFFECT_CHAPTER_38_BURST:
            setup.mRadiusPerCall = 0;
            setup.mSpeed = 0x1400;
            setup.mLifeFrameCount = 0x10;
            setup.mStartDelay = RandGlobalBelow(0x10);
            setup.mDelayMin = 0x30;
            setup.mDelayRange = 0x40;
            break;
        case ENV_EFFECT_CAPTURE_BOSS_CAUGHT:
            setup.mRadiusPerCall = 0;
            setup.mLifeFrameCount = 0x10;
            setup.mStartDelay = 0x10;
            setup.mDelayMin = 4;
            setup.mDelayRange = 0x20;
            break;
        case ENV_EFFECT_CAPTURE_CHARGE:
        case ENV_EFFECT_CAPTURE_CHARGE_HIGH:
            setup.mRadiusPerCall = 0;
            setup.mLifeFrameCount = 8;
            setup.mStartDelay = 8;
            setup.mDelayMin = 4;
            setup.mDelayRange = 0xc;
            break;
        case ENV_EFFECT_CHAPTER_34_AREA:
            firstParamIndex = 0xe7;
            paramCount = 4;
            setup.mPartParticleCount = 6;
            setup.mPartCapacity = 8;
            setup.mKind = EMITTER_KIND_AREA;
            setup.mAreaOffsetX = 0;
            setup.mAreaOffsetY = -0x10;
            setup.mAreaWidth = 0x64;
            setup.mAreaHeight = 0x2c;
            setup.mX = 0xe0;
            setup.mY = 0x88;
            setup.mEndAngle = 0x1c00;
            setup.mDelayMin = 0x30;
            setup.mDelayRange = 0x40;
            break;
        case ENV_EFFECT_CHAPTER_34_RADIAL_UP_LEFT:
            setup.mDelayMin = 0x10;
            setup.mDelayRange = 0x20;
            break;
        case ENV_EFFECT_CHAPTER_34_RADIAL_UP_RIGHT:
            setup.mDelayMin = 0xc;
            setup.mDelayRange = 0x18;
            break;
    }
    for (s32 i = 0; i < paramCount; i++) {
        setup.mParamRecords[i] = &mParamTable->mRecords[firstParamIndex + i];
        setup.mAnimRecords[i] = &mAnimTable->mRecords[setup.mParamRecords[i]->mAnimIndex];
    }
    for (s32 i = 0; i < paramCount; i++) {
        setup.mTextures[i] = NULL;
        setup.mTexturePalettes[i] = NULL;
        if (setup.mParamRecords[i] != NULL) {
            s32 fileId = GetTextureFileId(setup.mParamRecords[i]);
            if (fileId != 0) {
                setup.mTextures[i] = mCache.GetTexture(fileId);
                setup.mTexturePalettes[i] = mCache.GetPalette(fileId + 1);
            }
        }
    }
    setup.mEffectId = effectId;
    CEnvEffMassEmitter *emitter = new CEnvEffMassEmitter();
    emitter->Reset();
    emitter->Setup(&setup);
    emitter->mDrawSortKey = row != NULL                                      ? row->mDrawOrder
                            : effectId == ENV_EFFECT_CHAPTER_28_AREA_LOWER   ? 0x100
                            : effectId == ENV_EFFECT_CHAPTER_28_AREA_UPPER   ? 0x8c
                            : effectId == ENV_EFFECT_CHAPTER_28_POINTS_LOWER ? 0x100
                            : effectId == ENV_EFFECT_CHAPTER_28_POINTS_UPPER ? 0x8c
                                                                             : 0x800;
    mEffects[slot] = emitter;
    if (emitter != NULL) {
        mEffectIds[slot] = effectId;
    }
    return slot;
}

const struct MassEmitterRow *EnvEffectManage::FillMassEmitterParams(s32 effectId, struct MassEmitterSetup *block) {
    const struct MassEmitterRow *row;
    const struct MassEmitterRow *found;
    s32 rowId;

    row = gMassEmitterRows;
    found = NULL;
    for (rowId = 0x4a; rowId != 0; rowId = row->mEffectId) {
        if (rowId == effectId) {
            found = row;
            break;
        }
        row++;
    }
    if (!found) {
        return found;
    }
    block->mKind = found->mKind;
    block->mTiltDegrees = found->mTiltDegrees;
    block->mAnglePerCall = found->mAnglePerCall;
    block->mRadius = found->mRadius;
    block->mMaxRadius = found->mMaxRadius;
    block->mPartParticleCount = found->mPartParticleCount;
    block->mPartCapacity = found->mPartCapacity;
    block->mAnglePerParticle = found->mAnglePerParticle;
    block->mStartAngle = found->mStartAngle;
    block->mEndAngle = found->mEndAngle;
    block->mPolygonId = found->mPolygonId;
    return found;
}

void EnvEffectManage::ResetSpawnParams() {
    mSpawnParams.Init();
}

void EnvEffectManage::SetSpawnScale(s32 percentX, s32 percentY) {
    s32 fxPercentX __attribute__((aligned(4)));
    s32 fxPercentY;

    fxPercentX = percentX << 0xc;
    fxPercentY = percentY << 0xc;
    mSpawnParams.mScaleX = (((s64) fxPercentX << 0xc) / 0x64000);
    mSpawnParams.mScaleY = (((s64) fxPercentY << 0xc) / 0x64000);
}

void EnvEffectManage::SetSpawnPoints(struct Vec2 start, struct Vec2 end) {
    mSpawnParams.mPosition.mX = start.mX;
    mSpawnParams.mPosition.mY = start.mY;
    mSpawnParams.mEndPosition.mX = end.mX;
    mSpawnParams.mEndPosition.mY = end.mY;
}

void EnvEffectManage::SpawnWithParams(s32 effectId, s32 frames) {
    u16 travelFrames;

    mSpawnParams.mEffectId = effectId;
    travelFrames = frames;
    mSpawnParams.mTravelFrames = travelFrames;
    if (mSpawnParams.mDuration == ENV_EFFECT_VALUE_UNSET) {
        mSpawnParams.mDuration = travelFrames;
    }
    if (effectId == ENV_EFFECT_SKY_RAY_LARGE) {
        mSpawnParams.mSortsByY = FALSE;
        mSpawnParams.mDrawOrder = 0x800;
    }
    gEnvEffectManage.SpawnEffect(((EnvEffectParams *) &mSpawnParams));
}

void EnvEffectManage::SpawnBetween(s32 effectId, struct Vec2 start, struct Vec2 end, s32 duration) {
    EnvEffectParams params;

    params.mEffectId = effectId;
    params.mPosition.mX = start.mX;
    params.mPosition.mY = start.mY;
    params.mEndPosition.mX = end.mX;
    params.mEndPosition.mY = end.mY;
    params.mDuration = duration;
    gEnvEffectManage.SpawnEffect(&params);
}

void EnvEffectManage::SetSpawnTiming(u32 interval, s32 duration) {
    mSpawnParams.mInterval = interval;
    mSpawnParams.mDuration = duration;
}

void EnvEffectManage::AddActorEmitter(CActor *actor, s32 unused, u16 angle, u16 unusedSecond, s32 speedPercent) {
    struct ActorEmitter *record __attribute__((aligned(4)));
    s32 i;

    record = mActorEmitters;
    i = 0;
    while (i < 4) {
        if (record->mIsActive == FALSE) {
            record->mSpeed = (((s64) (speedPercent << 0xc) << 0xc) / 0x64000);
            record->mUnused0A = unusedSecond;
            record->mAngle = angle;
            record->mUnused04 = unused;
            record->mActor = actor;
            record->mIsActive = TRUE;
        }
        i++;
    }
}

void EnvEffectManage::RemoveActorEmitter(CActor *actor) {
    s32 i __attribute__((aligned(4)));
    s32 isActive;
    CActor *recordActor;
    struct ActorEmitter *record;

    i = 0;
    record = mActorEmitters;
    while (i < 4) {
        i++;
        isActive = record->mIsActive;
        if (isActive == 1) {
            recordActor = record->mActor;
            if (recordActor == actor) {
                record->mActor = NULL;
                record->mIsActive = FALSE;
            }
        }
    }
}

void EnvEffectManage::UpdateActorEmitter(s32 recordIndex) {
    s32 y;
    s32 x;
    struct ActorEmitter *record;
    CActor *actor;
    s32 pointBit;
    s32 i;
    struct Vec2 effectPosition __attribute__((aligned(4)));

    record = mActorEmitters;
    actor = record->mActor;
    effectPosition.mX = 0;
    effectPosition.mY = 0;
    if (recordIndex > 3) {
        return;
    }
    if (!actor) {
        return;
    }
    EnvEffectParams params;
    params.mEffectId = ENV_EFFECT_ACTOR_EMITTER_PARTICLE;
    for (pointBit = 1, i = 0; i < 4; pointBit <<= 1, i++) {
        CellAnimPlayer *animPlayer = &actor->mAnimPlayer;
        if (pointBit & animPlayer->mNewPointMask) {
            s16 *point = (s16 *) animPlayer->GetPoint(i);
            if (point) {
                x = point[0];
                y = point[1];
                effectPosition.mX = actor->GetPosition()->mX + (x << 4);
                s32 height = actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset;
                effectPosition.mY = actor->GetPosition()->mY - height + (y << 4);
                params.mPosition.mX = effectPosition.mX;
                params.mPosition.mY = effectPosition.mY;
                params.mAngle = record->mAngle;
                params.mSpeed = record->mSpeed;
                gEnvEffectManage.SpawnEffect((&params));
            }
        }
    }
    if (actor->mAnimPlayer.IsAnimEnded() == 1) {
        RemoveActorEmitter(record->mActor);
    }
}

void EnvEffectManage::SetLensFlareKind(s32 kind, s32 value) {
    u32 slot;
    CEnvEffectBase *effect;

    s32 i __attribute__((aligned(4))) = 0;
    while (i < 2) {
        slot = FindEffectSlot(ENV_EFFECT_LENS_FLARE, i, 0);
        if (slot != -1) {
            effect = mEffects[slot];
            effect->SetLensFlareKind((u16) kind, (u16) value);
        }
        i++;
    }
    mLensFlareKind = kind;
}

s32 CEnvEffectBase::SetLensFlareKind(s32 kind, s32 frames) {}

void EnvEffectManage::AddEffectAt(s32 effectId, s32 screenX, s32 screenY, CSkyActor *actor, s32 instanceIndex) {
    s32 fxY;
    s32 fxX;

    if (effectId == ENV_EFFECT_CHAPTER_24_SCALING_ORBIT_FRONT || effectId == ENV_EFFECT_CHAPTER_24_ORBIT_FRONT ||
        effectId == ENV_EFFECT_CHAPTER_24_SCALING_ORBIT_BACK || effectId == ENV_EFFECT_CHAPTER_38_CONVERGE ||
        effectId == ENV_EFFECT_CHAPTER_38_BURST || effectId == ENV_EFFECT_SKY_RAY_GROUP_SECOND ||
        effectId == ENV_EFFECT_CHAPTER_28_AREA_LOWER || effectId == ENV_EFFECT_CHAPTER_28_AREA_UPPER ||
        effectId == ENV_EFFECT_CHAPTER_28_POINTS_LOWER || effectId == ENV_EFFECT_CHAPTER_28_POINTS_UPPER ||
        effectId == ENV_EFFECT_CHAPTER_34_FLASHING_ORBIT_FRONT ||
        effectId == ENV_EFFECT_CHAPTER_34_FLASHING_ORBIT_BACK || effectId == ENV_EFFECT_CHAPTER_34_AREA ||
        effectId == ENV_EFFECT_CHAPTER_34_DIMMABLE_ORBIT_FRONT ||
        effectId == ENV_EFFECT_CHAPTER_34_DIMMABLE_ORBIT_BACK || effectId == ENV_EFFECT_CHAPTER_34_RADIAL_UP_LEFT ||
        effectId == ENV_EFFECT_CHAPTER_34_RADIAL_UP_RIGHT || effectId == ENV_EFFECT_CHAPTER_34_RADIAL_FRONT ||
        effectId == ENV_EFFECT_CHAPTER_34_RADIAL_BACK || effectId == ENV_EFFECT_CHAPTER_34_RADIAL_SIDE_RIGHT ||
        effectId == ENV_EFFECT_CHAPTER_34_RADIAL_SIDE_LEFT || effectId == ENV_EFFECT_CHAPTER_24_RISING_SPIRAL) {
        AddMassEmitter(effectId, screenX, screenY);
        return;
    }
    if (effectId == ENV_EFFECT_SKY_RAY_LARGE || effectId == ENV_EFFECT_CHAPTER_38_PULSING_PRIM ||
        effectId == ENV_EFFECT_ACTOR_CONE || effectId == ENV_EFFECT_ACTOR_CONE_GROWING ||
        effectId == ENV_EFFECT_FLARE_GLOW || effectId == ENV_EFFECT_FLARE_GLOW_SPINNING ||
        effectId == ENV_EFFECT_SKY_ENEMY_GLOW || effectId == ENV_EFFECT_SKY_ENEMY_GLOW_SPINNING ||
        effectId == ENV_EFFECT_VOLCANO_ALT_DELAYED || effectId == ENV_EFFECT_CHAPTER_38_GROWING_PRIM ||
        effectId == ENV_EFFECT_CHAPTER_38_GROWING_PRIM_ALT || effectId == ENV_EFFECT_CHAPTER_29_COLOR_BURST ||
        effectId == 0x8b || effectId == ENV_EFFECT_CHAPTER_9_LOOP_EMITTER || effectId == 0x95 || effectId == 0x92 ||
        effectId == 0x93 || effectId == ENV_EFFECT_LANDING_DUST_EMITTER ||
        effectId == ENV_EFFECT_ELECTRIC_SPARK_SMALL || effectId == ENV_EFFECT_CHAPTER_38_SMALL_PRIM ||
        effectId == ENV_EFFECT_CHAPTER_38_WIDE_PRIM || effectId == ENV_EFFECT_TRAVEL_EMITTER_PINK_TALL ||
        effectId == ENV_EFFECT_TRAVEL_EMITTER_PINK_WIDE || effectId == ENV_EFFECT_CHAPTER_34_TRAVEL_EMITTER ||
        effectId == ENV_EFFECT_CHAPTER_34_PINK_CLOUD || effectId == ENV_EFFECT_MASS_EMITTER_PARTICLE ||
        effectId == ENV_EFFECT_DIVE_SPLASH || effectId == ENV_EFFECT_CHAPTER_11_ELECTRICITY ||
        effectId == ENV_EFFECT_ROAR || effectId == ENV_EFFECT_SKY_EVENT_10_LIGHT_RED ||
        effectId == ENV_EFFECT_SKY_EVENT_10_LIGHT_BLUE || effectId == ENV_EFFECT_SKY_EVENT_10_LIGHT_YELLOW ||
        effectId == ENV_EFFECT_SKY_EVENT_10_ACTOR_PRIM || effectId == ENV_EFFECT_POKEMON_TELEPORT_ALT ||
        effectId == ENV_EFFECT_POKEMON_TELEPORT_BIG || effectId == ENV_EFFECT_SKY_RAY_GROUP_THIRD ||
        effectId == ENV_EFFECT_POKEMON_TELEPORT) {
        EnvEffectParams params;

        fxX = screenX << 0xc;
        fxY = screenY << 0xc;
        if (instanceIndex != -1) {
            params.mInstanceIndex = instanceIndex;
        }
        params.mEffectId = effectId;
        params.mPosition.mX = fxX;
        params.mPosition.mY = fxY;
        params.mActor = actor;
        SpawnEffect((&params));
        return;
    }
    AddEffect(effectId);
}

void EnvEffectManage::AddEffectAtWrapper(s32 effectId, s32 screenX, s32 screenY, s32 instanceIndex) {
    AddEffectAt(effectId, screenX, screenY, 0, instanceIndex);
}

void EnvEffectManage::SetEffectColor(u32 effectId, s32 instanceIndex, s32 red, s32 blue, s32 green) {
    s32 i;
    CEnvEffectEmitterBase *candidateEmitter;
    CEnvEffectEmitterBase *indexEmitter;
    CEnvEffectEmitterBase *emitter;
    s32 j;
    CEnvEffectBase *candidatePrim;
    CEnvEffectBase *paramPrim;
    s32 slot;
    CEnvEffectBase *effect;

    for (i = 0; i < 0x14; i++) {
        candidateEmitter = mEmitters[i];
        if (candidateEmitter && effectId == candidateEmitter->GetEffectId()) {
            indexEmitter = mEmitters[i];
            if (instanceIndex == indexEmitter->GetInstanceIndex()) {
                emitter = mEmitters[i];
                emitter->SetColor(red, green, blue);
            }
        }
    }
    for (j = 0; j < 0x54; j++) {
        candidatePrim = mParamPrims[j];
        if (candidatePrim && effectId == candidatePrim->GetEffectId()) {
            paramPrim = mParamPrims[j];
            if (instanceIndex == paramPrim->mInstanceIndex) {
                paramPrim->SetColor(red, green, blue);
            }
        }
    }
    slot = FindEffectSlot(effectId, instanceIndex, 0);
    if (slot == -1) {
        return;
    }
    effect = mEffects[slot];
    effect->SetColor(red, green, blue);
}

s32 EnvEffectManage::LoadEffectTextureAsync(s32 effectId) {
    s32 fileId __attribute__((aligned(4)));
    const struct EffectTextureRow *row;
    s32 i;

    fileId = -1;
    row = gEffectTextureRows;
    for (i = 0; i < 0x81; row++, i++) {
        if (row->mEffectId == effectId) {
            ZeroedEnvParticleSetup block;
            block.mParamRecord = &mParamTable->mRecords[row->mParamIndex];
            block.mAnimRecord = &mAnimTable->mRecords[block.mParamRecord->mAnimIndex];
            fileId = SetupEffectFiles(&block, 1, 1);
            break;
        }
    }
    return fileId;
}

BOOL EnvEffectManage::IsEffectTextureLoaded(s32 effectId) {
    s32 isLoaded __attribute__((aligned(4)));
    const struct EffectTextureRow *row;
    s32 fileId;

    isLoaded = 0;
    s32 i = 0;
    row = gEffectTextureRows;
    while (i < 0x81) {
        if (row->mEffectId == effectId) {
            fileId = GetTextureFileId(&mParamTable->mRecords[row->mParamIndex]);
            if (mCache.GetTexture(fileId) != 0 && mCache.GetPalette(fileId + 1) != 0) {
                isLoaded = 1;
                break;
            }
            break;
        }
        row++;
        i++;
    }
    return isLoaded;
}

void EnvEffectManage::FreeEffectTexture(s32 effectId) {
    const struct EffectTextureRow *row __attribute__((aligned(4)));
    s32 i;
    s32 fileId;

    row = gEffectTextureRows;
    i = 0;
    while (i < 0x81) {
        if (row->mEffectId == effectId) {
            fileId = GetTextureFileId(&mParamTable->mRecords[row->mParamIndex]);
            mCache.FreeTexture(fileId);
            mCache.FreePalette(fileId + 1);
        }
        row++;
        i++;
    }
}

static inline u32 Low16(u32 x) {
    return (x << 16) >> 16;
}
static inline u32 Off(u32 x) {
    return ((x << 16) >> 16) << 3;
}
static inline u16 Lo(s32 x) {
    return x;
}
