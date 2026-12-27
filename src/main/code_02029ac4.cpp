#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "code_0206a008.h"
#include "main/code_0202b3ec.h"
#include "main/code_02029ac4.h"
#include "code_0206933c.h"
#include "code_02069b44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200c14c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_0202bfd0.h"
#include "code_0207178c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02023f64.h"
#include "ov002/code_020d6408.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

extern const u16 gFlyBoostAlphas[4];
const u16 gFlyBoostAlphas[4] = {1, 4, 8, 0xc};
const s32 gFlyBoostRadiusIncrements[16] = {0, 6, 5, 4, 3, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0};

BOOL EnvEffectCache::LoadTexture(s32 fileId) {
    BOOL isLoaded;
    s32 slot;
    struct EnvTextureSlot *slots;
    struct EnvTextureSlot *entry;
    CTexture *texture;

    isLoaded = TRUE;
    if (FindSlot(ENV_CACHE_TEXTURE, fileId) == -1) {
        if ((slot = FindSlot(ENV_CACHE_TEXTURE, -1)) != -1) {
            gBinaryFileLoadManage->Load(this, fileId, NULL, 0);
            DC_FlushAll();
            slots = mTextureSlots;
            slots[slot].mFileId = fileId;
            entry = &slots[slot];
            texture = ::new CTexture;
            entry->mTexture = texture;
            SetTextureCharData(texture, mCharFile.mCharData, 0);
            entry->mTexture->SetupVram(&gTexturePool.mVramManagerWork, 0, 0, 0);
            mCharFile.Unload();
            if (mTextureSlots[slot].mTexture->mVramKey == 0) {
                FreeTextureSlot(slot);
                isLoaded = FALSE;
            }
        } else {
            isLoaded = FALSE;
        }
    }
    return isLoaded;
}

s32 EnvEffectCache::LoadTextureAsync(s32 fileId) {
    s32 queuedSlot;
    u32 slot;
    struct EnvTextureSlot *slots;
    struct EnvTextureSlot *entry;
    CTexture *texture;

    queuedSlot = -1;
    if (FindSlot(ENV_CACHE_TEXTURE, fileId) == -1 && (slot = FindSlot(ENV_CACHE_TEXTURE, -1)) != queuedSlot) {
        slots = mTextureSlots;
        entry = &slots[slot];
        gBinaryFileLoadManage->Load(this, fileId, NULL, 0);
        DC_FlushAll();
        slots[slot].mFileId = fileId;
        texture = ::new CTexture;
        entry->mTexture = texture;
        SetTextureCharData(texture, mCharFile.mCharData, 0);
        texture = entry->mTexture;
        texture->SetupVram(&gTexturePool.mVramManagerWork, 1, 0, 0);
        queuedSlot = slot;
    }
    return queuedSlot;
}

BOOL EnvEffectCache::FinishTextureLoad(s32 fileId) {
    BOOL isDone;
    s32 slot;

// The flag starts FALSE and is also passed as ENV_CACHE_TEXTURE
    isDone = 0;
    slot = FindSlot(isDone, fileId);
    if (slot != -1) {
        if (GetVramTransferTotalSize() == 0) {
            mCharFile.Unload();
            if (mTextureSlots[slot].mTexture->mVramKey == 0) {
                FreeTextureSlot(slot);
            }
            isDone = TRUE;
        }
    } else {
        isDone = TRUE;
    }
    return isDone;
}

BOOL EnvEffectCache::LoadPalette(s32 fileId) {
    BOOL isLoaded;
    s32 slot;
    CBinaryFileLoadManage *loadManage __attribute__((aligned(4)));
    struct EnvPaletteSlot *slots;
    struct EnvPaletteSlot *entry;
    struct TexturePalette *palette;

// The flag starts 1 and is also passed as ENV_CACHE_PALETTE
    isLoaded = 1;
    if (FindSlot(isLoaded, fileId) == -1) {
        slot = FindSlot(isLoaded, -1);
        if (slot != -1) {
            loadManage = gBinaryFileLoadManage;
            loadManage->Load(&mPaletteFile, fileId, NULL, 0);
            DC_FlushAll();
            slots = mPaletteSlots;
            slots[slot].mFileId = fileId;
            entry = &slots[slot];
            palette = new TexturePalette;
            entry->mTexturePalette = palette;
            SetPaletteData(palette, mPaletteFile.mPaletteData);
            LoadPaletteVram(entry->mTexturePalette, &gPalettePool.mVramManagerWork, 0, 0, 0);
            mPaletteFile.Unload();
            if (mPaletteSlots[slot].mTexturePalette->mVramKey == 0) {
                FreePaletteSlot(slot);
                isLoaded = FALSE;
            }
        } else {
            isLoaded = FALSE;
        }
    }
    return isLoaded;
}

s32 EnvEffectCache::LoadPaletteAsync(s32 fileId) {
    s32 queuedSlot;
    s32 slot;
    struct EnvPaletteSlot *slots;
    CBinaryFileLoadManage *loadManage __attribute__((aligned(4)));
    struct EnvPaletteSlot *entry;
    struct TexturePalette *palette;

    queuedSlot = -1;
    if (FindSlot(ENV_CACHE_PALETTE, fileId) == -1 && (slot = FindSlot(ENV_CACHE_PALETTE, -1)) != -1) {
        slots = mPaletteSlots;
        loadManage = gBinaryFileLoadManage;
        entry = &slots[slot];
        loadManage->Load(&mPaletteFile, fileId, NULL, 0);
        DC_FlushAll();
        slots[slot].mFileId = fileId;
        palette = new TexturePalette;
        entry->mTexturePalette = palette;
        SetPaletteData(palette, mPaletteFile.mPaletteData);
        LoadPaletteVram(entry->mTexturePalette, &gPalettePool.mVramManagerWork, 1, 0, 0);
        queuedSlot = slot;
    }
    return queuedSlot;
}

BOOL EnvEffectCache::FinishPaletteLoad(s32 fileId) {
    BOOL isDone;
    s32 slot;

    isDone = FALSE;
    slot = FindSlot(ENV_CACHE_PALETTE, fileId);
    if (slot != -1) {
        if (GetVramTransferTotalSize() == 0) {
            mPaletteFile.Unload();
            if (mPaletteSlots[slot].mTexturePalette->mVramKey == 0) {
                FreePaletteSlot(slot);
            }
            isDone = TRUE;
        }
    } else {
        isDone = TRUE;
    }
    return isDone;
}

BOOL EnvEffectCache::LoadBinaryFile(s32 fileId) {
    BOOL isLoaded;
    s32 slot;
    struct EnvFileSlot *slots;
    struct EnvFileSlot *entry;

    isLoaded = TRUE;
    if (FindSlot(ENV_CACHE_FILE, fileId) == -1) {
        slot = FindSlot(ENV_CACHE_FILE, -1);
        if (slot != -1) {
            slots = mFileSlots;
            slots[slot].mFileId = fileId;
            entry = &slots[slot];
            entry->mFile = new CBinaryFile;
            gBinaryFileLoadManage->Load(entry->mFile, fileId, NULL, 0);
            DC_FlushAll();
        } else {
            isLoaded = FALSE;
        }
    }
    return isLoaded;
}

BOOL EnvEffectCache::LoadActorData(s32 fileId) {
    BOOL isLoaded;
    s32 slot;
    struct EnvActorDataSlot *entry;

    isLoaded = TRUE;
    if (FindSlot(ENV_CACHE_ACTOR_DATA, fileId) == -1) {
        slot = FindSlot(ENV_CACHE_ACTOR_DATA, -1);
        if (slot != -1) {
            entry = mActorDataSlots;
            entry[slot].mFileId = fileId;
            entry += slot;
            entry->mActorData = mActorDataManage.FindOrLoadData(fileId, 3, 5, 0, 0, 0, 0, 0, 0);
        } else {
            isLoaded = FALSE;
        }
    }
    return isLoaded;
}

void EnvEffectCache::FreeTexture(s32 fileId) {
    s32 slot;

    slot = FindSlot(ENV_CACHE_TEXTURE, fileId);
    if (slot == -1) {
        return;
    }
    FreeTextureSlot(slot);
}

void EnvEffectCache::FreePalette(s32 fileId) {
    s32 slot;

    slot = FindSlot(ENV_CACHE_PALETTE, fileId);
    if (slot == -1) {
        return;
    }
    FreePaletteSlot(slot);
}

void EnvEffectCache::FreeBinaryFile(s32 fileId) {
    s32 slot;

    slot = FindSlot(ENV_CACHE_FILE, fileId);
    if (slot == -1) {
        return;
    }
    FreeFileSlot(slot);
}

void EnvEffectCache::DeleteActorData(struct ActorData *actorData) {
    mActorDataManage.DeleteData(actorData);
}

void EnvEffectCache::FreeTextureSlot(s32 slot) {
    struct EnvTextureSlot *slots;
    struct EnvTextureSlot *entry;
    u32 vramKey;

    slots = mTextureSlots;
    entry = &slots[slot];
    if (slots[slot].mFileId == -1) {
        return;
    }
    vramKey = entry->mTexture->mVramKey;
    if (vramKey != 0) {
        NNS_GfdDefaultFuncFreeTexVram(vramKey);
    }
    entry->mFileId = -1;
    if (entry->mTexture == NULL) {
        return;
    }
    delete entry->mTexture;
    entry->mTexture = NULL;
}

void EnvEffectCache::FreePaletteSlot(s32 slot) {
    struct EnvPaletteSlot *slots;
    struct EnvPaletteSlot *entry;
    s32 vramKey;

    slots = mPaletteSlots;
    entry = &slots[slot];
    if (slots[slot].mFileId == -1) {
        return;
    }
    vramKey = entry->mTexturePalette->mVramKey;
    if (vramKey != 0) {
        NNS_GfdFreeLnkPlttVram(vramKey);
    }
    entry->mFileId = -1;
    if (entry->mTexturePalette == NULL) {
        return;
    }
    delete entry->mTexturePalette;
    entry->mTexturePalette = NULL;
}

void EnvEffectCache::FreeFileSlot(s32 slot) {
    struct EnvFileSlot *slots;
    struct EnvFileSlot *entry;

    slots = mFileSlots;
    entry = &slots[slot];
    if (slots[slot].mFileId == -1) {
        return;
    }
    entry->mFileId = -1;
    entry->mFile->Unload();
    if (entry->mFile == NULL) {
        return;
    }
    delete entry->mFile;
    entry->mFile = NULL;
}

void EnvEffectCache::FreeActorDataSlot(s32 slot) {
    struct EnvActorDataSlot *slots;
    struct EnvActorDataSlot *entry;

    slots = mActorDataSlots;
    entry = &slots[slot];
    if (slots[slot].mFileId == -1) {
        return;
    }
    entry->mFileId = -1;
    DeleteActorData(entry->mActorData);
}

CActor *EnvEffectCache::TakeActor() {
    u32 usedCount;
    CActor *actor;

    usedCount = mUsedActorCount;
    if (usedCount < mActorCount) {
        actor = mPreparedActors[usedCount];
        mUsedActorCount = usedCount + 1;
        return actor;
    }
    return mActorManage.AddActor(NULL, TRUE);
}

s32 EnvEffectCache::FindSlot(s32 cacheKind, s32 fileId) {
    s32 slot;
    s32 slotCount;
    struct EnvCacheSlot *entry;

    switch (cacheKind) {
        case ENV_CACHE_TEXTURE:
            entry = (struct EnvCacheSlot *) mTextureSlots;
            slotCount = 0x18;
            break;
        case ENV_CACHE_PALETTE:
            entry = (struct EnvCacheSlot *) mPaletteSlots;
            slotCount = 0x18;
            break;
        case ENV_CACHE_FILE:
            entry = (struct EnvCacheSlot *) mFileSlots;
            slotCount = 0x10;
            break;
        case ENV_CACHE_ACTOR_DATA:
            entry = (struct EnvCacheSlot *) mActorDataSlots;
            slotCount = 4;
            break;
    }
    slot = 0;
    for (; slot < slotCount;) {
        if (entry->mFileId == fileId) {
            break;
        }
        slot++;
        entry++;
    }
    if (slot == slotCount) {
        slot = -1;
    }
    return slot;
}

CEnvEffectFlyBoost::CEnvEffectFlyBoost() {}

void CEnvEffectFlyBoost::ResetWithEffectId(s32 effectId) {
    mFlyBoostEffectId = effectId;
    Reset();
}

extern const u16 gFlyBoostAlphas[];

void CEnvEffectFlyBoost::Reset() {
    s32 i __attribute__((aligned(4)));
    struct FlyBoostRay *rays;
    s32 delay;
    s32 j;
    struct FlyBoostRay *ray;

    CEnvEffectBase::Reset();
    mInstanceIndex = 0;
    mUnusedF4 = 0x100;
    mUnusedF8 = 0xc0;
    mStartRadius = 0x46;
    mRayCount = 0x30;
    mDepthCount = mRayCount;
    mRays = (struct FlyBoostRay *) AllocMemory(mRayCount << 4, 4);
    mTriangles = (struct FlyBoostTriangle *) AllocMemory(mRayCount * 0x12, 4);
    mAnglePerRay = 0xffff / mRayCount;
    for (i = 0; i < mRayCount; i++) {
        mRays[i].mFrameIndex = 0;
        mRays[i].mUnused01 = 0;
        mRays[i].mAlpha = gFlyBoostAlphas[i % 4];
        mRays[i].mLength = 0x80;
        mRays[i].mRadius = mStartRadius;
    }
    j = 0;
    delay = MATH_Rand16_i(&gRandContext, 0xc);
    while (j < mRayCount) {
        rays = mRays;
        ray = &rays[j];
        ResetRay(j);
        ray->mDelayTimer = delay % 0xc;
        ray->mUnused0C = 0x10;
        rays[j].mFrameIndex = 8;
        delay++;
        j++;
    }
    mMaterial.mTexture = NULL;
    mMaterial.mTexturePalette = NULL;
    mMaterial.mPolygonId = 0x10;
    mMaterial.mRepeatMode = 3;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = 0x1f;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    SetFollowsCamera(TRUE);
    mDrawSortKey = 0x806;
    mTimer = 0xb4;
}

void CEnvEffectFlyBoost::Release() {
    CEnvEffectBase::Release();
    if (mRays != NULL) {
        delete mRays;
        mRays = NULL;
    }
    if (mTriangles != NULL) {
        delete mTriangles;
        mTriangles = NULL;
    }
    mCounter = 0;
}

extern const s32 gFlyBoostRadiusIncrements[];

void CEnvEffectFlyBoost::Update(u32 elapsed) {
    struct FlyBoostRay *ray;
    s32 delay;
    u32 frameIndex;

    if (mVisible == FALSE) {
        Stop();
    }
    s32 i = 0;
    mTriangleCount = i;
    ray = mRays;
    if (mRayCount > 0) {
        do {
            delay = ray->mDelayTimer;
            if (delay != 0) {
                ray->mDelayTimer = delay - 1;
            } else {
                frameIndex = ray->mFrameIndex;
                if (frameIndex > 7) {
                    if (mTimer >= 0xc) {
                        ResetRay(i);
                    }
                } else {
                    ray->mRadius = ray->mRadius + gFlyBoostRadiusIncrements[frameIndex];
                    BuildTriangle(ray, &mTriangles[mTriangleCount]);
                    ray->mFrameIndex = ray->mFrameIndex + 1;
                }
            }
            i++;
            ray++;
        } while (i < mRayCount);
    }
    mCounter = mCounter + 1;
}

extern const struct FlyBoostAngleOffsets gFlyBoostAngleOffsets[12];
const struct FlyBoostAngleOffsets gFlyBoostAngleOffsets[12] = {
    {{0, -288, 0x120}}, {{0, -256, 0x100}}, {{0, -224, 0xe0}},  {{0, -192, 0xc0}},
    {{0, -224, 0xe0}},  {{0, -192, 0xc0}},  {{0, -160, 0xa0}},  {{0, -128, 0x80}},
    {{0, -512, 0x200}}, {{0, -480, 0x1e0}}, {{0, -384, 0x180}}, {{0, -352, 0x160}}};

static inline u32 func_0202a70c_pack_inline(s32 x, s32 y) {
    return ((u16) (s16) x) | ((u32) (y << 16) >> 16 << 16);
}

void CEnvEffectFlyBoost::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    s32 i;
    IDrawableListener *doneListener;

    keptListener = listener;
    if (mMaterialList != NULL && mTriangles && mTriangleCount != 0) {
        for (i = 0; i < mTriangleCount; i++) {
            struct FlyBoostTriangle *triangle = &mTriangles[i];
            mMaterial.mAlpha = triangle->mAlpha;
            BuildMaterial(&mMaterial);
            DC_FlushRange(mMaterialList, mMaterialListSize);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            G3_Begin(0);
            reg_G3_VTX_16 = func_0202a70c_pack_inline(triangle->mVertices[0].mUnk_00, triangle->mVertices[0].mUnk_02);
            reg_G3_VTX_16 = 0;
            reg_G3_VTX_XY = func_0202a70c_pack_inline(triangle->mVertices[1].mUnk_00, triangle->mVertices[1].mUnk_02);
            reg_G3_VTX_XY = func_0202a70c_pack_inline(triangle->mVertices[2].mUnk_00, triangle->mVertices[2].mUnk_02);
            G3_End();
        }
    }
    doneListener = keptListener;
    if (!doneListener) {
        return;
    }
    doneListener->OnDrawDone();
}

extern const struct FlyBoostAngleOffsets gFlyBoostAngleOffsets[12];

void CEnvEffectFlyBoost::BuildTriangle(struct FlyBoostRay *ray, struct FlyBoostTriangle *triangle) {
    s32 radius;
    s32 sinIndex;
    s32 cosine;
    s32 radiusX;
    s32 sine;
    s32 radiusY;

    radius = ray->mRadius;
    for (s32 i = 0; i < 3; i++) {
        sinIndex = (u16) (ray->mAngle + gFlyBoostAngleOffsets[(u32) ray->mFrameIndex >> 1].mAngleOffsets[i]) >> 4 << 1;
        cosine = FX_SinCosTable_[sinIndex + 1];
        radiusX = radius << 0xc;
        triangle->mVertices[i].mUnk_00 = (FX_Mul(cosine, radiusX) >> 0xc) + 0x80;
        sine = FX_SinCosTable_[sinIndex];
        radiusY = radius - 0x18 << 0xc;
        triangle->mVertices[i].mUnk_02 = (FX_Mul(sine, radiusY) >> 0xc) + 0x60;
        triangle->mColor = ray->mColor;
        triangle->mUnused0C = ray->mUnused0C;
        triangle->mAlpha = ray->mAlpha;
        if (i == 0) {
            radius += ray->mLength;
        }
    }
    mTriangleCount = mTriangleCount + 1;
}

void CEnvEffectFlyBoost::Start() {
    s32 i;

    mTimer = 0xb4;
    CEnvEffectBase::SetVisible(TRUE, -1);
    i = 0;
    if (mRayCount <= 0) {
        return;
    }
    do {
        ResetRay(i);
        i++;
    } while (i < mRayCount);
}

void CEnvEffectFlyBoost::Stop() {
    mTimer = 0;
}

void CEnvEffectFlyBoost::ResetRay(s32 index) {
    u32 delay __attribute__((aligned(4)));
    struct FlyBoostRay *rays;
    struct FlyBoostRay *ray;
    u32 unused;
    s32 unused2;

    rays = mRays;
    delay = MATH_Rand16_i(&gRandContext, 0xc);
    ray = &rays[index];
    ray->mDelayTimer = delay + 4;
    rays[index].mFrameIndex = 0;
    ray->mRadius = mStartRadius;
    ray->mAngle = mAnglePerRay * index;
    ray->mAngle = ray->mAngle + MATH_Rand16_i2(&gRandContext, mAnglePerRay);
    ray->mAngle = ray->mAngle;
    ray->mColor = 0x7fff;
}

s32 CEnvEffectFlyBoost::SetupDraw(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::SetupDraw(depth, camera);
}

s32 CEnvEffectFlyBoost::GetEffectId() {
    return mFlyBoostEffectId;
}

CEnvEffectFlyBoost::~CEnvEffectFlyBoost() {}
