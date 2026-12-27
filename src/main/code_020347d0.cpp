#include "main/code_02033348.h"
#include "unk_plain_types.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02025778.h"
#include "main/code_0202b3ec.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "registers.h"
#include "main/code_02034a9c.h"
#include "main/code_02010000.h"
#include "main/code_02023f64.h"
#include "geometry_rotation_and_camera_matrices.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEffectSnow::CEnvEffectSnow() {
    mUnk_3d0 = NULL;
    mUnk_3d4 = NULL;
    mIsPlaced = FALSE;
    mIsFadedIn = TRUE;
}

void CEnvEffectSnow::ResetWithEffectId(s32 effectId) {
    mEffectId = effectId;
    Reset();
}

void CEnvEffectSnow::Reset() {
    s32 i;

    CEnvEffectBase::Reset();
    mIsPlaced = FALSE;
    mInstanceIndex = 0;
    mUnk_100 = 0;
    for (i = 0; i < 4; i++) {
        mParamRecords[i] = NULL;
        mAnimRecords[i] = NULL;
    }
    mUnk_3c8.mUnk_04 = 8;
    mDepthCount = mParticleCount = 0x90;
    mUnk_3d0 = (struct Unk02034e8cB *) AllocMemory(mUnk_3c8.mUnk_04 * 0x8, 4);
    mUnk_3d4 = (struct Unk02034e8c *) AllocMemory(mParticleCount * 0x38, 4);
}

void CEnvEffectSnow::Setup(void *data) {
    struct Unk020270cc *setup = (struct Unk020270cc *) data;
    s32 i __attribute__((aligned(4)));
    s32 effectId;

    mUnk_100 = setup->mUnk_28;
    i = 0;
    while (i < 4) {
        mParamRecords[i] = setup->mUnk_2c[i];
        mAnimRecords[i] = setup->mUnk_3c[i];
        i++;
    }
    SetRectAndPivot(setup->mUnk_08, setup->mUnk_0c, setup->mUnk_10->mWidth, setup->mUnk_10->mHeight, ENV_PIVOT_CENTER);
    mParamRecord = setup->mUnk_10;
    mAnimRecord = setup->mUnk_14;
    mTimer = mParamRecord->mUnk_06;
    SetTexture(setup->mUnk_00, setup->mUnk_04);
    InitMaterialAndQuad(setup->mUnk_10);
    InitParticles(0);
    mIsPlaced = FALSE;
    mWrapCheckFrames = 1;
    mAnimRecord->func_020305c4(&mScaleAnim);
    effectId = mEffectId;
    if (effectId == 0x14) {
        mScaleAnim.mUnk_00.mUnk_0c = 0x1400;
        mScaleAnim.mUnk_00.mUnk_10 = 0x2000;
    } else if (effectId == 0x1b) {
        mScaleAnim.mUnk_00.mUnk_0c = 0x1000;
        mScaleAnim.mUnk_00.mUnk_10 = 0x1400;
    } else if (effectId == 0x1c) {
        mScaleAnim.mUnk_00.mUnk_0c = 0x1400;
        mScaleAnim.mUnk_00.mUnk_10 = 0x1800;
    }
    mState = 0;
    mUpdateFrames = 0;
    ResetFade();
    CEnvEffectBase::SetVisible(FALSE, -1);
}

void CEnvEffectSnow::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites != NULL) {
        delete mParticleSprites;
        mParticleSprites = NULL;
    }
    if (mUnk_3d0 != NULL) {
        delete mUnk_3d0;
        mUnk_3d0 = NULL;
    }
    if (mUnk_3d4 != NULL) {
        delete mUnk_3d4;
        mUnk_3d4 = NULL;
    }
    mCounter = 0;
}

void CEnvEffectSnow::Update(u32 frameCount) {
    s32 i;

    i = 0;
    while (TRUE) {
        if (i == frameCount) {
            return;
        }
        Advance();
        i++;
    }
}

static inline s32 func_02034a9c_inline() {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}

void CEnvEffectSnow::Advance() {
    struct Unk02034e8cB *sway = mUnk_3d0;
    for (s32 k = 0; k < mUnk_3c8.mUnk_04; k++, sway++) {
        sway->mUnk_00 = sway->mUnk_00 + sway->mUnk_02;
        s32 effectId = mEffectId;
        if (!(effectId != 0x14 && (u32) (effectId - 0x1a) > 2)) {
            sway->mUnk_04 = FX_SinCosTable_[(sway->mUnk_00 >> 4) * 2];
        } else if (effectId == 0x13) {
            sway->mUnk_04 = (((s64) FX_SinCosTable_[(sway->mUnk_00 >> 4) * 2] << 0xc) / (k + 2 << 0xc));
        }
    }
    s32 phase;
    struct Unk02034e8cB *sways;
    struct Unk02034e8c *particle;
    s32 i;
    s32 x;
    s32 y;
    phase = mWrapCheckFrames % 8;
    x = mViewX;
    y = mViewY;
    sways = mUnk_3d0;
    particle = mUnk_3d4;
    for (i = 0; i < mParticleCount; i++, particle++) {
        s32 nextX = particle->mUnk_18 + particle->mUnk_20;
        s32 nextY = particle->mUnk_1c + particle->mUnk_24;
        particle->mUnk_18 = nextX;
        particle->mUnk_1c = nextY;
        particle->mUnk_18 += sways[particle->mUnk_00].mUnk_04;
        particle->mUnk_08 = (particle->mUnk_18 >> 0xc) - x;
        particle->mUnk_0c = (particle->mUnk_1c >> 0xc) - y;
        if (i % 8 == phase) {
            if (particle->mUnk_0c < -0x20) {
                particle->mUnk_1c = y + (func_02034a9c_inline() % 16 + 0xc8) << 0xc;
            } else if (particle->mUnk_0c > 0xe0) {
                particle->mUnk_1c = y + (-8 - func_02034a9c_inline() % 16) << 0xc;
            }
            if (particle->mUnk_08 < -0x20) {
                particle->mUnk_18 = x + (func_02034a9c_inline() % 16 + 0x108) << 0xc;
            } else if (particle->mUnk_08 > 0x120) {
                particle->mUnk_18 = x + (-8 - func_02034a9c_inline() % 16) << 0xc;
            }
        }
    }
    mAlpha = AdvanceFade();
    mWrapCheckFrames = mWrapCheckFrames + 1;
    mUpdateFrames = mUpdateFrames + 1;
}

void CEnvEffectSnow::func_v3(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    struct Unk02034e8c *particle;
    s32 i;
    u32 particleAlpha;
    u32 alphaLimit;
    s32 translateY;
    s32 scaleY;
    IDrawableListener *doneListener;

    keptListener = listener;
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        i = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = i;
        G3_MtxMode(1);
        particle = mUnk_3d4;
        while (i < mParticleCount) {
            G3_PushMtx();
            mQuad.mTexS = particle->mUnk_28.mUnk_08;
            mQuad.mTexT = particle->mUnk_28.mUnk_0a;
            BuildQuad(&mQuad, 0);
            particleAlpha = particle->mUnk_02;
            alphaLimit = mAlpha;
            if (particleAlpha > alphaLimit) {
                mMaterial.mAlpha = alphaLimit;
            } else {
                mMaterial.mAlpha = particleAlpha;
            }
            BuildMaterial(&mMaterial);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            translateY = particle->mUnk_0c;
            G3_Translate(particle->mUnk_08, translateY, 0);
            G3_RotZ(particle->mUnk_10, particle->mUnk_14);
            scaleY = mScaleAnim.mUnk_00.mUnk_10;
            G3_Scale(mScaleAnim.mUnk_00.mUnk_0c, scaleY, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            particle++;
            i++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    doneListener = keptListener;
    if (!doneListener) {
        return;
    }
    doneListener->OnDrawDone();
}

typedef s32 (*FN)(...);

void CEnvEffectSnow::InitParticles(s32 a1) {
    switch (mEffectId) {
        case 0x19:
            mParticleCount = 0x28;
            break;
        case 0x13:
            mParticleCount = 0x60;
            break;
        case 0x1a:
            mParticleCount = 0x30;
            break;
        case 0x1b:
            mParticleCount = 0x40;
            break;
        case 0x1c:
            mParticleCount = 0x70;
            break;
        case 0x14:
            mParticleCount = 0x88;
            break;
        default:
            mParticleCount = 0x60;
            break;
    }
    struct Unk02034e8c *particle = mUnk_3d4;
    for (s32 i = 0; i < mParticleCount; i++, particle++) {
        if (mEffectId == 0x13 || mEffectId == 0x19 || mEffectId == 0x1a || mEffectId == 0x1b || mEffectId == 0x1c ||
            mEffectId == 0x14) {
            mMaxAlpha = 0x1f;
            mParamRecords[data_020c20bc_inline(3)]->func_02030fe4(&particle->mUnk_28);
            particle->mUnk_00 = i % 8;
        } else {
            mMaxAlpha = 0x10;
        }
        particle->mUnk_02 = mMaxAlpha;
        particle->mUnk_04 = 0x7fff;
        particle->mUnk_08 = i % 16 * 0x12 + ((data_020c20bc_inline(0) & 0x7fff) % 16 - 8);
        if (mEffectId == 0x13 || mEffectId == 0x19) {
            particle->mUnk_0c = ((i & 0xfff0) >> 4) * 0x28;
        } else {
            particle->mUnk_0c = ((i & 0xfff0) >> 4) * 0x18;
        }
        particle->mUnk_18 = (particle->mUnk_08 + mViewX) << 0xc;
        particle->mUnk_1c = (particle->mUnk_0c + mViewY) << 0xc;
        s32 speed;
        if (mEffectId == 0x14) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x4000;
        } else if (mEffectId == 0x1a) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x1c00;
        } else if (mEffectId == 0x1b) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x2800;
        } else if (mEffectId == 0x1c) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x3400;
        } else if (mEffectId == 0x13 || mEffectId == 0x19) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x100 + 0x400;
        } else {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 7 * 0x40 + 0x10;
        }
        s32 angle;
        switch (mEffectId) {
            case 0x14:
                angle = 0x2000;
                break;
            case 0x1a:
                angle = 0x3555;
                break;
            case 0x1b:
                angle = 0x2ccd;
                break;
            case 0x1c:
                angle = 0x2aab;
                break;
            default:
                angle = 0x4000;
                break;
        }
        particle->mUnk_20 = FX_Mul(speed, FX_SinCosTable_[(angle >> 4) * 2 + 1]);
        particle->mUnk_24 = FX_Mul(speed, FX_SinCosTable_[(angle >> 4) * 2]);
        switch (mEffectId) {
            case 0x14:
                angle = 0x6aab;
                break;
            case 0x1a:
                angle = 0x6000;
                break;
            case 0x1b:
                angle = 0x5b06;
                break;
            case 0x1c:
                angle = 0x5555;
                break;
            default:
                angle = 0;
                break;
        }
        particle->mUnk_10 = FX_SinCosTable_[(angle >> 4) * 2];
        particle->mUnk_14 = FX_SinCosTable_[(angle >> 4) * 2 + 1];
    }
    struct Unk02034e8cB *sway = mUnk_3d0;
    for (s32 i = 0; i < mUnk_3c8.mUnk_04; i++, sway++) {
        sway->mUnk_00 = data_020c20bc_inline(0x40) * 0x3ff;
        if (mEffectId == 0x14) {
            sway->mUnk_02 = 0x100;
        } else if (mEffectId == 0x13 || mEffectId == 0x19) {
            sway->mUnk_02 = 0x200;
        } else {
            sway->mUnk_02 = 0;
        }
        sway->mUnk_04 = 0;
    }
    s32 stepCount = data_020c20bc_inline(0x10) + 0x80;
    for (s32 i = 0; i < stepCount; i++) {
        Advance();
    }
    mIsPlaced = TRUE;
}

s32 CEnvEffectSnow::func_v2(s32 depth, struct Unk020031ac *camera) {
    G3_RestoreMtx(0);
    volatile Unk020031ac origin;
    s32 px = camera->mUnk_00 >> 12;
    s32 py = camera->mUnk_04 >> 12;
    s32 x = px - 128;
    s32 y = py - 96;
    mViewX = x;
    mViewY = y;
    s32 z = depth + mDepthCount;
    origin.mUnk_00 = px;
    reg_G3_MTX_TRANS = x;
    origin.mUnk_04 = py;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    origin.mUnk_00 = x;
    origin.mUnk_04 = y;
    if (mIsPlaced == FALSE) {
        if (mUpdateFrames <= 2) {
            mUpdateFrames++;
        } else {
            CEnvEffectBase::SetVisible(mIsFadedIn, -1);
            InitParticles(0);
        }
    }
    return mDepthCount;
}

void CEnvEffectSnow::FadeOut(s32 frameCount) {
    StartFade(FALSE, frameCount);
}

void CEnvEffectSnow::FadeIn(s32 frameCount) {
    StartFade(TRUE, frameCount);
}

void CEnvEffectSnow::func_v28() {}

CEnvEffectSnow::~CEnvEffectSnow() {}
