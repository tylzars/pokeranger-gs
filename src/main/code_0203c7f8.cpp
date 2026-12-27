#include "unk_plain_types.h"
#include "main/code_0203a9c8.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02039e60.h"
#include "main/code_02023108.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203271c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203b5f8.h"
#include "registers.h"
#include "main/code_02025778.h"
#include "code_020727d4.h"
#include "unk_virtuals.h"
#include "main/code_0203c224.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "main/code_02012fe8.h"
#include "main/code_02026a44.h"
#include "main/code_02033348.h"
#include "main/code_0203ce5c.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"
// The state of CEnvEffectMorpthPrimTri; the NO_FADE pair runs when the effect does not fade
#define MORPTH_STATE_FADING_IN 0
#define MORPTH_STATE_SHOWN 1
#define MORPTH_STATE_FADING_OUT 2
#define MORPTH_STATE_NO_FADE_FIRST 0xa
#define MORPTH_STATE_NO_FADE_SECOND 0xb

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEffectMorpthPrimTri::CEnvEffectMorpthPrimTri() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

static inline s16 func_0203c828_inline(s32 a0) {
    return ((a0 * 2 + 3) & ~3) + a0 * 0x20 + 0x20;
}

void CEnvEffectMorpthPrimTri::Setup(void *data) {
    struct PrimTriSetup *setup = (struct PrimTriSetup *) data;
    CEnvEffectPrimTri::Setup(setup);
    mMorph.mEndFrame = setup->mEndFrame;
    mMorph.mFadeOutFrame = setup->mFadeOutFrame;
    mMorph.mWeightCount = setup->mWeightCount * 2;
    mMorph.mScrollCount = setup->mScrollCount * 2;
    mMorph.mWeights = (s32 *) (setup->mWeightFile + 0x10);
    mHasScrollTable = setup->mHasScrollTable;
    if (mHasScrollTable == TRUE) {
        mMorph.mScrolls = (s32 *) (setup->mScrollFile + 0x10);
    } else {
        mMorph.mScrolls = NULL;
        mMorph.mScrollCount = 0x270f;
    }
    mFades = setup->mFades;
    s32 triangleCount = setup->mGoalTriangleCount;
    s16 bufferSize = func_0203c828_inline(triangleCount);
    s32 width = mMeshWidth;
    s32 height = mMeshHeight;
    s32 sShift = GetTextureSizeShift(mTexture->mWidthCode);
    s32 tShift = GetTextureSizeShift(mTexture->mHeightCode);
    mQuadLists[1] = AllocMemory(bufferSize, 4);
    struct MorphTriangle *triangle = setup->mGoalFile->mTriangles;
    struct CommandListWriter writer __attribute__((aligned(4)));
    InitCommandList(&writer, mQuadLists[1], bufferSize);
    AddCommandListBegin(&writer, 0);
    for (s32 j = 0; j < triangleCount; j++) {
        AddCommandListTexCoord(&writer, triangle->mTexCoords[0].mUnk_00 << sShift,
                               triangle->mTexCoords[0].mUnk_02 << tShift);
        AddCommandListVertex(&writer, (s16) (triangle->mVertices[0].mUnk_00 + width / 2),
                             triangle->mVertices[0].mUnk_02 + height / 2, 0);
        AddCommandListTexCoord(&writer, triangle->mTexCoords[1].mUnk_00 << sShift,
                               triangle->mTexCoords[1].mUnk_02 << tShift);
        AddCommandListVertexXy(&writer, triangle->mVertices[1].mUnk_00 + width / 2,
                               triangle->mVertices[1].mUnk_02 + height / 2);
        AddCommandListTexCoord(&writer, triangle->mTexCoords[2].mUnk_00 << sShift,
                               triangle->mTexCoords[2].mUnk_02 << tShift);
        AddCommandListVertexXy(&writer, triangle->mVertices[2].mUnk_00 + width / 2,
                               triangle->mVertices[2].mUnk_02 + height / 2);
        triangle++;
    }
    AddCommandListEnd(&writer);
    mQuadListSizes[1] = FinishCommandList(&writer);
    mMorph.mCommandList = NULL;
    mMorph.mUnk_5c = NULL;
    mMorph.mStartTriangles = NULL;
    mMorph.mDeltaTriangles = NULL;
    mMorph.mTriangles = NULL;
    mMorph.mState = MORPTH_STATE_FADING_IN;
    mMorph.mStartWeight = 0x1000;
    mMorph.mGoalWeight = 0x1000;
    mMorph.mUnk_38 = 4;
    mMorph.mUnk_3c = 5;
    mMorph.mUnk_40 = 0x66;
    mUpdateCount = 0;
    mIsVisible = FALSE;
    mMorph.mTriangleCount = setup->mGoalTriangleCount;
    s16 morphBufferSize = func_0203c828_inline(mMorph.mTriangleCount);
    mMorph.mBufferSize = morphBufferSize;
    mMorph.mWidth = mMeshWidth;
    mMorph.mHeight = mMeshHeight;
    mMorph.mSShift = GetTextureSizeShift(mTexture->mWidthCode);
    mMorph.mTShift = GetTextureSizeShift(mTexture->mHeightCode);
    mMorph.mCommandList = AllocMemory(morphBufferSize, 4);
    mMorph.mGoalFile = setup->mGoalFile;
    s32 trianglesSize = mMorph.mTriangleCount * sizeof(struct MorphTriangle);
    mMorph.mStartTriangles = (struct MorphTriangle *) AllocMemory(trianglesSize, 4);
    mMorph.mDeltaTriangles = (struct MorphTriangle *) AllocMemory(trianglesSize, 4);
    mMorph.mTriangles = (struct MorphTriangle *) AllocMemory(trianglesSize, 4);
    struct MorphTriangle *startTriangles = ((struct MorphModelFile *) setup->mModelFile)->mTriangles;
    for (s32 j = 0; j < mMorph.mTriangleCount; j++) {
        mMorph.mStartTriangles[j] = startTriangles[j];
        mMorph.mTriangles[j] = startTriangles[j];
    }
    struct MorphTriangle *goalTriangles = setup->mGoalFile->mTriangles;
    for (s32 j = 0; j < mMorph.mTriangleCount; j++) {
        mMorph.mDeltaTriangles[j] = goalTriangles[j];
        for (s32 vertex = 0; vertex < 3; vertex++) {
            mMorph.mDeltaTriangles[j].mVertices[vertex].mUnk_00 =
                goalTriangles[j].mVertices[vertex].mUnk_00 - startTriangles[j].mVertices[vertex].mUnk_00;
            mMorph.mDeltaTriangles[j].mVertices[vertex].mUnk_02 =
                goalTriangles[j].mVertices[vertex].mUnk_02 - startTriangles[j].mVertices[vertex].mUnk_02;
        }
    }
    mState = 8;
    mAlpha = mMaterial.mAlpha;
    InitAlphaRampFromAlpha(gMorpthPrimTriAlphaRamps, &mAlphaRamp, mAlpha);
    if (mFades == FALSE) {
        mMorph.mState = MORPTH_STATE_NO_FADE_FIRST;
        mAlphaRamp.mMode = ALPHA_RAMP_HOLD;
    }
}

void CEnvEffectMorpthPrimTri::Release() {
    if (mMorph.mCommandList != NULL) {
        delete mMorph.mCommandList;
        mMorph.mCommandList = NULL;
    }
    if (mMorph.mUnk_5c != NULL) {
        delete mMorph.mUnk_5c;
        mMorph.mUnk_5c = NULL;
    }
    if (mMorph.mStartTriangles != NULL) {
        delete mMorph.mStartTriangles;
        mMorph.mStartTriangles = NULL;
    }
    if (mMorph.mDeltaTriangles != NULL) {
        delete mMorph.mDeltaTriangles;
        mMorph.mDeltaTriangles = NULL;
    }
    if (mMorph.mTriangles != NULL) {
        delete mMorph.mTriangles;
        mMorph.mTriangles = NULL;
    }
    CEnvEffectPrimTri::Release();
}

void CEnvEffectMorpthPrimTri::Update(u32 frameCount) {
    u16 frame;
    s32 lastFrame;
    s32 *scrollTable;
    BOOL isStepped;
    s32 scrollDelay;

    CEnvEffectPrimTri::Update(frameCount);
    if (mHasScrollTable == TRUE) {
        frame = mMorph.mFrame;
        lastFrame = mMorph.mScrollCount - 1;
        scrollTable = mMorph.mScrolls;
        if (frame > lastFrame) {
            frame = lastFrame;
        }
        mScrollY = ((((s64) scrollTable[frame] << 0x17) + 0x800) >> 12);
    }
    isStepped = TRUE;
    if (frameCount < 2 && (mUpdateCount & 1) != 0) {
        isStepped = FALSE;
    }
    if (isStepped == TRUE) {
        scrollDelay = mScrollDelayTimer;
        if (scrollDelay == 0) {
            AdvanceMorph();
            if (mIsVisible == TRUE) {
                BuildCommandList();
            }
        }
    }
    mUpdateCount = (u16) (mUpdateCount + 1);
}

void CEnvEffectMorpthPrimTri::Start() {}

typedef s32 (*FN)(...);

void CEnvEffectMorpthPrimTri::SubmitDraw(IDrawableListener *listener) {
    s32 polygonId;
    s32 scaleY;
    s32 translateY;
    s32 width;
    s32 height;
    s32 centerX;
    s32 centerY;

    if (mVisible != TRUE) {
        return;
    }
    if (mMaterial.mAlpha <= 0) {
        return;
    }
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
    polygonId = mMaterial.mPolygonId;
    mMaterial.mPolygonId = polygonId;
    BuildMaterial(&mMaterial);
    MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
    G3_MtxMode(3);
    G3_Identity();
    scaleY = mTexScaleY;
    G3_Scale(mTexScaleX, scaleY, 0);
    translateY = mScrollY;
    G3_Translate(mScrollX, translateY, 0);
    G3_MtxMode(1);
    width = mMorph.mWidth;
    height = mMorph.mHeight;
    centerX = width / 2;
    centerY = height / 2;
    G3_Translate(centerX, centerY, 0);
    MI_SendGXCommand(3, mMorph.mCommandList, mQuadListSizes[0]);
    if (listener) {
        listener->OnDrawDone();
    }
    mMaterial.mPolygonId = polygonId;
    reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcfef;
}

struct MorphTriangleView {
    /* 00 */ s16 mFirstX;
    /* 02 */ s16 mFirstY;
    /* 04 */ s16 mSecondX;
    /* 06 */ s16 mSecondY;
    /* 08 */ s16 mThirdX;
    /* 0a */ s16 mThirdY;
    /* 0c */ s16 mFirstTexS;
    /* 0e */ s16 mFirstTexT;
    /* 10 */ s16 mSecondTexS;
    /* 12 */ s16 mSecondTexT;
    /* 14 */ s16 mThirdTexS;
    /* 16 */ s16 mThirdTexT;
    /* 18 */ u8 pad_18[0x8];
};

void CEnvEffectMorpthPrimTri::BuildCommandList() {
    struct CommandListWriter *writerPointer;
    struct CommandListWriter writer;
    struct MorphTriangleView *triangle;
    s32 sShift;
    s32 tShift;
    s32 i;
    u32 texS;
    u32 texT;

    triangle = (struct MorphTriangleView *) mMorph.mTriangles;
    sShift = mMorph.mSShift;
    tShift = mMorph.mTShift;
    InitCommandList(&writer, mMorph.mCommandList, mMorph.mBufferSize);
    AddCommandListBegin(&writer, 0);
    i = 0;
    if (mMorph.mTriangleCount > 0) {
        writerPointer = &writer;
        do {
            AddCommandListTexCoord(writerPointer, triangle->mFirstTexS << sShift, triangle->mFirstTexT << tShift);
            AddCommandListVertex(writerPointer, triangle->mFirstX, triangle->mFirstY, 0);
            texS = triangle->mSecondTexS;
            texS <<= sShift;
            texT = triangle->mSecondTexT;
            texT <<= tShift;
            AddCommandListTexCoord(writerPointer, texS, texT);
            AddCommandListVertexXy(writerPointer, triangle->mSecondX, triangle->mSecondY);
            texS = triangle->mThirdTexS;
            texS <<= sShift;
            texT = triangle->mThirdTexT;
            texT <<= tShift;
            AddCommandListTexCoord(writerPointer, texS, texT);
            AddCommandListVertexXy(writerPointer, triangle->mThirdX, triangle->mThirdY);
            triangle++;
            i++;
        } while (i < mMorph.mTriangleCount);
    }
    AddCommandListEnd(&writer);
    mMorph.mCommandListSize = FinishCommandList(&writer);
}

static inline void AdvanceMorph_inline(struct AlphaRamp *a, s16 b) {
    a->mLevel = b;
    a->mAlpha = MUL_FIXED12_ROUNDED(b, 0x1f000) >> 0xc;
}

struct MorphTriangleVerticesView {
    /* 00 */ struct UnkS16x2 mVertices[8];
};

void CEnvEffectMorpthPrimTri::AdvanceMorph() {
    struct MorphState *morph __attribute__((aligned(4)));
    BOOL isVisible;

    morph = &mMorph;
    switch (morph->mState) {
        case MORPTH_STATE_NO_FADE_FIRST:
            if (morph->mFrame >= morph->mFadeOutFrame) {
                mAlphaRamp.mAlpha = MUL_FIXED12_ROUNDED(gMorpthPrimTriAlphaRamps[1].mLevel, 0x1f000) >> 0xc;
                morph->mState = MORPTH_STATE_NO_FADE_SECOND;
            }
            break;
        case MORPTH_STATE_NO_FADE_SECOND:
            if (morph->mFrame >= mMorph.mEndFrame) {
                morph->mStartWeight = 0;
                morph->mFrame = 0;
                morph->mState = MORPTH_STATE_NO_FADE_FIRST;
            }
            break;
        case MORPTH_STATE_FADING_IN:
            if (mAlphaRamp.Advance(FALSE) == TRUE) {
                morph->mState = MORPTH_STATE_SHOWN;
            }
            break;
        case MORPTH_STATE_SHOWN:
            if (morph->mFrame >= morph->mFadeOutFrame) {
                InitAlphaRampFromAlpha(&gMorpthPrimTriAlphaRamps[1], &mAlphaRamp, mAlpha);
                AdvanceMorph_inline(&mAlphaRamp, gMorpthPrimTriAlphaRamps[1].mLevel);
                morph->mState = MORPTH_STATE_FADING_OUT;
            } else {
                mAlphaRamp.Advance(FALSE);
            }
            break;
        case MORPTH_STATE_FADING_OUT:
            if (morph->mFrame >= mMorph.mEndFrame) {
                InitAlphaRampFromAlpha(gMorpthPrimTriAlphaRamps, &mAlphaRamp, mAlpha);
                AdvanceMorph_inline(&mAlphaRamp, gMorpthPrimTriAlphaRamps[0].mLevel);
                morph->mStartWeight = 0;
                morph->mFrame = 0;
                morph->mState = MORPTH_STATE_FADING_IN;
                CEnvEffectBase::SetVisible(TRUE, -1);
            } else {
                mAlphaRamp.Advance(FALSE);
            }
            break;
    }
    isVisible = TRUE;
    if (morph->mFrame > mMorph.mWeightCount - 1) {
        morph->mStartWeight = morph->mWeights[mMorph.mWeightCount - 1];
        if (mAlphaRamp.mAlpha <= 1) {
            CEnvEffectBase::SetVisible(FALSE, -1);
        }
    } else {
        morph->mStartWeight = morph->mWeights[morph->mFrame];
    }
    morph->mGoalWeight = 0x1000 - morph->mStartWeight;
    morph->mFrame += 2;
    if (mAlpha < mAlphaRamp.mAlpha) {
        mMaterial.mAlpha = mAlpha;
    } else {
        mMaterial.mAlpha = mAlphaRamp.mAlpha;
    }
    BuildMaterial(&mMaterial);
    if (mAlphaRamp.mAlpha <= 1) {
        isVisible = FALSE;
    }
    mIsVisible = isVisible;
    if (isVisible != TRUE) {
        return;
    }
    struct MorphTriangleVerticesView *start = (struct MorphTriangleVerticesView *) morph->mStartTriangles;
    struct MorphTriangleVerticesView *delta = (struct MorphTriangleVerticesView *) morph->mDeltaTriangles;
    struct MorphTriangleVerticesView *current = (struct MorphTriangleVerticesView *) morph->mTriangles;
    for (s32 i = 0; i < morph->mTriangleCount; i++) {
        for (s32 j = 0; j < 3; j++) {
            s32 x = delta->mVertices[j].mUnk_00;
            s32 y = delta->mVertices[j].mUnk_02;
            s32 dx = FX_Mul(x, morph->mGoalWeight);
            s32 dy = FX_Mul(y, morph->mGoalWeight);
            current->mVertices[j].mUnk_00 = start->mVertices[j].mUnk_00 + (s16) dx;
            current->mVertices[j].mUnk_02 = start->mVertices[j].mUnk_02 + (s16) dy;
        }
        current++;
        delta++;
        start++;
    }
}

CEnvEffectMorpthPrimTri::~CEnvEffectMorpthPrimTri() {}

const u8 data_0209c34e[10] = {2, 0, 0, 0, 0, 0x10, 0x80, 0xff, 0, 0};

const struct AlphaRampPreset gMorpthPrimTriAlphaRamps[2] = {{1, {0, 0}, 256, 256, 4096}, {2, {0, 0}, 4096, -128, 0}};
