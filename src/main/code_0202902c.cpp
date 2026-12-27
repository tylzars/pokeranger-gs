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
    mIsDone = 0;
    mVisible = 0;
    mFollowsCamera = 0;
    for (i = 0; i < 5; i++) {
        mQuadLists[i] = 0;
        mQuadListSizes[i] = 0;
    }
    mMaterialList = 0;
    mMaterialListSize = 0;
    mUnk_54 = 1;
    mDepthCount = 1;
    mEffectId = 0x109;
    mMaxAlpha = mAlpha = 0x1f;
    mCornerOffsets = 0;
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
    s32 v1;
    s32 v2;
    s32 v3;

    if (mMaterialList != 0) {
        FreeMemory(mMaterialList);
        mMaterialList = 0;
    }
    v2 = 0;
    mMaterialListSize = v2;
    mQuadListIndex = v2;
    mVisible = v2;
    do {
        if (mQuadLists[v2] != 0) {
            FreeMemory(mQuadLists[v2]);
            mQuadLists[v2] = 0;
        }
        mQuadListSizes[v2] = 0;
        v2++;
    } while (v2 < 5);
}

s32 CEnvEffectBase::func_v2(s32 a1, struct Unk020031ac *p2) {
    struct Unk02023f64 *a2 = (struct Unk02023f64 *) p2;
    struct Unk02023f64 v __attribute__((aligned(4)));

    G3_RestoreMtx(0);
    if (mFollowsCamera == 1) {
        s32 y = a2->mUnk_04;
        v.mUnk_00 = (a2->mUnk_00 >> 12) - 128;
        v.mUnk_04 = (y >> 12) - 96;
        G3_Translate(v.mUnk_00, v.mUnk_04, a1 + mDepthCount);
    } else {
        G3_Translate(0, 0, a1 + mDepthCount);
    }
    return mDepthCount;
}

void CEnvEffectBase::func_v3(IDrawableListener *a1) {
    s32 v1;

    if (mVisible == 1) {
        v1 = mQuadListSizes[mQuadListIndex];
        if (v1 != 0) {
            MI_SendGXCommand(3, mQuadLists[mQuadListIndex], v1);
        }
    }
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void CEnvEffectBase::SetVisible(s32 a1, s32 a2) {
    mVisible = a1;
}

void CEnvEffectBase::func_02029290(s32 a1) {
    mFollowsCamera = a1;
}

void CEnvEffectBase::func_02029298(struct EnvEffectMaterial *a1) {
    mMaterialList = AllocMemory(0x40, 4);
    func_020292c4(a1);
}

void CEnvEffectBase::func_020292c4(struct EnvEffectMaterial *a1) {
    CTexture *v1 __attribute__((aligned(4)));
    struct TexturePalette *v2;
    struct CommandListWriter sp14;

    InitCommandList(&sp14, mMaterialList, 0x40);
    AddCommandListColor(&sp14, a1->mColor);
    v1 = a1->mTexture;
    if (v1) {
        u32 format = ((u32) (v1->mVramKey << 16) >> 16);
        s32 height = v1->mHeightCode;
        s32 width = v1->mWidthCode;
        s32 address = v1->mFormat;
        AddCommandListTexImage(&sp14, address, 1, width, height, a1->mRepeatMode, a1->mFlipMode, 1, format << 3);
        v2 = a1->mTexturePalette;
        AddCommandListTexPalette(&sp14, (a1->mPaletteIndex * 0x10) + (((u32) (v2->mVramKey << 0x10) >> 0x10) << 3),
                                 v2->mFormat);
    } else {
        AddCommandListTexImage(&sp14, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    AddCommandListPolygonAttr(&sp14, 0, 0, 3, a1->mPolygonId, a1->mAlpha, a1->mPolygonFlags);
    AddCommandListColor(&sp14, a1->mColor);
    AddCommandListEnd(&sp14);
    mMaterialListSize = FinishCommandList(&sp14);
    DC_FlushRange(mMaterialList, 0x40);
}

void CEnvEffectBase::func_020293ec(struct EnvEffectQuad *a1, s32 a2) {
    mQuadLists[a2] = AllocMemory(a1->mBufferSize, 4);
    func_02029424(a1, a2);
}

void CEnvEffectBase::func_02029424(struct EnvEffectQuad *a1, s32 a2) {
    const struct EnvEffectCorners *v12;
    const struct EnvEffectCorners *v15;
    struct CommandListWriter sp0;

    InitCommandList(&sp0, mQuadLists[a2], a1->mBufferSize);
    s32 s0 __attribute__((aligned(4))) = a1->mTexS << 0xc;
    s32 s1 = (a1->mTexS + a1->mWidth) << 0xc;
    s32 t0 = a1->mTexT << 0xc;
    s32 t1 = (a1->mTexT + a1->mHeight) << 0xc;
    if (a1->mFlipFlags & 2) {
        s32 t = s0;
        s0 = s1;
        s1 = t;
    }
    if (a1->mFlipFlags & 4) {
        s32 t = t0;
        t0 = t1;
        t1 = t;
    }
    AddCommandListBegin(&sp0, 1);
    if (!mCornerOffsets) {
        AddCommandListTexCoord(&sp0, s0, t0);
        AddCommandListVertex(&sp0, 0, 0, 0);
        AddCommandListTexCoord(&sp0, s0, t1);
        AddCommandListVertexXy(&sp0, 0, a1->mHeight);
        AddCommandListTexCoord(&sp0, s1, t1);
        AddCommandListVertexXy(&sp0, a1->mWidth, a1->mHeight);
        AddCommandListTexCoord(&sp0, s1, t0);
        AddCommandListVertexXy(&sp0, a1->mWidth, 0);
    } else {
        AddCommandListTexCoord(&sp0, s0, t0);
        v12 = mCornerOffsets;
        AddCommandListVertexXy(&sp0, v12->mTopLeftX, v12->mTopLeftY);
        AddCommandListTexCoord(&sp0, s0, t1);
        AddCommandListVertexXy(&sp0, mCornerOffsets->mBottomLeftX, mCornerOffsets->mBottomLeftY + a1->mHeight);
        AddCommandListTexCoord(&sp0, s1, t1);
        AddCommandListVertexXy(&sp0, mCornerOffsets->mBottomRightX + a1->mWidth,
                               mCornerOffsets->mBottomRightY + a1->mHeight);
        AddCommandListTexCoord(&sp0, s1, t0);
        v15 = mCornerOffsets;
        AddCommandListVertexXy(&sp0, v15->mTopRightX + a1->mWidth, v15->mTopRightY);
    }
    AddCommandListEnd(&sp0);
    mQuadListSizes[a2] = FinishCommandList(&sp0);
}

void CEnvEffectBase::func_02029624(CTexture *a1, struct TexturePalette *a2) {
    if (a1) {
        mTexture = a1;
        mTexturePalette = a2;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
        return;
    }
    mTexture = 0;
    mTexturePalette = 0;
    mTextureWidth = mTextureHeight = 0x10;
}

void CEnvEffectBase::func_02029678(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    mX = a1;
    mY = a2;
    mWidth = a3;
    mHeight = a4;
    if (a5 == 2) {
        mPivotX = mWidth / 2;
        mPivotY = 0;
        return;
    }
    if (a5 == 1) {
        mPivotX = mWidth / 2;
        mPivotY = mHeight;
        return;
    }
    mPivotX = mWidth / 2;
    mPivotY = mHeight / 2;
}

void CEnvEffectBase::SetColor(s32 a1, s32 a2, s32 a3) {
    if (a1 > 31 || a1 < 0) {
        a1 = 31;
    }
    if (a2 > 31 || a2 < 0) {
        a2 = 31;
    }
    if (a3 > 31 || a3 < 0) {
        a3 = 31;
    }
    mMaterial.mColor = a1 | (a2 << 5) | (a3 << 10);
    func_020292c4(&mMaterial);
}

void CEnvEffectBase::SetEnabled(s32 a1) {
    mEnabled = a1;
}

void CEnvEffectBase::SetAngle(s32 a1, s32 a2) {}

void CEnvEffectBase::SetEffectId(s32 a1) {
    mEffectId = a1;
}

EnvEffectCache::EnvEffectCache() {
    func_02029808(0, 0);
}

EnvEffectCache::~EnvEffectCache() {
    func_02029958();
}

void EnvEffectCache::func_02029808(s32 a1, s32 a2) {
    s32 i __attribute__((aligned(4)));
    CActorManage *v9;
    s32 v10;

    for (i = 0; i < 0x18; i++) {
        mTextureSlots[i].mFileId = -1;
        mTextureSlots[i].mTexture = 0;
    }
    for (i = 0; i < 0x18; i++) {
        mPaletteSlots[i].mFileId = -1;
        mPaletteSlots[i].mTexturePalette = 0;
    }
    for (i = 0; i < 0x10; i++) {
        mFileSlots[i].mFileId = -1;
        mFileSlots[i].mFile = 0;
    }
    for (i = 0; i < 4; i++) {
        mActorDataSlots[i].mFileId = -1;
        mActorDataSlots[i].mActorData = 0;
    }
    mActorCount = 0;
    mUsedActorCount = 0;
    if (a1 != 1) {
        return;
    }
    v9 = &mActorManage;
    v9->func_v3(0x14);
    mActorDataManage.Init(4);
    if (a2 != 1) {
        return;
    }
    for (v10 = 0; v10 < 0x14; v10++) {
        mPreparedActors[mActorCount] = mActorManage.AddActor(0, 1);
        if (mPreparedActors[mActorCount] != 0) {
            mActorCount++;
        }
    }
}

void EnvEffectCache::func_02029958() {
    func_02029964();
}

void EnvEffectCache::func_02029964() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CActorManage *v5;

    for (v1 = 0; v1 < 0x18; v1++) {
        func_0202a1d0(v1);
    }
    for (v2 = 0; v2 < 0x18; v2++) {
        func_0202a23c(v2);
    }
    for (v3 = 0; v3 < 0x10; v3++) {
        func_0202a290(v3);
    }
    for (v4 = 0; v4 < 4; v4++) {
        func_0202a2e0(v4);
    }
    mActorManage.RemoveAllActors();
    v5 = &mActorManage;
    v5->ReleaseActors();
    mActorDataManage.Release();
}

CTexture *EnvEffectCache::func_02029a00(s32 a1) {
    CTexture *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(0, a1);
    if (v2 != -1) {
        v1 = mTextureSlots[v2].mTexture;
    }
    return v1;
}

struct TexturePalette *EnvEffectCache::func_02029a30(s32 a1) {
    struct TexturePalette *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(1, a1);
    if (v2 != -1) {
        v1 = mPaletteSlots[v2].mTexturePalette;
    }
    return v1;
}

struct EnvEffectModelFile *EnvEffectCache::func_02029a60(s32 a1) {
    struct EnvEffectModelFile *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(2, a1);
    if (v2 != -1) {
        v1 = (struct EnvEffectModelFile *) mFileSlots[v2].mFile->mUnk_0c;
    }
    return v1;
}

void *EnvEffectCache::func_02029a94(s32 a1) {
    void *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(3, a1);
    if (v2 != -1) {
        v1 = mActorDataSlots[v2].mActorData;
    }
    return v1;
}
