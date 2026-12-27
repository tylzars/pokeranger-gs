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
#include "g3_inlines.h"

CEnvEffectBase::CEnvEffectBase() {
    s32 i;
    mQuadListIndex = 0;
    mIsDone = FALSE;
    mVisible = FALSE;
    mFollowsCamera = FALSE;
    for (i = 0; i < 5; i++) {
        mQuadLists[i] = NULL;
        mQuadListSizes[i] = 0;
    }
    mMaterialList = NULL;
    mMaterialListSize = 0;
    mUnk_54 = 1;
    mDepthCount = 1;
    mEffectId = 0x109;
    mMaxAlpha = mAlpha = 0x1f;
    mCornerOffsets = NULL;
}

CEnvEffectBase::~CEnvEffectBase() {
    Release();
}

void CEnvEffectBase::Reset() {
    Release();
    mDepthCount = 1;
    mInstanceIndex = 0;
}

void CEnvEffectBase::Release() {
    s32 unused;
    s32 i;
    s32 unused2;

    if (mMaterialList != NULL) {
        FreeMemory(mMaterialList);
        mMaterialList = NULL;
    }
    i = 0;
    mMaterialListSize = i;
    mQuadListIndex = i;
    mVisible = i;
    do {
        if (mQuadLists[i] != NULL) {
            FreeMemory(mQuadLists[i]);
            mQuadLists[i] = NULL;
        }
        mQuadListSizes[i] = 0;
        i++;
    } while (i < 5);
}

// Sets the draw matrix at this depth and returns the depth units taken.
s32 CEnvEffectBase::func_v2(s32 depth, struct Unk020031ac *camera) {
    struct Unk02023f64 *cameraPos = (struct Unk02023f64 *) camera;
    struct Unk02023f64 position __attribute__((aligned(4)));

    G3_RestoreMtx(0);
    if (mFollowsCamera == TRUE) {
        s32 cameraY = cameraPos->mUnk_04;
        position.mUnk_00 = (cameraPos->mUnk_00 >> 12) - 128;
        position.mUnk_04 = (cameraY >> 12) - 96;
        G3_Translate(position.mUnk_00, position.mUnk_04, depth + mDepthCount);
    } else {
        G3_Translate(0, 0, depth + mDepthCount);
    }
    return mDepthCount;
}

void CEnvEffectBase::func_v3(IDrawableListener *listener) {
    s32 size;

    if (mVisible == TRUE) {
        size = mQuadListSizes[mQuadListIndex];
        if (size != 0) {
            MI_SendGXCommand(3, mQuadLists[mQuadListIndex], size);
        }
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectBase::SetVisible(s32 visible, s32 unused) {
    mVisible = visible;
}

void CEnvEffectBase::SetFollowsCamera(s32 followsCamera) {
    mFollowsCamera = followsCamera;
}

void CEnvEffectBase::InitMaterial(struct EnvEffectMaterial *material) {
    mMaterialList = AllocMemory(0x40, 4);
    BuildMaterial(material);
}

void CEnvEffectBase::BuildMaterial(struct EnvEffectMaterial *material) {
    CTexture *texture __attribute__((aligned(4)));
    struct TexturePalette *palette;
    struct CommandListWriter writer;

    InitCommandList(&writer, mMaterialList, 0x40);
    AddCommandListColor(&writer, material->mColor);
    texture = material->mTexture;
    if (texture) {
        u32 texAddress = ((u32) (texture->mVramKey << 16) >> 16);
        s32 height = texture->mHeightCode;
        s32 width = texture->mWidthCode;
        s32 texFormat = texture->mFormat;
        AddCommandListTexImage(&writer, texFormat, 1, width, height, material->mRepeatMode, material->mFlipMode, 1,
                               texAddress << 3);
        palette = material->mTexturePalette;
        AddCommandListTexPalette(&writer,
                                 (material->mPaletteIndex * 0x10) + (((u32) (palette->mVramKey << 0x10) >> 0x10) << 3),
                                 palette->mFormat);
    } else {
        AddCommandListTexImage(&writer, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    AddCommandListPolygonAttr(&writer, 0, 0, 3, material->mPolygonId, material->mAlpha, material->mPolygonFlags);
    AddCommandListColor(&writer, material->mColor);
    AddCommandListEnd(&writer);
    mMaterialListSize = FinishCommandList(&writer);
    DC_FlushRange(mMaterialList, 0x40);
}

void CEnvEffectBase::InitQuad(struct EnvEffectQuad *quad, s32 index) {
    mQuadLists[index] = AllocMemory(quad->mBufferSize, 4);
    BuildQuad(quad, index);
}

void CEnvEffectBase::BuildQuad(struct EnvEffectQuad *quad, s32 index) {
    const struct EnvEffectCorners *offsets;
    const struct EnvEffectCorners *lastOffsets;
    struct CommandListWriter writer;

    InitCommandList(&writer, mQuadLists[index], quad->mBufferSize);
    s32 texLeft __attribute__((aligned(4))) = quad->mTexS << 0xc;
    s32 texRight = (quad->mTexS + quad->mWidth) << 0xc;
    s32 texTop = quad->mTexT << 0xc;
    s32 texBottom = (quad->mTexT + quad->mHeight) << 0xc;
    if (quad->mFlipFlags & ENV_QUAD_FLIP_S) {
        s32 swapS = texLeft;
        texLeft = texRight;
        texRight = swapS;
    }
    if (quad->mFlipFlags & ENV_QUAD_FLIP_T) {
        s32 swapT = texTop;
        texTop = texBottom;
        texBottom = swapT;
    }
    AddCommandListBegin(&writer, 1);
    if (!mCornerOffsets) {
        AddCommandListTexCoord(&writer, texLeft, texTop);
        AddCommandListVertex(&writer, 0, 0, 0);
        AddCommandListTexCoord(&writer, texLeft, texBottom);
        AddCommandListVertexXy(&writer, 0, quad->mHeight);
        AddCommandListTexCoord(&writer, texRight, texBottom);
        AddCommandListVertexXy(&writer, quad->mWidth, quad->mHeight);
        AddCommandListTexCoord(&writer, texRight, texTop);
        AddCommandListVertexXy(&writer, quad->mWidth, 0);
    } else {
        AddCommandListTexCoord(&writer, texLeft, texTop);
        offsets = mCornerOffsets;
        AddCommandListVertexXy(&writer, offsets->mTopLeftX, offsets->mTopLeftY);
        AddCommandListTexCoord(&writer, texLeft, texBottom);
        AddCommandListVertexXy(&writer, mCornerOffsets->mBottomLeftX, mCornerOffsets->mBottomLeftY + quad->mHeight);
        AddCommandListTexCoord(&writer, texRight, texBottom);
        AddCommandListVertexXy(&writer, mCornerOffsets->mBottomRightX + quad->mWidth,
                               mCornerOffsets->mBottomRightY + quad->mHeight);
        AddCommandListTexCoord(&writer, texRight, texTop);
        lastOffsets = mCornerOffsets;
        AddCommandListVertexXy(&writer, lastOffsets->mTopRightX + quad->mWidth, lastOffsets->mTopRightY);
    }
    AddCommandListEnd(&writer);
    mQuadListSizes[index] = FinishCommandList(&writer);
}

void CEnvEffectBase::SetTexture(CTexture *texture, struct TexturePalette *palette) {
    if (texture) {
        mTexture = texture;
        mTexturePalette = palette;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
        return;
    }
    mTexture = NULL;
    mTexturePalette = NULL;
    mTextureWidth = mTextureHeight = 0x10;
}

void CEnvEffectBase::SetRectAndPivot(s32 x, s32 y, s32 width, s32 height, u8 pivotMode) {
    mX = x;
    mY = y;
    mWidth = width;
    mHeight = height;
    if (pivotMode == ENV_PIVOT_TOP) {
        mPivotX = mWidth / 2;
        mPivotY = 0;
        return;
    }
    if (pivotMode == ENV_PIVOT_BOTTOM) {
        mPivotX = mWidth / 2;
        mPivotY = mHeight;
        return;
    }
    mPivotX = mWidth / 2;
    mPivotY = mHeight / 2;
}

void CEnvEffectBase::SetColor(s32 red, s32 green, s32 blue) {
    if (red > 31 || red < 0) {
        red = 31;
    }
    if (green > 31 || green < 0) {
        green = 31;
    }
    if (blue > 31 || blue < 0) {
        blue = 31;
    }
    mMaterial.mColor = red | (green << 5) | (blue << 10);
    BuildMaterial(&mMaterial);
}

void CEnvEffectBase::SetEnabled(s32 enabled) {
    mEnabled = enabled;
}

void CEnvEffectBase::SetAngle(s32 angle, s32 unused) {}

void CEnvEffectBase::SetEffectId(s32 effectId) {
    mEffectId = effectId;
}

EnvEffectCache::EnvEffectCache() {
    Setup(FALSE, FALSE);
}

EnvEffectCache::~EnvEffectCache() {
    ReleaseAllWrapper();
}

// Empties the slot tables; run again for each set of effects.
void EnvEffectCache::Setup(s32 initActors, s32 createActors) {
    s32 i __attribute__((aligned(4)));
    CActorManage *actorManage;
    s32 j;

    for (i = 0; i < 0x18; i++) {
        mTextureSlots[i].mFileId = -1;
        mTextureSlots[i].mTexture = NULL;
    }
    for (i = 0; i < 0x18; i++) {
        mPaletteSlots[i].mFileId = -1;
        mPaletteSlots[i].mTexturePalette = NULL;
    }
    for (i = 0; i < 0x10; i++) {
        mFileSlots[i].mFileId = -1;
        mFileSlots[i].mFile = NULL;
    }
    for (i = 0; i < 4; i++) {
        mActorDataSlots[i].mFileId = -1;
        mActorDataSlots[i].mActorData = NULL;
    }
    mActorCount = 0;
    mUsedActorCount = 0;
    if (initActors != TRUE) {
        return;
    }
    actorManage = &mActorManage;
    actorManage->func_v3(0x14);
    mActorDataManage.Init(4);
    if (createActors != TRUE) {
        return;
    }
    for (j = 0; j < 0x14; j++) {
        mPreparedActors[mActorCount] = mActorManage.AddActor(NULL, 1);
        if (mPreparedActors[mActorCount] != NULL) {
            mActorCount++;
        }
    }
}

void EnvEffectCache::ReleaseAllWrapper() {
    ReleaseAll();
}

void EnvEffectCache::ReleaseAll() {
    s32 textureSlot;
    s32 paletteSlot;
    s32 fileSlot;
    s32 actorDataSlot;
    CActorManage *actorManage;

    for (textureSlot = 0; textureSlot < 0x18; textureSlot++) {
        FreeTextureSlot(textureSlot);
    }
    for (paletteSlot = 0; paletteSlot < 0x18; paletteSlot++) {
        FreePaletteSlot(paletteSlot);
    }
    for (fileSlot = 0; fileSlot < 0x10; fileSlot++) {
        FreeFileSlot(fileSlot);
    }
    for (actorDataSlot = 0; actorDataSlot < 4; actorDataSlot++) {
        FreeActorDataSlot(actorDataSlot);
    }
    mActorManage.RemoveAllActors();
    actorManage = &mActorManage;
    actorManage->ReleaseActors();
    mActorDataManage.Release();
}

CTexture *EnvEffectCache::GetTexture(s32 fileId) {
    CTexture *texture;
    s32 slot;

    texture = NULL;
    slot = FindSlot(ENV_CACHE_TEXTURE, fileId);
    if (slot != -1) {
        texture = mTextureSlots[slot].mTexture;
    }
    return texture;
}

struct TexturePalette *EnvEffectCache::GetPalette(s32 fileId) {
    struct TexturePalette *palette;
    s32 slot;

    palette = NULL;
    slot = FindSlot(ENV_CACHE_PALETTE, fileId);
    if (slot != -1) {
        palette = mPaletteSlots[slot].mTexturePalette;
    }
    return palette;
}

struct EnvEffectModelFile *EnvEffectCache::GetFileData(s32 fileId) {
    struct EnvEffectModelFile *data;
    s32 slot;

    data = NULL;
    slot = FindSlot(ENV_CACHE_FILE, fileId);
    if (slot != -1) {
        data = (struct EnvEffectModelFile *) mFileSlots[slot].mFile->mUnk_0c;
    }
    return data;
}

void *EnvEffectCache::GetActorData(s32 fileId) {
    void *actorData;
    s32 slot;

    actorData = NULL;
    slot = FindSlot(ENV_CACHE_ACTOR_DATA, fileId);
    if (slot != -1) {
        actorData = mActorDataSlots[slot].mActorData;
    }
    return actorData;
}
