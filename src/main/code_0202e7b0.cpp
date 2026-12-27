#include "unk_plain_types.h"
#include "main/code_02024ca4.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

typedef s32 (*FN)(...);

const struct AlphaRampPreset gStormEdgeRampPresets[2] = {{1, {0, 0}, 0, 0x80, 0x1000}, {2, {0, 0}, 0x1000, -0x40, 0}};

CEnvEffectStormEdge::CEnvEffectStormEdge() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStormEdge::Reset() {
    CEnvEffectBase::Reset();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStormEdge::Setup(void *setupData) {
    struct StormEdgeSetup *setup = (struct StormEdgeSetup *) setupData;
    CTexture *texture;
    s32 depthCount;
    s32 pointCount;

    texture = setup->mTexture;
    mTexture = texture;
    mTexturePalette = (setup->mTexturePalette);
    mAngle = MATH_Rand16_i(&gRandContext, 0x20) << 11;
    mCounter = 0;
    mTextureWidth = 8 << texture->mWidthCode;
    mTextureHeight = 8 << texture->mHeightCode;
    depthCount = setup->mPointCount;
    mPoints = (UnkS16x2 *) (setup->mPoints);
    pointCount = setup->mPointCount;
    mPointCount = pointCount;
    mCommandListSize = ((pointCount << 1) + 3 & ~3) + (pointCount << 3) + 0x40;
    mQuadLists[0] = (AllocMemory(mCommandListSize, 4));
    mPolygonId = setup->mPolygonId;
    mPolygonAlpha = 1;
    mDepthCount = depthCount;
    BuildCommandList();
    mIsFadingOut = FALSE;
    mTimer = 0x5a;
    mScale = 0x1800;
    InitLevelRamp(0, &mFade);
    SetEffectId(0xf0);
}

void CEnvEffectStormEdge::TransformPoint(s32 pointX, s32 pointY, s16 *outX, s16 *outY) {
    u16 angle;
    Vec3 *rotateVec;
    Vec3 *tiltVec;
    s32 scale;
    Vec3 scaled;
    Vec3 point;
    MtxFx43 matrix;

    angle = -mAngle;
    point.x = pointX - 0x80 << 0xc;
    point.y = pointY - 0x60 << 0xc;
    point.z = 0;
    MTX_Identity43_(&matrix);
    MTX_RotZ43_(&matrix, FX_SinCosTable_[angle >> 4 << 1], FX_SinCosTable_[(angle >> 4 << 1) + 1]);
    rotateVec = &point;
    MTX_MultVec43(rotateVec, &matrix, rotateVec);
    MTX_Identity43_(&matrix);
    MTX_RotX43_(&matrix, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    tiltVec = &point;
    MTX_MultVec43(tiltVec, &matrix, tiltVec);
    MTX_Identity43_(&matrix);
    scale = mScale;
    MTX_Scale43_(&matrix, scale, scale, 0x1000);
    MTX_MultVec43(&point, &matrix, &scaled);
    *outX = (scaled.x >> 0xc) + 0x80;
    *outY = (scaled.y >> 0xc) + 0x58;
}

void CEnvEffectStormEdge::BuildCommandList() {
    struct TexturePalette *palette;
    CTexture *texture;
    s32 stripT;
    struct UnkS16x2 *firstPoint;
    s32 i;
    struct UnkS16x2 *points;
    s16 x;
    s16 y;
    struct CommandListWriter writer;

    InitCommandList(&writer, mQuadLists[0], mCommandListSize);
    AddCommandListPolygonAttr(&writer, 0, 0, 3, mPolygonId, mPolygonAlpha, 0);
    AddCommandListColor(&writer, 0x7fff);
    palette = mTexturePalette;
    AddCommandListTexPalette(&writer, (u16) palette->mVramKey << 3, palette->mFormat);
    texture = mTexture;
    AddCommandListTexImage(&writer, texture->mFormat, 1, texture->mWidthCode, texture->mHeightCode, 3, 0, 1,
                           (u16) texture->mVramKey << 3);
    AddCommandListBegin(&writer, 3);
    AddCommandListTexCoord(&writer, 0, 0);
    stripT = (((s64) (mTextureHeight << 0xc) << 0xc) / (mPointCount / 2));
    firstPoint = mPoints;
    TransformPoint(mPoints->mUnk_00, firstPoint->mUnk_02, &x, &y);
    AddCommandListVertex(&writer, x, y, 0);
    i = 1;
    if (mPointCount > 1) {
        do {
            AddCommandListTexCoord(&writer, (i & 1) != 0 ? mTextureWidth << 0xc : 0,
                                   MUL_FIXED12_ROUNDED_S64(stripT, (i + 1) >> 1));
            points = mPoints;
            TransformPoint(points[i].mUnk_00, points[i].mUnk_02, &x, &y);
            AddCommandListVertexXy(&writer, x, y);
            i++;
        } while (i < mPointCount);
    }
    AddCommandListEnd(&writer);
    mQuadListSizes[0] = FinishCommandList(&writer);
}

void CEnvEffectStormEdge::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStormEdge::Update(u32 elapsed) {
    s32 timeLeft;
    s32 nextTime;
    s32 level;
    s32 alpha;
    s32 nextScale;

    BuildCommandList();
    CEnvEffectBase::SetVisible(TRUE, -1);
    timeLeft = mTimer;
    if (timeLeft != 0) {
        nextTime = timeLeft - 1;
        mTimer = nextTime;
        if (nextTime == 0) {
            InitLevelRamp(1, &mFade);
            mIsFadingOut = TRUE;
        }
        AdvanceLevelRampTwin(&mFade, FALSE);
    } else if (mIsFadingOut == TRUE && AdvanceLevelRampTwin(&mFade, FALSE) == 1) {
        Release();
        mIsDone = TRUE;
    }
    level = mFade.mLevel;
    alpha = (s32) ((((s64) level * 0x1f000) + 0x800) >> 12) >> 0xc;
    if (alpha == 0) {
        alpha = 1;
    }
    mPolygonAlpha = (u16) alpha;
    mAngle = mAngle + 0x700;
    nextScale = mScale - 0x3d;
    mScale = nextScale;
    if (nextScale < 0) {
        mScale = 0x1e;
    }
    mCounter = mCounter + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectStormEdge::SubmitDraw(IDrawableListener *listener) {
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    CEnvEffectBase::SubmitDraw(NULL);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectStormEdge::InitLevelRamp(s32 presetIndex, struct AlphaRamp *ramp) {
    s32 mode;
    s32 level;
    s32 levelPerFrame;
    s32 goalLevel;

    mode = gStormEdgeRampPresets[presetIndex].mMode;
    ramp->mPresetIndex = presetIndex;
    level = gStormEdgeRampPresets[presetIndex].mLevel;
    ramp->mMode = mode;
    levelPerFrame = gStormEdgeRampPresets[presetIndex].mLevelPerFrame;
    ramp->mLevel = level;
    goalLevel = gStormEdgeRampPresets[presetIndex].mGoalLevel;
    ramp->mLevelPerFrame = levelPerFrame;
    ramp->mGoalLevel = goalLevel;
}

s32 CEnvEffectStormEdge::AdvanceLevelRampTwin(struct AlphaRamp *ramp, BOOL allowsZero) {
    s32 reachedGoal;
    s32 step;
    s32 mode;
    s32 goalLevel;

    reachedGoal = 0;
    step = 0;
    while (TRUE) {
        ramp->mLevel = ramp->mLevel + ramp->mLevelPerFrame;
        mode = ramp->mMode;
        if (mode != 1) {
            if (mode == 2 && ramp->mLevel < 0) {
                if (allowsZero == 0) {
                    ramp->mLevel = 1;
                } else {
                    ramp->mLevel = 0;
                }
                reachedGoal = 1;
            }
        } else {
            goalLevel = ramp->mGoalLevel;
            if (ramp->mLevel > goalLevel) {
                reachedGoal = 1;
                ramp->mLevel = goalLevel;
            }
        }
        if (step != 1) {
            step++;
            continue;
        }
        break;
    }
    return reachedGoal;
}

CEnvEffectStormEdge::~CEnvEffectStormEdge() {}
