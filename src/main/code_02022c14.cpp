#include "unk_plain_types.h"
#include "main/code_020228ec.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0203068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202815c.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02023c74.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "mi_memory.h"
#include "main/code_02023f64.h"
#include "main/code_02029ac4.h"
#include "main/code_0202b3ec.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203a9c8.h"
#include "main/code_0203b5f8.h"
#include "types.h"
#include "main/code_0201cfa4.h"
#include "main/code_02024ca4.h"
#include "main/code_0203135c.h"
#include "main/code_02031c6c.h"
#include "main/code_02039e60.h"
#include "unk_virtuals.h"
#include "main/code_02006ae4.h"
#include "main/code_0203271c.h"
#include "main/code_02036460.h"
#include "main/code_0203c224.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203ce5c.h"
#include "main/code_0203577c.h"
#include "main/code_02037054.h"
#include "main/code_02010000.h"
#include "main/data_020a8730.h"
#include "main/code_02012214.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fcc.h"
#include "main/code_0201f814.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"

struct MapEffectCount {
    /* 0 */ u16 mUnk_00;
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

extern const struct MapEffectCount gMapEffectCounts[11];

void EnvEffectManage::LoadMapEffects(FieldMapParams *mapData) {
    s32 createActors;
    s32 i;
    u32 effectCount;
    u16 index;
    s32 effectId;

    ReleaseAll();
    createActors = mapData && mapData->mMapLetterIndex == 1;
    mCache.Setup(TRUE, createActors);
    LoadEffectFiles(0x10e);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x211e);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(0x211f);
    mEmitterTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x2120);
    mMapParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x2121);
    mMapAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(0x2122);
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
        if (mapData->mMapId == gMapEffectCounts[i].mUnk_00) {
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
    LoadEffectFiles(0x10f);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x211e);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(0x211f);
    mEmitterTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x2120);
    gEnvEffectManage.AddWeather(weather, drawOrder, 0);
    SetupEffectTexture(0xa2, 0);
    SetupEffectTexture(0xa4, 0);
}

void EnvEffectManage::LoadBaseEffects() {
    ReleaseAll();
    mCache.Setup(TRUE, FALSE);
    LoadEffectFiles(0x110);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x211e);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(0x211f);
    mEmitterTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x2120);
    InitPools();
    SetupEffectTexture(0xa2, 0);
    SetupEffectTexture(0xa4, 0);
}

void EnvEffectManage::LoadWaterEffects() {
    ReleaseAll();
    mCache.Setup(TRUE, FALSE);
    LoadEffectFiles(0x10f);
    LoadEffectFiles(0x111);
    mParamTable = (struct EnvEffectParamFile *) mCache.GetFileData(0x211e);
    mAnimTable = (struct EnvEffectAnimFile *) mCache.GetFileData(0x211f);
    InitPools();
    AddEffectInstance(0x1e, 0);
}

void EnvEffectParamsBase::Init() {
    mSortsByY = TRUE;
    mDrawOrder = 0;
    mAngle = 0xffff;
    mUnused0C = 0xffff;
    mDuration = 0xffff;
    mStartDelay = 0xffff;
    mUnused06 = 0xffff;
    mHeight = 0xffff;
    mScaleY = 0;
    mScaleX = 0;
    mSpeed = 0;
    mPosition.mX = 0xffff;
    mPosition.mY = 0xffff;
    mEndPosition.mX = 0xffff;
    mEndPosition.mY = 0xffff;
    mRepeatMode = 0;
    mFlipMode = 0;
    mPolygonId = -1;
    mFlipFlags = 0;
    mTravelFrames = 0x3c;
    mInstanceIndex = 0;
    mColor = 0x7fff;
    mActor = NULL;
    mEffectId = 3;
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
            self->mEmitters[j]->Update(emitterId == 0x10c ? particleElapsed : elapsed);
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
                self->mParamPrims[i]->Update(paramPrimId == 0x10b ? particleElapsed : elapsed);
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

void CEnvEffectBase::Update(u32 a1) {}

s32 CEnvEffectBase::IsDone() {
    return mIsDone;
}

void CEnvEffectBase::FadeOut(s32 a1) {}

void CEnvEffectBase::FadeIn(s32 a1) {}

void CEnvEffectEmitterBase::Update(s32 a1) {}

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
    if (effectId == 0xef && FindEffectSlot(effectId, 0, 0) != -1) {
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

    if (effectId == 4) {
        partCount = 2;
        parts = gEffectParts04;
    } else if (effectId == 5) {
        partCount = 6;
        parts = gEffectParts05;
    } else if (effectId == 7) {
        partCount = 2;
        parts = gEffectParts07;
    } else if (effectId == 6) {
        partCount = 1;
        parts = gEffectParts06;
    } else if (effectId == 0xb) {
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
            if (parts[i].mEffectId != 0xf1) {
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

extern const struct EffectPartCount gEffectPartCounts[4];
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
    if (params->mColor != 0x7fff) {
        block.mColor = params->mColor;
    } else {
        block.mColor = block.mParamRecord->mRed | (block.mParamRecord->mGreen << 5) | (block.mParamRecord->mBlue << 10);
    }
    SetupEffectFiles(&block, 0, 0);
    ids = mParamPrimIds;
    for (i = 0; i < 84; i++) {
        if (*ids == 0) {
            CEnvEffectBase *paramPrim;

            if (params->mEffectId == 0) {
                *ids = 3;
            } else if (params->mEffectId == 0x28) {
                *ids = 0x10b;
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
    if (effectId == 0x2c || (emitsParticles = mEmitsParticles) == 0) {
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

            *ids = params->mEffectId == 0 ? 3 : params->mEffectId;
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
                if (effectId == 0x2a || effectId == 0x28 || effectId == 0x2d || effectId == 0x27) {
                    mEmitterIds[slot] = 0x10c;
                } else {
                    mEmitterIds[slot] = effectId;
                }
            }
        }
    }
    return slot;
}

void CEnvEffectEmitterBase::SetupFromParams(EnvEffectParams *a1, struct ZeroedEnvParticleSetup *a2) {}

static inline u16 RandGlobalBelowTwin(u32 max) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    return (gRandContext.mValue >> 16) * max >> 16;
}

static inline void AddToPoint(struct EnvEffectPoint *point, struct EnvEffectPoint *offset) {
    s32 c[2];

    c[0] = point->mX + ((s32 *) offset)[0];
    c[1] = point->mY + ((s32 *) offset)[1];
    *point = *(struct EnvEffectPoint *) c;
}

CEnvEffectBase *EnvEffectManage::CreateEffect(s32 effectId, EnvEffectParams *params, s32 partIndex) {
    BOOL isHandled = FALSE;
    CEnvEffectBase *effect = 0;

    switch (effectId) {
        case 0xe3:
        case 0xe5:
            params->mFlipFlags = ENV_QUAD_FLIP_S;
            isHandled = TRUE;
            break;
        case 0xd6:
            params->mAngle = 0xc000;
            params->mSpeed = 0x600;
            isHandled = TRUE;
            break;
        case 0xd7:
            params->mAngle = 0xc000;
            params->mSpeed = 0x800;
            isHandled = TRUE;
            break;
        case 0xd8:
            params->mAngle = 0xc000;
            params->mSpeed = 0x1000;
            isHandled = TRUE;
            break;
        case 0xd9:
            params->mAngle = 0xc000;
            params->mSpeed = 0x1400;
            isHandled = TRUE;
            break;
        case 0xc7:
        case 0xc8:
            params->mAngle = 0xc000;
            params->mSpeed = 0xa00;
            isHandled = TRUE;
            break;
        case 0x190:
        case 0x191:
        case 0x192:
            isHandled = TRUE;
            break;
        case 0x194:
        case 0x195:
            params->mAngle -= 0x8000;
            params->mSpeed = ((s64) params->mEmitSpeed << 12) / 0x8000;
            isHandled = TRUE;
            break;
        case 0x196:
            if (partIndex != 0) {
                params->mAngle -= 0x8000;
                params->mSpeed = ((s64) params->mEmitSpeed << 12) / 0x8000;
                params->mStartDelay = partIndex << 2;
            }
            isHandled = TRUE;
            break;
        case 0x91: {
            struct EnvEffectPoint f;
            if (partIndex == 1) {
                f.mX = (8 - RandGlobalBelowTwin(4)) << 12;
                f.mY = 0x4000;
            } else {
                f.mX = (8 - RandGlobalBelowTwin(4)) << 12;
                f.mY = -0x1c000;
            }
            AddToPoint(&params->mPosition, &f);
            break;
        }
        case 0x8f:
            gSoundManager.StartSeqArc(0xa4);
            break;
        case 0x90: {
            struct EnvEffectPoint f;
            if (partIndex == 1) {
                f.mX = (12 - RandGlobalBelowTwin(4)) << 12;
                f.mY = (RandGlobalBelowTwin(4) + 4) << 12;
            } else if (partIndex == 2) {
                f.mX = (-12 - RandGlobalBelowTwin(8)) << 12;
                f.mY = (-4 - RandGlobalBelowTwin(4)) << 12;
            } else {
                f.mX = 0;
                f.mY = 0x8000;
                gSoundManager.StartSeqArc(0xa4);
            }
            AddToPoint(&params->mPosition, &f);
            break;
        }
        case 0x193: {
            EnvEffectParams f;
            f.mParamIndex = 10;
            f.mEffectId = params->mEffectId;
            f.mPosition = params->mPosition;
            f.mSortsByY = TRUE;
            AddEmitter(f.mParamIndex, &f);
            isHandled = TRUE;
            break;
        }
        case 0xe: {
            struct EnvParticleSetup f;
            FillEffectSetup(effectId, &f);
            f.mX = params->mPosition.mX >> 12;
            f.mY = params->mPosition.mY >> 12;
            effect = new CEnvEffectRoar();
            effect->Reset();
            effect->Setup(&f);
            effect->mDrawSortKey = 0x809;
            break;
        }
        case 0x34:
            gSoundManager.StartSeqArc(0x1de);
            break;
        case 0x33:
            params->mRepeatMode = 2;
            break;
    }
    switch (effectId) {
        case 0x7e:
        case 0x7f:
        case 0x80: {
            struct EnvParticleSetup f;
            FillEffectSetup(effectId, &f);
            f.mX = params->mPosition.mX >> 12;
            f.mY = params->mPosition.mY >> 12;
            effect = new CEnvEffectPokemonTeleport();
            effect->Reset();
            effect->mInstanceIndex = params->mInstanceIndex;
            effect->Setup(&f);
            effect->mDrawSortKey = f.mDrawOrder;
            effect->SetEffectId(effectId);
            break;
        }
        case 0x8b:
            params->mDuration = 0xb4;
            AddEmitterForEffect(params);
            break;
        case 0x9c:
            params->mDuration = 0;
            AddEmitterForEffect(params);
            break;
        case 0x8a:
            params->mSortsByY = FALSE;
            params->mDrawOrder = 0x400;
            params->mDuration = 1;
            AddEmitterForEffect(params);
            break;
        case 0x95:
            params->mDuration = 1;
            AddEmitterForEffect(params);
            break;
        case 0x8e:
            params->mDuration = 8;
            AddEmitterForEffect(params);
            break;
        case 0xf3:
        case 0xf5: {
            struct EncounterSetup f;
            f.mEffectId = effectId;
            f.mX = params->mPosition.mX >> 12;
            f.mY = params->mPosition.mY >> 12;
            f.mPolygonIdOffset = 0x20;
            f.mUnused1C = 0;
            f.mUnused24 = 0x1f;
            f.mWidth = 0x20;
            f.mHeight = 0x40;
            f.mTexture = mCache.GetTexture(0x2019);
            f.mTexturePalette = mCache.GetPalette(0x201a);
            f.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&f);
            effect->mDrawSortKey = 0x100a;
            break;
        }
        case 0xf6:
        case 0xf7: {
            struct EncounterSetup f;
            f.mEffectId = effectId;
            f.mX = params->mPosition.mX >> 12;
            f.mY = params->mPosition.mY >> 12;
            f.mPolygonIdOffset = 0x20;
            f.mUnused1C = 0;
            f.mUnused24 = 0x1f;
            f.mWidth = 0x60;
            f.mHeight = 0x20;
            f.mTexture = mCache.GetTexture(0x2059);
            f.mTexturePalette = mCache.GetPalette(0x205a);
            f.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&f);
            effect->mDrawSortKey = 0x816;
            break;
        }
        case 0x8d:
            params->mUnused6A = 0x10;
            params->mDuration = 1;
            params->mColor = 0x229b;
            params->mEffectId = 0x94;
            AddEmitterForEffect(params);
            break;
        case 0x92:
        case 0x93:
        case 0x94:
            params->mDuration = 1;
            params->mUnused6A = 0x10;
            AddEmitterForEffect(params);
            break;
        case 0x108:
            effect = CreateFilter(effectId);
            break;
        case 0x5a:
        case 0x5c:
        case 0x5d:
            params->mParamIndex = 0x18;
            AddEmitter(effectId, params);
            return effect;
        case 0x59:
        case 0x5b:
            params->mParamIndex = 0x19;
            AddEmitter(effectId, params);
            return effect;
    }
    switch (effectId) {
        case 0x13:
        case 0x14:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c: {
            struct EnvParticleSetup f;
            FillEffectSetup(effectId, &f);
            effect = new CEnvEffectSnow();
            effect->Reset();
            effect->SetEffectId(effectId);
            effect->Setup(&f);
            effect->mDrawSortKey = params->mDrawOrder;
            break;
        }
        case 0x18: {
            struct EnvParticleSetup f;
            FillEffectSetup(effectId, &f);
            effect = new CEnvEffectVolcano();
            effect->Reset();
            effect->Setup(&f);
            effect->SetEffectId(effectId);
            effect->mDrawSortKey = params->mDrawOrder;
            break;
        }
        case 0x15:
        case 0x17: {
            struct EnvParticleSetup f;
            FillEffectSetup(effectId, &f);
            f.mUnk_4e = params->mWeather;
            effect = new CEnvEffectVolcano();
            effect->Reset();
            effect->Setup(&f);
            effect->SetEffectId(effectId);
            effect->mDrawSortKey = 0x1000;
            break;
        }
        case 0x12: {
            struct EnvParticleSetup f;
            FillEffectSetup(effectId, &f);
            effect = new CEnvEffectRain();
            effect->Reset();
            effect->Setup(&f);
            effect->mDrawSortKey = params->mDrawOrder;
            break;
        }
        case 0x16: {
            struct EnvParticleSetup f;
            FillEffectSetup(effectId, &f);
            CEnvEffectSnow *g = new CEnvEffectSnow();
            g->Reset();
            g->SetEffectId(0x16);
            g->Setup(&f);
            g->mDrawSortKey = params->mDrawOrder;
            effect = g;
            break;
        }
    }
    if (effect == 0 && !isHandled) {
        s32 f = AddPresetParamPrim(effectId, params, partIndex, 0);
        if (f != -1) {
            effect = mEffects[f];
        }
    }
    return effect;
}

s32 EnvEffectManage::AddPresetParamPrimWrapper(s32 effectId, EnvEffectParams *params, s32 presetNumber) {
    s32 presetId;

    presetId = effectId;
    switch (presetId) {
        case 0x34:
            gSoundManager.StartSeqArc(0x1de);
            break;
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
            presetId = 0;
            break;
    }
    return AddPresetParamPrim(presetId, params, presetNumber, 1);
}

s32 EnvEffectManage::AddEffectInstance(s32 effectId, s32 instanceIndex) {
    s32 v1;
    class CEnvEffectBase *v3;
    s32 v4;
    s32 v5;
    class CEnvEffectBase *v6;

    v1 = -1;
    for (s32 v2 = 0; v2 < 0x20; v2++) {
        if (mEffects[v2] == 0) {
            v3 = CreateEffectInstance(effectId, instanceIndex);
            mEffects[v2] = v3;
            if (v3 != 0) {
                v5 = -1;
                mEffectIds[v2] = effectId;
                if (instanceIndex != -1) {
                    mEffects[v2]->mInstanceIndex = instanceIndex;
                }
                if (effectId != 0xe9 && effectId != 0x104 && effectId != (v4 = 0x105) && effectId != (v5 = v4 + 1) &&
                    effectId != (v5 = v4 + 2) && effectId != 0xf0) {
                    v6 = mEffects[v2];
                    v6->SetVisible(FALSE, -1);
                }
                v1 = v2;
                mFollowerEffect = effectId == 0xf1 ? mEffects[v2] : 0;
            }
            break;
        }
    }
    return v1;
}

void *EnvEffectManage::GetEffectActorData(s32 effectId) {
    s32 fileId;

    fileId = -1;
    if (effectId == 0x10c - fileId) {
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
        case 0xe8: {
            SpotSetup v5;
            v5.mTexture = mCache.GetTexture(0x1fca);
            v5.mTexturePalette = mCache.GetPalette(0x1fcb);
            v5.mPulseTexture = mCache.GetTexture(0x1fd0);
            v5.mPulseTexturePalette = mCache.GetPalette(0x1fd1);
            v5.mX = v5.mY = -64;
            v5.mAlpha = 1;
            v5.mUnk_18 = v5.mUnused1C = 0;
            v5.mWidth = v5.mHeight = 64;
            effect = new CEnvEffectSpot();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = 0x80c;
            break;
        }
        case 0xf2: {
            EncounterSetup v5;
            v5.mEffectId = effectId;
            v5.mX = 128;
            v5.mY = 128;
            v5.mPolygonIdOffset = 32;
            v5.mUnused1C = 0;
            v5.mUnused24 = 31;
            v5.mWidth = 32;
            v5.mHeight = 64;
            v5.mTexture = mCache.GetTexture(0x2019);
            v5.mTexturePalette = mCache.GetPalette(0x201a);
            v5.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = 0x1080;
            break;
        }
        case 0xf3:
        case 0xf4: {
            EncounterSetup v5;
            v5.mEffectId = effectId;
            v5.mX = 128;
            v5.mY = 128;
            v5.mPolygonIdOffset = 32;
            v5.mUnused1C = 0;
            v5.mUnused24 = 31;
            v5.mWidth = 32;
            v5.mHeight = 64;
            v5.mTexture = mCache.GetTexture(0x2019);
            v5.mTexturePalette = mCache.GetPalette(0x201a);
            v5.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = 0x816;
            break;
        }
        case 0xf6:
        case 0xf7: {
            EncounterSetup v5;
            v5.mEffectId = effectId;
            v5.mX = 128;
            v5.mY = 128;
            v5.mPolygonIdOffset = 32;
            v5.mUnused1C = 0;
            v5.mUnused24 = 31;
            v5.mWidth = 96;
            v5.mHeight = 32;
            v5.mTexture = mCache.GetTexture(0x2059);
            v5.mTexturePalette = mCache.GetPalette(0x205a);
            v5.mPolygonIdOffset = -1;
            effect = new CEnvEffectEncounter();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = 0x816;
            break;
        }
        case 0xef: {
            CEnvEffectFlyBoost *v5 = new CEnvEffectFlyBoost();
            effect = v5;
            v5->ResetWithEffectId(0xef);
            break;
        }
        case 0xf0: {
            StormSetup v5;
            v5.mTexture = mCache.GetTexture(0x2039);
            v5.mTexturePalette = mCache.GetPalette(0x203a);
            v5.mSecondTexture = mCache.GetTexture(0x2035);
            v5.mSecondTexturePalette = mCache.GetPalette(0x2036);
            v5.mX = 128;
            v5.mY = 96;
            v5.mPolygonIdOffset = 15;
            v5.mUnused1C = 0;
            v5.mUnused24 = 31;
            v5.mWidth = 32;
            v5.mHeight = 32;
            effect = new CEnvEffectStorm();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = 0x80d;
            break;
        }
        case 0xff:
        case 0x101: {
            StormSmokeSetup v5;
            v5.mTexture = mCache.GetTexture(0x1fde);
            v5.mTexturePalette = mCache.GetPalette(0x1fdf);
            v5.mX = 128;
            v5.mY = 96;
            v5.mUnused24 = 15;
            v5.mWidth = 32;
            v5.mHeight = 32;
            v5.mUnused20 = 0;
            v5.mUnused28 = 31;
            v5.mEffectId = effectId;
            effect = new CEnvEffectStormSmoke();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = -224;
            break;
        }
        case 0x100: {
            StormEdgeSetup v5;
            v5.mTexture = mCache.GetTexture(0x2035);
            v5.mTexturePalette = mCache.GetPalette(0x2036);
            v5.mPolygonId = 32;
            v5.mUnused1C = 20;
            v5.mPoints = mCache.GetFileData(0x211d);
            v5.mPointCount = 48;
            effect = new CEnvEffectStormEdge();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = -256;
            effect->SetVisible(TRUE, -1);
            break;
        }
        case 0xea:
        case 0xeb: {
            EnvParticleSetup v5;
            FillEffectSetup(effectId, &v5);
            v5.mEffectId = effectId;
            effect = new CEnvEffectLenzFlare();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = v5.mDrawOrder;
            break;
        }
        case 0xf8:
        case 0xf9:
            params.Init();
            params.mEffectId = effectId;
            if (effectId == 0xf8) {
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
        case 55: {
            EnvParticleSetup v5;
            FillEffectSetup(effectId, &v5);
            effect = new CEnvEffectGimickStorm();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = 0x809;
            break;
        }
        case 46:
        case 47: {
            s32 v5 = AddPresetParamPrim(effectId, &params, 0, 1);
            if (v5 != -1) {
                CEnvEffectBase *v6 = mParamPrims[v5];
                if (v6 != NULL) {
                    v6->mInstanceIndex = instanceIndex;
                }
            }
            break;
        }
        case 50: {
            AvalancheSetup v5;
            s32 v7;
            s32 v6;
            v5.mTexture = mCache.GetTexture(0x2033);
            v5.mTexturePalette = mCache.GetPalette(0x2034);
            v5.mX = v5.mY = 0;
            for (v6 = 0; v6 < 2; v6++) {
                v5.mTextures[v6] = v5.mTexture;
                v5.mTexturePalettes[v6] = v5.mTexturePalette;
            }
            v7 = 73;
            v5.mParamRecords[0] = &paramRecords->mRecords[v7];
            v5.mAnimRecords[0] = &animRecords->mRecords[v5.mParamRecords[0]->mAnimIndex];
            v7 = 86;
            v5.mParamRecords[1] = &paramRecords->mRecords[v7];
            v5.mAnimRecords[1] = &animRecords->mRecords[v5.mParamRecords[1]->mAnimIndex];
            effect = new CEnvEffectAvalanche();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = 0x800;
            effect->SetFollowsCamera(TRUE);
            break;
        }
    }
    switch (effectId) {
        case 67: {
            EnvEffectParams v5;
            s32 v6;
            v5.mEffectId = effectId;
            v5.mParamIndex = 60;
            v5.mSortsByY = FALSE;
            v5.mDrawOrder = 192;
            v5.mPosition.mX = 0xe8000;
            v5.mPosition.mY = 0xd0000;
            v6 = AddParamPrim(&v5, 0);
            if (v6 != -1) {
                effect = mEffects[v6];
            }
            break;
        }
        case 68: {
            EnvEffectParams v5;
            s32 v6;
            v5.mEffectId = effectId;
            v5.mParamIndex = 61;
            v5.mPosition.mX = 0xe0000;
            v5.mPosition.mY = 0x58000;
            v6 = AddParamPrim(&v5, 0);
            if (v6 != -1) {
                effect = mEffects[v6];
            }
            break;
        }
    }
    switch (effectId) {
        case 29:
        case 30:
        case 33:
        case 125:
        case 233:
        case 258:
        case 260:
        case 261:
        case 262:
        case 263:
            effect = CreateFilter(effectId);
            break;
        case 95:
        case 98:
        case 101:
        case 104:
        case 107:
        case 110:
        case 113:
        case 116:
        case 119:
        case 122: {
            EnvParticleSetup v5;
            FillEffectSetup(effectId, &v5);
            effect = new CEnvEffectEventSign();
            effect->Reset();
            effect->Setup(&v5);
            effect->mDrawSortKey = v5.mDrawOrder;
            effect->SetEffectId(effectId);
            break;
        }
    }
    return effect;
}

s32 EnvEffectManage::LoadEffectFiles(s32 effectId) {
    switch (effectId) {
        case 0xe9:
            mCache.LoadTexture(0x1fcc);
            mCache.LoadPalette(0x1fcd);
            break;
        case 0xe8:
            mCache.LoadTexture(0x1fca);
            mCache.LoadPalette(0x1fcb);
            mCache.LoadTexture(0x1fd0);
            mCache.LoadPalette(0x1fd1);
            break;
        case 0xf1:
            mCache.LoadTexture(0x2019);
            mCache.LoadPalette(0x201a);
            mCache.LoadTexture(0x2059);
            mCache.LoadPalette(0x205a);
            mCache.LoadBinaryFile(0x211d);
            break;
        case 0x24:
        case 0x25:
        case 0x26:
            mCache.LoadTexture(0x2031);
            mCache.LoadPalette(0x2032);
            break;
        case 0xef:
            mCache.LoadTexture(0x2019);
            mCache.LoadPalette(0x201a);
            mCache.LoadTexture(0x1fde);
            mCache.LoadPalette(0x1fdf);
            mCache.LoadTexture(0x2035);
            mCache.LoadPalette(0x2036);
            mCache.LoadTexture(0x2039);
            mCache.LoadPalette(0x203a);
            mCache.LoadTexture(0x205b);
            mCache.LoadPalette(0x205c);
            mCache.LoadTexture(0x205d);
            mCache.LoadPalette(0x205e);
            break;
    }
    switch (effectId) {
        case 0x10f:
        case 0x110:
            mCache.LoadBinaryFile(0x211e);
            mCache.LoadBinaryFile(0x211f);
            mCache.LoadBinaryFile(0x2120);
            mCache.LoadBinaryFile(0x230e);
            break;
        case 0x10e:
            mCache.LoadActorData(0x2125);
            mCache.LoadBinaryFile(0x211e);
            mCache.LoadBinaryFile(0x211f);
            mCache.LoadBinaryFile(0x2120);
            mCache.LoadBinaryFile(0x230e);
            mCache.LoadBinaryFile(0x2121);
            mCache.LoadBinaryFile(0x2122);
            mCache.LoadBinaryFile(0x2123);
            mCache.LoadBinaryFile(0x2124);
            mCache.LoadTexture(0x2029);
            mCache.LoadPalette(0x202a);
            mCache.LoadTexture(0x2087);
            mCache.LoadPalette(0x2088);
            mCache.LoadTexture(0x1fd2);
            mCache.LoadPalette(0x1fd3);
            mCache.LoadTexture(0x1fd4);
            mCache.LoadPalette(0x1fd5);
            mCache.LoadTexture(0x1fd6);
            mCache.LoadPalette(0x1fd7);
            mCache.LoadTexture(0x1fd8);
            mCache.LoadPalette(0x1fd9);
            mCache.LoadTexture(0x1fda);
            mCache.LoadPalette(0x1fdb);
            mCache.LoadTexture(0x1fe4);
            mCache.LoadPalette(0x1fe5);
            mCache.LoadTexture(0x1fec);
            mCache.LoadPalette(0x1fed);
            mCache.LoadTexture(0x1fee);
            mCache.LoadPalette(0x1fef);
            break;
        case 0x111:
            mCache.LoadTexture(0x2029);
            mCache.LoadPalette(0x202a);
            mCache.LoadTexture(0x207b);
            mCache.LoadPalette(0x207c);
            mCache.LoadTexture(0x207d);
            mCache.LoadPalette(0x207e);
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

void CEnvEffectBase::SetPosition(struct Vec2 *a1, s32 a2) {}

s32 CEnvEffectBase::GetEffectId() {
    return mEffectId;
}

void EnvEffectManage::SetSlotPosition(s32 effectId, s32 slot, void *position) {
    EnvEffectManage *a0 = this;
    CEnvEffectBase *effect;

    if (slot < 0) {
        return;
    }
    effect = a0->mEffects[slot];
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

void CEnvEffectBase::SetAlpha(s32 a1, s32 a2) {}

s32 EnvEffectManage::IsSlotDone(s32 effectId, s32 slot) {
    CEnvEffectBase *effect;

    if (slot >= 0 && (effect = mEffects[slot])) {
        return effect->IsDone();
    }
    return 1;
}

void EnvEffectManage::SetSlotScale(s32 effectId, s32 slot, s32 scaleX, s32 scaleY) {
    CEnvEffectBase *effect;
    struct Vec2 sp0;

    if (slot < 0) {
        return;
    }
    effect = mEffects[slot];
    if (!effect) {
        return;
    }
    sp0.mX = scaleX;
    sp0.mY = scaleY;
    effect->SetScale(&sp0, -1);
}

void CEnvEffectBase::SetScale(struct Vec2 *a1, s32 a2) {}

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

const u16 gTextureGroupFileIds[5] = {0x1fca, 0x1fca, 0x2117, 0x1ff3, 0x2126};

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

void CEnvEfParamPrim::SetAlpha(s32 a1, s32 a2) {
    mAlpha = a1;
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

void CEnvEfParamPrim::SetAngle(s32 a1, s32 a2) {
    mIsRotated = 1;
    mRotationAngle = a1;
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

void CEnvEffectEmitterBase::SetDrawOrder(s32 a1) {}

void EnvEffectManage::SetEffectVisible(s32 effectId, s32 visible, s32 instanceIndex) {
    s32 v1;

    if (effectId == 0xef) {
        instanceIndex = 0;
    }
    for (v1 = 0; v1 < 0x20; v1++) {
        CEnvEffectBase **v3 = mEffects;

        if (v3[v1] != 0 && effectId == v3[v1]->GetEffectId() && instanceIndex == v3[v1]->mInstanceIndex) {
            v3[v1]->SetVisible(visible, 0);
        }
    }
}

void EnvEffectManage::SetEffectAxisAngle(s32 axis, s32 effectId, s32 angle, s32 instanceIndex) {
    s32 searchId;
    s32 v2;
    s32 v3;
    s32 v4;
    CEnvEffectBase *v5;
    CEnvEffectBase *v6;
    CEnvEffectBase *v7;
    s32 v8;
    CEnvEffectBase *v9;
    CEnvEffectBase *v10;
    CEnvEffectBase *v11;
    s32 v12;
    CEnvEffectBase *v13;
    CEnvEffectBase *v14;
    CEnvEffectBase *v15;

    searchId = effectId;
    v2 = 1;
    if (searchId == 5) {
        v2 = 0xa;
        searchId = 0xeb;
    }
    for (v3 = 0; v3 < v2; v3++) {
        v4 = FindEffectSlot(searchId, v3, 0);
        if (v4 != -1) {
            if (axis == 0) {
                v7 = mEffects[v4];
                v7->SetAngleX(angle);
            } else if (axis == 1) {
                v6 = mEffects[v4];
                v6->SetAngleY(angle);
            } else if (axis == 2) {
                v5 = mEffects[v4];
                v5->SetAngleZ(angle);
            }
        }
    }
    if (searchId != 0xea) {
        return;
    }
    v8 = FindEffectSlot(0xf8, 0, 1);
    if (v8 != -1) {
        if (axis == 0) {
            v11 = mEffects[v8];
            v11->SetAngleX(angle);
        } else if (axis == 1) {
            v10 = mEffects[v8];
            v10->SetAngleY(angle);
        } else if (axis == 2) {
            v9 = mEffects[v8];
            v9->SetAngleZ(angle);
        }
    }
    v12 = FindEffectSlot(0xf9, 0, 1);
    if (v12 == -1) {
        return;
    }
    if (axis == 0) {
        v13 = mEffects[v12];
        v13->SetAngleX(angle);
        return;
    }
    if (axis == 1) {
        v14 = mEffects[v12];
        v14->SetAngleY(angle);
        return;
    }
    if (axis != 2) {
        return;
    }
    v15 = mEffects[v12];
    v15->SetAngleZ(angle);
}

void CEnvEffectBase::SetAngleX(s32 a1) {}

void CEnvEffectBase::SetAngleY(s32 a1) {}

void CEnvEffectBase::SetAngleZ(s32 a1) {}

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
    s32 v1;
    s32 v4;
    CEnvEffectEmitterBase *v5;
    s32 v7;
    CEnvEffectBase *v8;
    s32 v11;
    CEnvEffectEmitterBase *v12;
    s32 v14;
    s32 v15;

    if (effectId == 0x9c) {
        for (v1 = 0; v1 < 0x14; v1++) {
            if (effectId == mEmitterIds[v1]) {
                if (instanceIndex == mEmitters[v1]->GetInstanceIndex()) {
                    if (running == 1) {
                        mEmitters[v1]->Start();
                    } else {
                        mEmitters[v1]->Stop();
                    }
                }
            }
        }
        return;
    }
    if ((u32) (effectId - 0x59) <= 4) {
        for (v4 = 0; v4 < 0x14; v4++) {
            v5 = mEmitters[v4];
            if (v5 && effectId == mEmitterIds[v4]) {
                if (running == 1) {
                    v5->Start();
                } else {
                    v5->Stop();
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
    if (effectId >= 0xa5 && effectId <= 0xb7) {
        for (v7 = 0; v7 < 0x20; v7++) {
            v8 = mEffects[v7];
            if (v8 && effectId == v8->GetEffectId()) {
                if (running == 1) {
                    mEffects[v7]->Start();
                } else {
                    mEffects[v7]->Stop();
                }
            }
        }
        for (v11 = 0; v11 < 0x14; v11++) {
            v12 = mMapEmitters[v11];
            if (v12 && effectId == v12->GetEffectId()) {
                if (running == 1) {
                    mMapEmitters[v11]->Start();
                } else {
                    mMapEmitters[v11]->Stop();
                }
            }
        }
        return;
    }
    for (v14 = 0; v14 < 0xa; v14++) {
        v15 = FindEffectSlot(effectId, v14, 0);
        if (v15 != -1) {
            if (running == 1) {
                mEffects[v15]->Start();
            } else {
                mEffects[v15]->Stop();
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
    if (effectId == 5) {
        effectId = 0xeb;
    }
    SetEffectRunning(1, effectId, instanceIndex);
}

void EnvEffectManage::StopEffect(s32 effectId, s32 instanceIndex) {
    if (effectId == 5) {
        effectId = 0xeb;
    }
    if (effectId == 0x22) {
        effectId = 0x21;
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

void CEnvEffectBase::SetParams(EnvEffectParams *a1) {}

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
    s32 v4;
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
    for (v4 = 0; v4 < 4; v4++) {
        block->mTextures[v4] = 0;
        block->mTexturePalettes[v4] = 0;
        record = block->mParamRecords[v4];
        if (record != 0 && (fileId = GetTextureFileId(record)) != 0) {
            if (deferred == 0) {
                mCache.LoadTexture(fileId);
                mCache.LoadPalette(fileId + 1);
            } else {
                mCache.LoadTextureAsync(fileId);
                mCache.LoadPaletteAsync(fileId + 1);
            }
            block->mTextures[v4] = mCache.GetTexture(fileId);
            block->mTexturePalettes[v4] = mCache.GetPalette(fileId + 1);
        }
    }
    return fileId;
}

extern const u16 gTextureGroupFileIds[];

s32 EnvEffectManage::GetTextureFileId(struct EnvEffectParamRecord *record) {
    s32 ks;

    ks = gTextureGroupFileIds[record->mTextureGroup];
    ks += (record->mTextureNumber - 1 << 1);
    return ks;
}

CEnvEffectPrimTri *EnvEffectManage::CreatePrimTri(struct PrimTriDescription *description) {
    struct EnvEffectModelFile *modelData;
    CEnvEffectPrimTri *effect;
    CEnvEffectPrimTri *v4;
    u32 v5;
    CEnvEffectPrimTri *v7;
    CEnvEffectPrimTri *v9;
    struct EnvEffectModelFile *v10;
    struct EnvEffectModelFile *v11;
    s32 v12;
    struct EnvEffectModelFile *v13;
    CEnvEffectPrimTri *v14;
    CEnvEffectPrimTri *v15;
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
    if (description->mKind == 0) {
        effect = new CEnvEffectPrimTri;
        v4 = effect;
        v4->Reset();
    }
    v5 = description->mKind;
    if (v5 >= 3) {
        effect = new CEnvEffectMorpthPrimTri;
        v9 = effect;
        v9->Reset();
        v10 = mCache.GetFileData(description->mGoalFileId);
        setup.mGoalFile = (struct MorphModelFile *) v10;
        setup.mGoalTriangleCount = v10->mEntryCount;
        setup.mEndFrame = description->mEndFrame;
        setup.mFadeOutFrame = description->mFadeOutFrame;
        setup.mUnk_64 = description->mUnk_34;
        v11 = mCache.GetFileData(description->mWeightFileId);
        setup.mWeightFile = (u8 *) v11;
        setup.mWeightCount = v11->mEntryCount;
        v12 = description->mScrollFileId;
        if (v12 == 0) {
            setup.mHasScrollTable = FALSE;
        } else {
            v13 = mCache.GetFileData(v12);
            setup.mScrollFile = (u8 *) v13;
            setup.mScrollCount = v13->mEntryCount;
            setup.mHasScrollTable = TRUE;
        }
        if (description->mKind == 3) {
            setup.mFades = TRUE;
        } else {
            setup.mFades = FALSE;
        }
    } else if (v5 == 2) {
        effect = new CEnvEffectPrimTriSurfaceWater;
        v7 = effect;
        v7->Reset();
    }
    v14 = effect;
    v14->Setup(&setup);
    v15 = effect;
    effect->mDrawSortKey = description->mDrawOrder;
    v15->SetVisible(TRUE, -1);
    return effect;
}

void EnvEffectManage::AddWeather(s32 weather, s32 drawOrder, s32 mapId) {
    EnvEffectParams sp0;

    switch (weather) {
        case 3:
        case 0xa:
        case 0xb:
        case 0xf:
            mCache.LoadTexture(0x2115);
            mCache.LoadPalette(0x2116);
            AddEffectInstance(0x106, -1);
            if (weather == 3) {
                sp0.mEffectId = 0x14;
            } else if (weather == 0xf) {
                sp0.mEffectId = 0x1a;
            } else if (weather == 0xa) {
                sp0.mEffectId = 0x1b;
            } else if (weather == 0xb) {
                sp0.mEffectId = 0x1c;
            }
            break;
        case 9:
            sp0.mEffectId = 0x17;
            break;
        case 0xe:
            sp0.mEffectId = 0x19;
            break;
        case 2:
            sp0.mEffectId = 0x13;
            break;
        case 8:
            mCache.LoadTexture(0x201b);
            mCache.LoadPalette(0x201c);
            mCache.LoadTexture(0x201d);
            mCache.LoadPalette(0x201e);
            sp0.mEffectId = 0x108;
            break;
        case 4:
            sp0.mEffectId = 0x12;
            break;
        case 5:
        case 0xc:
            mCache.LoadTexture(0x2115);
            mCache.LoadPalette(0x2116);
            if (weather == 0xc) {
                AddEffectInstance(0x105, -1);
            }
            sp0.mEffectId = 0x15;
            sp0.mWeather = weather;
            break;
        case 0xd:
            mCache.LoadTexture(0x2115);
            mCache.LoadPalette(0x2116);
            sp0.mEffectId = 0x15;
            AddEffectInstance(0x104, -1);
            break;
        case 6:
            sp0.mEffectId = 0x16;
            break;
        case 7:
            sp0.mEffectId = 0x16;
            break;
    }
    if (drawOrder == 0) {
        sp0.mDrawOrder = 0x809;
    } else {
        sp0.mDrawOrder = drawOrder;
    }
    SpawnEffect(&sp0);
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
    {87, 0x19, 1, 48, 0, {0, 0}},     {88, 0x18, 1, 48, 0, {0, 0}},     {89, 0x19, 1, 48, 0, {0, 0}},
    {90, 0x18, 1, 48, 0, {0, 0}},     {59, 0x10, 1, 48, 0, {0, 0}},     {60, 0x4c, 1, 48, 0, {0, 0}},
    {61, 0x4e, 1, 48, 0, {0, 0}},     {38, 0x2d, 1, 63, 1024, {0, 0}},  {65, 0x50, 1, 48, 0, {0, 0}},
    {66, 0x52, 1, 48, 0, {0, 0}},     {69, 0x40, 3, 48, 0, {0, 0}},     {70, 0x40, 3, 48, 0, {0, 0}},
    {95, 0x6a, 3, 48, 1904, {0, 0}},  {98, 0x6d, 3, 48, 1904, {0, 0}},  {101, 0x70, 3, 48, 1904, {0, 0}},
    {104, 0x73, 3, 48, 1904, {0, 0}}, {107, 0xee, 3, 48, 1904, {0, 0}}, {110, 0xf1, 3, 48, 1904, {0, 0}},
    {94, 0x7e, 3, 48, 1024, {0, 0}},  {20, 0x7, 3, 48, 0, {0, 0}},      {19, 0x7, 3, 48, 0, {0, 0}},
    {21, 0x14, 3, 48, 0, {0, 0}},     {18, 0x36, 2, 48, 0, {0, 0}},     {22, 0x5, 1, 48, 0, {0, 0}},
    {55, 0x1d, 1, 48, 0, {0, 0}},     {51, 0xe1, 1, 48, 0, {0, 0}},     {52, 0xe2, 1, 48, 0, {0, 0}},
    {53, 0xe3, 1, 48, 0, {0, 0}},     {67, 0x3c, 1, 48, 0, {0, 0}},     {68, 0x3d, 1, 48, 0, {0, 0}},
    {23, 0x76, 3, 63, 0, {0, 0}},     {126, 0x79, 3, 63, 0, {0, 0}},    {129, 0x81, 1, 63, 0, {0, 0}},
    {130, 0x83, 1, 62, 1024, {0, 0}}, {136, 0x84, 1, 63, 1024, {0, 0}}, {137, 0x81, 1, 63, 1024, {0, 0}},
    {131, 0x82, 1, 62, 1024, {0, 0}}, {132, 0x89, 1, 63, 1024, {0, 0}}, {133, 0x8a, 1, 63, 1024, {0, 0}},
    {134, 0x8b, 1, 63, 3072, {0, 0}}, {135, 0x8b, 1, 63, 3072, {0, 0}}, {184, 0x5c, 1, 48, 0, {0, 0}},
    {185, 0x5d, 1, 48, 0, {0, 0}},    {186, 0x5e, 1, 48, 0, {0, 0}},    {187, 0x5f, 1, 48, 0, {0, 0}},
    {195, 0x1, 1, 48, 0, {0, 0}},     {14, 0x1a, 2, 53, 1024, {0, 0}},  {234, 0x94, 1, 63, -256, {0, 0}},
    {235, 0x9b, 4, 48, 4224, {0, 0}}, {248, 0xae, 1, 62, 3008, {0, 0}}, {249, 0xaf, 1, 63, 3008, {0, 0}},
    {127, 0xb0, 2, 63, 0, {0, 0}},    {128, 0xb2, 2, 63, 0, {0, 0}},    {143, 0x29, 1, 48, 0, {0, 0}},
    {144, 0x2a, 1, 48, 0, {0, 0}},    {150, 0xa9, 1, 48, 3264, {0, 0}}, {151, 0xaa, 1, 49, 3264, {0, 0}},
    {152, 0xab, 1, 50, 3264, {0, 0}}, {24, 0x76, 3, 63, 0, {0, 0}},     {153, 0xa8, 1, 51, 3264, {0, 0}},
    {155, 0xb4, 1, 63, 16, {0, 0}},   {210, 0xbd, 1, 63, 16, {0, 0}},   {211, 0xb6, 1, 63, 16, {0, 0}},
    {206, 0xb7, 1, 63, 16, {0, 0}},   {207, 0xb8, 1, 63, 16, {0, 0}},   {208, 0xb9, 1, 63, 16, {0, 0}},
    {209, 0xba, 1, 63, 16, {0, 0}},   {157, 0xbc, 1, 63, 0, {0, 0}},    {251, 0xae, 1, 62, 3008, {0, 0}},
    {252, 0xaf, 1, 63, 3008, {0, 0}}, {254, 0x1a, 1, 53, 3584, {0, 0}}, {236, 0xa9, 1, 57, 3584, {0, 0}},
    {237, 0xaa, 1, 58, 3584, {0, 0}}, {238, 0xab, 1, 59, 3584, {0, 0}}, {162, 0xc2, 1, 63, 1024, {0, 0}},
    {164, 0xc3, 1, 63, 0, {0, 0}},    {212, 0xc8, 1, 63, 16, {0, 0}},   {213, 0xc8, 1, 63, 16, {0, 0}},
    {214, 0xc9, 1, 48, 0, {0, 0}},    {215, 0xca, 1, 48, 0, {0, 0}},    {216, 0xcb, 1, 48, 0, {0, 0}},
    {217, 0xcc, 1, 48, 0, {0, 0}},    {218, 0x1, 1, 48, 0, {0, 0}},     {219, 0x1, 1, 48, 0, {0, 0}},
    {220, 0x1, 1, 48, 0, {0, 0}},     {221, 0x1, 1, 48, 0, {0, 0}},     {73, 0x43, 1, 48, 0, {0, 0}},
    {74, 0x43, 1, 49, 0, {0, 0}},     {75, 0xe7, 4, 50, 0, {0, 0}},     {78, 0xec, 1, 51, 0, {0, 0}},
    {79, 0xec, 1, 52, 0, {0, 0}},     {80, 0xdf, 2, 53, 0, {0, 0}},     {81, 0xe0, 1, 53, 0, {0, 0}},
    {82, 0x44, 1, 54, 0, {0, 0}},     {158, 0xcd, 1, 63, 16, {0, 0}},   {159, 0xce, 1, 62, 32, {0, 0}},
    {227, 0x5c, 1, 48, 0, {0, 0}},    {228, 0x5c, 1, 48, 0, {0, 0}},    {229, 0x5d, 1, 48, 0, {0, 0}},
    {230, 0x5d, 1, 48, 0, {0, 0}},    {91, 0xd5, 1, 48, 0, {0, 0}},     {92, 0xd4, 1, 48, 0, {0, 0}},
    {93, 0xd6, 1, 48, 0, {0, 0}},     {25, 0x7, 3, 48, 0, {0, 0}},      {160, 0xdd, 1, 63, 1024, {0, 0}},
    {54, 0xe4, 1, 48, 0, {0, 0}},     {95, 0x6c, 1, 50, 1920, {0, 0}},  {98, 0x6f, 1, 50, 1920, {0, 0}},
    {101, 0x72, 1, 50, 1920, {0, 0}}, {104, 0x75, 1, 50, 1920, {0, 0}}, {107, 0xf0, 1, 50, 1920, {0, 0}},
    {110, 0xf3, 1, 50, 1920, {0, 0}}, {26, 0x7, 3, 48, 0, {0, 0}},      {27, 0x7, 3, 48, 0, {0, 0}},
    {28, 0x7, 3, 48, 0, {0, 0}},      {83, 0xe5, 1, 48, 128, {0, 0}},   {76, 0xe6, 1, 48, 0, {0, 0}},
    {77, 0xe6, 1, 49, 0, {0, 0}},     {84, 0xeb, 1, 49, 0, {0, 0}},     {85, 0xe0, 1, 53, 0, {0, 0}},
    {86, 0xe0, 1, 53, 0, {0, 0}},     {113, 0xf4, 3, 48, 1904, {0, 0}}, {116, 0xf7, 3, 48, 1904, {0, 0}},
    {119, 0xfa, 3, 48, 1904, {0, 0}}, {122, 0xfd, 3, 48, 1904, {0, 0}}, {113, 0xf6, 1, 50, 1920, {0, 0}},
    {116, 0xf9, 1, 50, 1920, {0, 0}}, {119, 0xfc, 1, 50, 1920, {0, 0}}, {122, 0xff, 1, 50, 1920, {0, 0}},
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

extern const s32 gModelDrawOrderBases[];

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
    struct PrimTriDescription sp0;

    for (i = 0; i < 0x1b4; i++) {
        if (mapId == gMapModelPlacements[i].mMapId) {
            modelFile = mCache.GetFileData(0x230e);
            rowIndex = gMapModelPlacements[i].mModelRowIndex;
            if (rowIndex < modelFile->mRowCount) {
                modelRow = &modelFile->mRows[rowIndex];
                modelFileId = modelRow->mModelIndex + 0x21fd;
                sp0.mModelFileId = modelFileId;
                mCache.LoadBinaryFile(modelFileId);
                secondRowIndex = gMapModelPlacements[i].mSecondModelRowIndex;
                if (secondRowIndex != 0) {
                    sp0.mGoalFileId = GetModelRow(modelFile, secondRowIndex)->mModelIndex + 0x21fd;
                    mCache.LoadBinaryFile(sp0.mGoalFileId);
                    animFileId = gMapModelPlacements[i].mAnimFileNo - 1;
                    animFileId += 0x22fc;
                    sp0.mWeightFileId = animFileId;
                    mCache.LoadBinaryFile(animFileId);
                    secondAnimFileNo = gMapModelPlacements[i].mSecondAnimFileNo;
                    if (secondAnimFileNo != 0) {
                        secondAnimFileId = secondAnimFileNo - 1;
                        secondAnimFileId += 0x22fc;
                        sp0.mScrollFileId = secondAnimFileId;
                        mCache.LoadBinaryFile(secondAnimFileId);
                    } else {
                        sp0.mScrollFileId = 0;
                    }
                } else {
                    sp0.mGoalFileId = 0;
                }
                textureFileId = modelRow->mTextureIndex + 0x2126;
                sp0.mTextureFileId = textureFileId;
                mCache.LoadTexture(textureFileId);
                mCache.LoadPalette(textureFileId + 1);
                modelData = mCache.GetFileData(sp0.mModelFileId);
                sp0.mWidth = modelData->mRows[0].mWidth;
                sp0.mHeight = modelData->mRows[0].mHeight;
                slot = FindFreeSlot();
                if (slot >= 0) {
                    baseOrder = gModelDrawOrderBases[modelRow->mDrawOrderBase];
                    sp0.mDrawOrder = baseOrder;
                    orderOffset = modelRow->mDrawOrderOffset;
                    sp0.mPolygonId = i % 0xa + 0x1e;
                    sp0.mDrawOrder = baseOrder + orderOffset;
                    placement = &gMapModelPlacements[i];
                    sp0.mKind = placement->mKind;
                    sp0.mEffectId = placement->mEffectId;
                    sp0.mScrollDelay = placement->mScrollDelay;
                    sp0.mModelRow = (struct PrimTriRowView *) modelRow;
                    sp0.mEndFrame = placement->mEndFrame;
                    sp0.mFadeOutFrame = placement->mFadeOutFrame;
                    sp0.mUnk_34 = placement->mUnused14;
                    mEffects[slot] = CreatePrimTri(&sp0);
                    mEffectIds[slot] = sp0.mEffectId;
                }
                mCache.FreeBinaryFile(sp0.mModelFileId);
                mCache.FreeBinaryFile(sp0.mGoalFileId);
            }
        }
    }
    for (j = 0; j < 0xf6; j++) {
        if (mapId == gMapEmitPrimPlacements[j].mMapId) {
            primPlacement = &gMapEmitPrimPlacements[j];
            primPositionFileId = primPlacement->mPositionFileNo + 0x219a;
            mCache.LoadBinaryFile(primPositionFileId);
            mCache.LoadBinaryFile(0x2122);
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
            emitterPositionFileId = emitterPlacement->mPositionFileNo + 0x219a;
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
    setup.mUnk_28 = 0;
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
    if (placement->mDrawOrderOffset == 0xff) {
        setup.mDrawOrder = 0xff;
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
    if (placement->mDrawOrderOffset != 0xff) {
        s32 k = gModelDrawOrderBases[placement->mDrawOrderBase];
        k += placement->mDrawOrderOffset;
        emitPrim->mDrawSortKey = k;
    }
    mEffects[slot] = emitPrim;
    mEffectIds[slot] = 3;
}

void EnvEffectManage::AddMapEmitter(const struct MapEmitterPlacement *placement, struct PointS16 *positions) {
    s32 slot;
    u16 paramIndex;
    s32 positionIndex;
    s32 v8;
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

    EnvEffectParams v6;
    Vec2 v7 __attribute__((aligned(4)));

    positionIndex = placement->mPositionNo - 1;
    s32 y = positions[positionIndex].mY << 12;
    v7.mX = positions[positionIndex].mX << 12;
    v7.mY = y;
    v6.mPosition.mX = v7.mX;
    v6.mPosition.mY = v7.mY;
    v6.mAngle = 0;
    if (!placement->mDuration) {
        v6.mDuration = block.mParamRecord->mDuration;
    } else {
        v6.mDuration = placement->mDuration;
    }
    if (placement->mInterval < 8) {
        v6.mInterval = 8;
    } else {
        v6.mInterval = placement->mInterval;
    }
    v6.mIntervalSpread = placement->mIntervalSpread & 0xff;
    v6.mSpreadX = placement->mSpreadX;
    v6.mSpreadY = placement->mSpreadY;
    v6.mUnused72 = 0;
    v6.mUnused74 = 0;
    v6.mSpeed = 0;
    v6.mParamIndex = paramIndex;
    v8 = placement->mDrawOrderOffset;
    if (v8 != 0xff) {
        s32 speedIdx = placement->mDrawOrderBase;
        v6.mSortsByY = FALSE;
        v6.mDrawOrder = gModelDrawOrderBases[speedIdx];
        v6.mDrawOrder += v8;
    }
    v6.mAngle = DEG_TO_ANGLE(placement->mAngleDegrees << 12);
    v6.mEmitSpeed = placement->mEmitSpeed;
    emitter = new CEnvEffectEmitterMap;
    emitter->Setup(&emitterSetup);
    emitter->SetupFromMapParams(&v6, &block);
    if (placement->mEffectId != 0xa5) {
        emitter->SetEffectId(placement->mEffectId);
    }
    mMapEmitters[slot] = emitter;
    mAddedMapEmitterCount++;
}

void CEnvEffectEmitterBase::SetEffectId(s32 a1) {
    mEffectId = a1;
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
                        gSoundManager.LoadGroup(0x17e);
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
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern const struct FilterRow gFilterRows[11];

CEnvEffectBase *EnvEffectManage::CreateFilter(s32 effectId) {
    const struct FilterRow *row = gFilterRows;
    struct FilterSetup sp0;

    MIi_CpuClear16(0, &sp0, 0x40);
    if (effectId == 0x21) {
        sp0.mHeight = 0x200;
        sp0.mWidth = 0x200;
        sp0.mY = -0x80;
        sp0.mX = -0x80;
    } else {
        sp0.mHeight = 0x100;
        sp0.mWidth = 0x100;
    }
    for (s32 i = 0; i < 11; i++, row++) {
        if (row->mEffectId == effectId) {
            break;
        }
    }
    sp0.mTexture = mCache.GetTexture(row->mTextureFileId);
    sp0.mTexturePalette = mCache.GetPalette(row->mTextureFileId + 1);
    sp0.mSecondTexture = mCache.GetTexture(row->mSecondTextureFileId);
    sp0.mSecondTexturePalette = mCache.GetPalette(row->mSecondTextureFileId + 1);
    sp0.mAlpha = row->mAlpha;
    sp0.mScaleX = row->mUnk_0c;
    sp0.mScaleY = row->mUnk_10;
    sp0.mColor = row->mColor;
    sp0.mState = row->mKind;
    sp0.mEffectId = effectId;
    CEnvEffectBase *v12;
    if ((u32) (effectId - 0x106) <= 1) {
        v12 = new CEnvEffectSnowFilter;
    } else if ((u32) (effectId - 0x104) <= 1) {
        v12 = new CEnvEffectVolcanoFilter;
    } else if (effectId == 0x108) {
        v12 = new CEnvEvRecollection;
    } else if (effectId == 0x1d) {
        v12 = new CEnvEffectRuinThunderFilter;
    } else if (effectId == 0x1e) {
        v12 = new CEnvEffectWaterGameFilter;
    } else {
        v12 = new CEnvEffectFilter;
    }
    v12->Reset();
    v12->Setup(&sp0);
    v12->mDrawSortKey = row->mDrawOrder;
    v12->SetFollowsCamera(TRUE);
    return v12;
}

void CEnvEffectBase::Setup(void *a1) {}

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
    setup.mUnk_28 = 0;
    for (i = 0; i < 4; i++) {
        setup.mParamRecords[i] = 0;
        setup.mAnimRecords[i] = 0;
        setup.mTextures[i] = 0;
        setup.mTexturePalettes[i] = 0;
    }
    setup.mColor = 0x7fff;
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

const struct FilterRow gFilterRows[11] = {{0x106, 4, 0xc, 0x2115, 0, 0x7fff, 0x805, 0x800, 0x800},
                                          {0x104, 4, 0xa, 0x2115, 0, 0x8d6, 0x805, 0x800, 0x800},
                                          {0x21, 3, 0x1e, 0, 0, 0x421, 0x800, 0x1000, 0x1000},
                                          {0x102, 1, 0x1e, 0, 0, 0, 0x810, 0x1000, 0x1000},
                                          {0x108, 4, 0x1f, 0x201b, 0x201d, 0x7fff, 0x805, 0x1000, 0x1600},
                                          {0x1d, 5, 0x1e, 0, 0, 0x7fff, 0x800, 0x1000, 0x1000},
                                          {0x1e, 6, 0x10, 0x207d, 0x207d, 0x7fff, 0x800, 0x1000, 0x1000},
                                          {0x7d, 7, 0x18, 0, 0, 0x1084, 0x760, 0x1000, 0x1000},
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
    struct MassEmitterSetup b __attribute__((aligned(4)));

    s32 e = FindFreeSlot();
    if (e < 0) {
        return -1;
    }
    for (s32 i = 0; i < 4; i++) {
        b.mParamRecords[i] = NULL;
        b.mAnimRecords[i] = NULL;
        b.mTextures[i] = NULL;
        b.mTexturePalettes[i] = NULL;
    }
    b.mPolygonId = 0x30;
    b.mUnk_bc = 0;
    b.mX = screenX;
    b.mY = screenY;
    b.mTiltDegrees = 0x3c;
    s32 f;
    s32 g;
    const struct MassEmitterRow *c = FillMassEmitterParams(effectId, &b);
    if (c != NULL) {
        f = c->mFirstParamIndex;
        g = c->mParamCount;
    }
    switch (effectId) {
        case 0x3d:
            b.mStartDelay = 0x10;
            b.mRadiusPerCall = 0x800;
            b.mVelocityAngle = 0xc000;
            b.mSpeed = 0x2800;
            b.mLifeFrameCount = 0x18;
            b.mDelayMin = 8;
            b.mDelayRange = 0x34;
            break;
        case 0x41:
            f = 0x50;
            g = 4;
            b.mPartParticleCount = 0xc;
            b.mPartCapacity = 0x10;
            b.mKind = 4;
            b.mAreaOffsetX = -8;
            b.mAreaOffsetY = 0;
            b.mAreaWidth = 0x68;
            b.mAreaHeight = 0x3c;
            b.mX = 0xe8;
            b.mY = 0xa0;
            b.mDelayMin = 0x1c;
            b.mDelayRange = 0x28;
            break;
        case 0x42:
            f = 0x50;
            g = 4;
            b.mPartParticleCount = 0xc;
            b.mPartCapacity = 0x10;
            b.mKind = 4;
            b.mAreaOffsetX = -4;
            b.mAreaOffsetY = 0;
            b.mAreaWidth = 0x58;
            b.mAreaHeight = 0x38;
            b.mX = 0xe4;
            b.mY = 0x80;
            b.mEndAngle = 0;
            b.mDelayMin = 0x20;
            b.mDelayRange = 0x28;
            break;
        case 0x45:
            b.mTiltDegrees = 0x3c;
            b.mX = 0xec;
            b.mY = 0xb0;
            f = 0x40;
            g = 3;
            b.mPointFile = mCache.GetFileData(0x2123);
            b.mKind = 5;
            b.mPartParticleCount = 0x18;
            b.mPartCapacity = 0x1c;
            break;
        case 0x46:
            b.mTiltDegrees = 0x3c;
            b.mX = 0xf8;
            b.mY = 0x8c;
            f = 0x40;
            g = 3;
            b.mPointFile = mCache.GetFileData(0x2124);
            b.mKind = 5;
            b.mPartParticleCount = 0x14;
            b.mPartCapacity = 0x16;
            break;
        case 0x81:
            b.mRadiusPerCall = 0;
            b.mLifeFrameCount = 0x30;
            b.mStartDelay = 0x10;
            b.mDelayMin = 4;
            b.mDelayRange = 0x20;
            break;
        case 0x82:
            b.mRadiusPerCall = 0;
            b.mSpeed = 0x1400;
            b.mLifeFrameCount = 0x10;
            b.mStartDelay = RandGlobalBelow(0x10);
            b.mDelayMin = 0x30;
            b.mDelayRange = 0x40;
            break;
        case 0xa4:
            b.mRadiusPerCall = 0;
            b.mLifeFrameCount = 0x10;
            b.mStartDelay = 0x10;
            b.mDelayMin = 4;
            b.mDelayRange = 0x20;
            break;
        case 0xa2:
        case 0xa3:
            b.mRadiusPerCall = 0;
            b.mLifeFrameCount = 8;
            b.mStartDelay = 8;
            b.mDelayMin = 4;
            b.mDelayRange = 0xc;
            break;
        case 0x4b:
            f = 0xe7;
            g = 4;
            b.mPartParticleCount = 6;
            b.mPartCapacity = 8;
            b.mKind = 4;
            b.mAreaOffsetX = 0;
            b.mAreaOffsetY = -0x10;
            b.mAreaWidth = 0x64;
            b.mAreaHeight = 0x2c;
            b.mX = 0xe0;
            b.mY = 0x88;
            b.mEndAngle = 0x1c00;
            b.mDelayMin = 0x30;
            b.mDelayRange = 0x40;
            break;
        case 0x4e:
            b.mDelayMin = 0x10;
            b.mDelayRange = 0x20;
            break;
        case 0x4f:
            b.mDelayMin = 0xc;
            b.mDelayRange = 0x18;
            break;
    }
    for (s32 i = 0; i < g; i++) {
        b.mParamRecords[i] = &mParamTable->mRecords[f + i];
        b.mAnimRecords[i] = &mAnimTable->mRecords[b.mParamRecords[i]->mAnimIndex];
    }
    for (s32 i = 0; i < g; i++) {
        b.mTextures[i] = NULL;
        b.mTexturePalettes[i] = NULL;
        if (b.mParamRecords[i] != NULL) {
            s32 h = GetTextureFileId(b.mParamRecords[i]);
            if (h != 0) {
                b.mTextures[i] = mCache.GetTexture(h);
                b.mTexturePalettes[i] = mCache.GetPalette(h + 1);
            }
        }
    }
    b.mEffectId = effectId;
    CEnvEffMassEmitter *d = new CEnvEffMassEmitter();
    d->Reset();
    d->Setup(&b);
    d->mDrawSortKey = c != NULL          ? c->mDrawOrder
                      : effectId == 0x41 ? 0x100
                      : effectId == 0x42 ? 0x8c
                      : effectId == 0x45 ? 0x100
                      : effectId == 0x46 ? 0x8c
                                         : 0x800;
    mEffects[e] = d;
    if (d != NULL) {
        mEffectIds[e] = effectId;
    }
    return e;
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
    if (mSpawnParams.mDuration == 0xffff) {
        mSpawnParams.mDuration = travelFrames;
    }
    if (effectId == 0x26) {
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

void EnvEffectManage::AddActorEmitter(CActor *actor, s32 a2, u16 angle, u16 a4, s32 speedPercent) {
    struct ActorEmitter *record __attribute__((aligned(4)));
    s32 i;

    record = mActorEmitters;
    i = 0;
    while (i < 4) {
        if (record->mIsActive == FALSE) {
            record->mSpeed = (((s64) (speedPercent << 0xc) << 0xc) / 0x64000);
            record->mUnused0A = a4;
            record->mAngle = angle;
            record->mUnused04 = a2;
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
    struct ActorEmitter *q;
    CActor *p;
    s32 m;
    s32 i;
    struct Vec2 v __attribute__((aligned(4)));

    q = mActorEmitters;
    p = q->mActor;
    v.mX = 0;
    v.mY = 0;
    if (recordIndex > 3) {
        return;
    }
    if (!p) {
        return;
    }
    EnvEffectParams f;
    f.mEffectId = 0x5e;
    for (m = 1, i = 0; i < 4; m <<= 1, i++) {
        CellAnimPlayer *d = &p->mAnimPlayer;
        if (m & d->mNewPointMask) {
            s16 *e = (s16 *) d->GetPoint(i);
            if (e) {
                x = e[0];
                y = e[1];
                v.mX = p->GetPosition()->mX + (x << 4);
                s32 h = p->mHeightMotion.mBaseHeight + p->mHeightMotion.mOffset;
                v.mY = p->GetPosition()->mY - h + (y << 4);
                f.mPosition.mX = v.mX;
                f.mPosition.mY = v.mY;
                f.mAngle = q->mAngle;
                f.mSpeed = q->mSpeed;
                gEnvEffectManage.SpawnEffect((&f));
            }
        }
    }
    if (p->mAnimPlayer.IsAnimEnded() == 1) {
        RemoveActorEmitter(q->mActor);
    }
}

void EnvEffectManage::SetLensFlareKind(s32 kind, s32 value) {
    u32 slot;
    CEnvEffectBase *effect;

    s32 i __attribute__((aligned(4))) = 0;
    while (i < 2) {
        slot = FindEffectSlot(0xeb, i, 0);
        if (slot != -1) {
            effect = mEffects[slot];
            effect->SetLensFlareKind((u16) kind, (u16) value);
        }
        i++;
    }
    mLensFlareKind = kind;
}

s32 CEnvEffectBase::SetLensFlareKind(s32 a1, s32 a2) {}

void EnvEffectManage::AddEffectAt(s32 effectId, s32 screenX, s32 screenY, CSkyActor *actor, s32 instanceIndex) {
    s32 fxY;
    s32 fxX;

    if (effectId == 0x3b || effectId == 0x3e || effectId == 0x3c || effectId == 0x81 || effectId == 0x82 ||
        effectId == 0x84 || effectId == 0x41 || effectId == 0x42 || effectId == 0x45 || effectId == 0x46 ||
        effectId == 0x49 || effectId == 0x4a || effectId == 0x4b || effectId == 0x4c || effectId == 0x4d ||
        effectId == 0x4e || effectId == 0x4f || effectId == 0x50 || effectId == 0x51 || effectId == 0x55 ||
        effectId == 0x56 || effectId == 0x3d) {
        AddMassEmitter(effectId, screenX, screenY);
        return;
    }
    if (effectId == 0x26 || effectId == 0x83 || effectId == 0x87 || effectId == 0x86 || effectId == 0xf8 ||
        effectId == 0xf9 || effectId == 0xfb || effectId == 0xfc || effectId == 0x17 || effectId == 0x88 ||
        effectId == 0xa0 || effectId == 0x8a || effectId == 0x8b || effectId == 0x9c || effectId == 0x95 ||
        effectId == 0x92 || effectId == 0x93 || effectId == 0x94 || effectId == 0x52 || effectId == 0x9e ||
        effectId == 0x9f || effectId == 0x5b || effectId == 0x5c || effectId == 0x5d || effectId == 0x53 ||
        effectId == 0x54 || effectId == 0x8f || effectId == 0x9b || effectId == 0xe || effectId == 0x96 ||
        effectId == 0x97 || effectId == 0x98 || effectId == 0x99 || effectId == 0x7f || effectId == 0x80 ||
        effectId == 0x85 || effectId == 0x7e) {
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
    s32 r __attribute__((aligned(4)));
    const struct EffectTextureRow *e;
    s32 i;

    r = -1;
    e = gEffectTextureRows;
    for (i = 0; i < 0x81; e++, i++) {
        if (e->mEffectId == effectId) {
            ZeroedEnvParticleSetup f;
            f.mParamRecord = &mParamTable->mRecords[e->mParamIndex];
            f.mAnimRecord = &mAnimTable->mRecords[f.mParamRecord->mAnimIndex];
            r = SetupEffectFiles(&f, 1, 1);
            break;
        }
    }
    return r;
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
