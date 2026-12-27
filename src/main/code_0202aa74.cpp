#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_02024ca4.h"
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

struct StormAnimRow {
    u8 mUnk_00;
    u8 mRepeatLimit;
    u8 mUnk_02;
    u8 mUnk_03;
};

struct StormAnimValues {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    s32 mUnk_0c;
    s32 mUnk_10;
};

extern const struct StormAnimRow gStormAnimRows[1];
extern const struct StormAnimValues gStormAnimValues[1];
const struct StormAnimRow gStormAnimRows[1] = {{2, 0x18, 0, 0}};
extern const s32 data_0209bd84[4];
const s32 data_0209bd84[4] = {0x1000, 0x1000, 0x1000, 0x399};
extern const s32 data_0209bd94[4];
const s32 data_0209bd94[4] = {-0x33, 0x100, 0, 0};
const struct StormAnimValues gStormAnimValues[1] = {{0xe00, 0xe00, 0xe00, 0x33, 5}};

// non-matching: sched
CEnvEffectStorm::CEnvEffectStorm() {
    mUnused218 = mUnused220 = mUnused22C = 0;
    mUnused228 = 0;
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mUnusedE8 = 0;
    mY = 0;
    mX = 0;
}

void CEnvEffectStorm::Reset() {
    s32 i;

    CEnvEffectBase::Reset();
    i = 0;
    mCounter = i;
    mTextureWidth = i;
    mTextureHeight = i;
    mSortEntryCount = i;
    mUnusedF8 = i;
    do {
        mSortEntries[i] = 0;
        i++;
    } while (i < 0x40);
}

void CEnvEffectStorm::InitParticle(struct StormParticle *particle) {
    particle->mUnused08 = 0;
    particle->mUnused24 = 1;
    particle->mOffsetX = 0;
    particle->mOffsetY = 0;
    particle->mAlpha = 0x1f;
    particle->mAccelerationYStep = 0x20;
    particle->mAccelerationY = 0x80;
    particle->mVelocityY = 0;
    particle->mUnused04 = 0;
    InitAnimParams(0, &particle->mScaleAnim, TRUE);
    NopStormParticle(0, particle->mFade);
}

void CEnvEffectStorm::AdvanceParticle(struct StormParticle *particle) {
    s32 radius;
    s32 sinIndex;
    s32 sine;
    Vec3 rotated;
    Vec3 point;
    MtxFx43 rotation;

    radius = particle->mRadius;
    sinIndex = particle->mAngle >> 4 << 1;
    sine = FX_SinCosTable_[sinIndex];
    point.x = FX_Mul(radius, sine) + 0x80000;
    point.y = 0;
    point.z = (s32) (((s64) radius * (FX_SinCosTable_[sinIndex + 1]) + 0x800) >> 12) + 0x58000;
    MTX_Identity43_(&rotation);
    MTX_RotX43_(&rotation, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43(&point, &rotation, &rotated);
    particle->mX = rotated.x >> 0xc;
    particle->mY = rotated.z >> 0xc;
    particle->mAngle = particle->mAngle + particle->mAnglePerCall;
}

static inline s32 func_0202ac50_size(s32 count) {
    return ((count * 2 + 3) & ~3) + count * 8 + 0x20;
}

void CEnvEffectStorm::Setup(void *setupData) {
    struct StormSetup *setup = (struct StormSetup *) setupData;
    s32 height;
    CTexture *texture;
    struct TexturePalette *palette;
    struct StormParticleGroup *group;
    s32 groupIndex;
    s32 particleIndex;
    struct EnvEffectQuad quad;

    height = setup->mHeight;
    SetRectAndPivot(setup->mX, setup->mY, setup->mWidth, height, ENV_PIVOT_CENTER);
    mUnusedF8 = setup->mUnused1C == 0 ? FALSE : TRUE;
    s32 count __attribute__((aligned(4))) = 8;
    texture = setup->mTexture;
    palette = setup->mTexturePalette;
    mTexture = texture;
    mTexturePalette = palette;
    mTextureWidth = count << texture->mWidthCode;
    mTextureHeight = count << texture->mHeightCode;
    mDepthCount = 2;
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = setup->mPolygonIdOffset + 0x10;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = 0;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    quad.mUnused02 = 2;
    quad.mUnused00 = 0;
    quad.mTexS = 0;
    quad.mTexT = 0;
    quad.mUnused14 = 0;
    quad.mUnused18 = 0;
    quad.mBufferSize = func_0202ac50_size(count);
    quad.mWidth = mWidth;
    quad.mHeight = mWidth;
    quad.mTextureWidth = mTextureWidth;
    quad.mTextureHeight = mTextureHeight;
    InitQuad(&quad, 0);
    mGroupCount = 4;
    mParticleCount = 8;
    mGroups = (struct StormParticleGroup *) AllocMemory(mGroupCount * 0x4c8, 4);
    group = mGroups;
    for (groupIndex = 0; groupIndex < mGroupCount; groupIndex++) {
        group->mUnused00 = 0;
        group->mParticleCount = mParticleCount;
        group->mDelayTimer = groupIndex << 2;
        for (particleIndex = 0; particleIndex < mParticleCount; particleIndex++) {
            InitParticle(&group->mParticles[particleIndex]);
            group->mParticles[particleIndex].mAngle = 0xffff / mParticleCount * particleIndex + (groupIndex % 2 << 0xa);
            group->mParticles[particleIndex].mAnglePerCall = groupIndex + 1 << 7;
            group->mParticles[particleIndex].mRadius = groupIndex * 0xc + 0x20 << 0xc;
            if (groupIndex & 1) {
                group->mParticles[particleIndex].mAnglePerCall = ~group->mParticles[particleIndex].mAnglePerCall;
            }
            AdvanceParticle(&group->mParticles[particleIndex]);
        }
        group++;
    }
    SetEffectId(0xf0);
    BuildSpiralPoints();
    mIsTimerStarted = FALSE;
}

void CEnvEffectStorm::Release() {
    CEnvEffectBase::SetVisible(FALSE, -1);
    CEnvEffectBase::Release();
    if (mGroups != NULL) {
        delete mGroups;
        mGroups = NULL;
    }
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStorm::Update(u32 elapsed) {
    s32 timerForSmoke;
    s32 timerForSecondSmoke;
    s32 timerForEdge;
    s32 timer;

    if (mIsTimerStarted == FALSE) {
        mIsTimerStarted = TRUE;
        mTimer = 0x12c;
        return;
    }
    timerForSmoke = mTimer;
    if (timerForSmoke % 0x3c == 0x1e) {
        gEnvEffectManage.AddEffect(0xff);
    }
    timerForSecondSmoke = mTimer;
    if (timerForSecondSmoke % 0x3c == 0x3b) {
        gEnvEffectManage.AddEffect(0x101);
    }
    timerForEdge = mTimer;
    if (timerForEdge % 0x14 == 0x13) {
        gEnvEffectManage.AddEffect(0x100);
    }
    timer = mTimer;
    if (timer != 0) {
        mTimer = timer - 1;
        return;
    }
    Release();
    mIsDone = TRUE;
}

void CEnvEffectStorm::SubmitDraw(IDrawableListener *listener) {
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectStorm::Start() {}

void CEnvEffectStorm::Stop() {
    mUnused100 = 2;
    mTimer = 0x3c;
}

#pragma opt_strength_reduction off
void CEnvEffectStorm::BuildSpiralPoints() {
    s32 outerRadius;
    s32 innerRadius;
    s32 i;
    s32 angleIndex;

    i = 0;
    angleIndex = 0;
    outerRadius = 0x80000;
    innerRadius = 0x40000;
    for (; i < 48; i++) {
        s32 sine = FX_SinCosTable_[angleIndex * 2];
        s32 cosine = FX_SinCosTable_[angleIndex * 2 + 1];
        s32 pointX;
        s32 pointY;
        if (i % 2 == 0) {
            pointX = MUL_FIXED12_ROUNDED(outerRadius, sine) >> 12;
            pointY = MUL_FIXED12_ROUNDED(outerRadius, cosine) >> 12;
        } else {
            pointX = MUL_FIXED12_ROUNDED(innerRadius, sine) >> 12;
            pointY = MUL_FIXED12_ROUNDED(innerRadius, cosine) >> 12;
        }
        mSpiralPoints[i].mUnk_00 = pointX;
        mSpiralPoints[i].mUnk_02 = pointY;
        if (i % 2 == 1) {
            angleIndex += 0x88;
            if (i % 4 == 3) {
                outerRadius -= 0x1800;
                innerRadius -= 0x1800;
            }
        }
    }
}
#pragma opt_strength_reduction reset

extern const s32 data_0209bd84[];
extern const s32 data_0209bd94[];

void CEnvEffectStorm::InitAnimParams(s32 rowIndex, struct ScaleAnimState *anim, s32 setsValues) {
    u8 v1 = gStormAnimRows[rowIndex].mUnk_00;
    u8 repeatLimit = gStormAnimRows[rowIndex].mRepeatLimit;
    anim->mIsPingPong = rowIndex;
    anim->mStepKind = v1;
    anim->mCountLimit = repeatLimit;
    anim->mCount = 0;
    if (setsValues == TRUE) {
        anim->mScaleX = gStormAnimValues[rowIndex].mUnk_00;
        anim->mScaleY = gStormAnimValues[rowIndex].mUnk_04;
        anim->mScaleZ = gStormAnimValues[rowIndex].mUnk_08;
    }
    anim->mAcceleration = gStormAnimValues[rowIndex].mUnk_0c;
    anim->mSpeed = gStormAnimValues[rowIndex].mUnk_10;
    anim->mDeltas = (struct UnkS32x4 *) data_0209bd94 + gStormAnimRows[rowIndex].mUnk_02;
    anim->mLimits = (struct ScaleLimits *) data_0209bd84 + gStormAnimRows[rowIndex].mUnk_03;
}

void CEnvEffectStorm::NopStormParticle(s32 unused, u8 *unused2) {}

s32 CEnvEffectStorm::SetupDraw(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::SetupDraw(depth, camera);
}

CEnvEffectStorm::~CEnvEffectStorm() {}
