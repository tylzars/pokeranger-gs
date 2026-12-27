#include "unk_plain_types.h"
#include "registers.h"
#include "main/code_02024ca4.h"
#include "main/code_0203135c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02031c6c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0202f9c8.h"

#pragma explicit_zero_data on
const ZeroVector gZeroVector;

#pragma explicit_zero_data reset

const struct Unk0209bdb8 gAvalancheFadeOutRamp = {2, {0, 0}, 0xf00, -64, 0};

CEnvEffectAvalanche::CEnvEffectAvalanche() {}

void CEnvEffectAvalanche::ResetWrapper() {
    Reset();
}

void CEnvEffectAvalanche::Reset() {
    s32 i;

    CEnvEffectBase::Reset();
    i = 0;
    mEffectId = 0x32;
    mInstanceIndex = i;
    mUnk_108 = i;
    for (; i < 4; i++) {
        mParamRecords[i] = NULL;
        mAnimRecords[i] = NULL;
    }
    mTrails = NULL;
    mTrailSprites = NULL;
    mDepthCount = mParticleCount = 0x40;
    mParticles = (struct AvalancheParticle *) AllocMemory(mParticleCount * 0x8c, 4);
    mTrails = (struct AvalancheTrail *) AllocMemory(mParticleCount * 0x8c, 4);
    mParticleSprites = (struct AvalancheSprite *) AllocMemory(mParticleCount * 0x2c, 4);
    mTrailSprites = (struct AvalancheSprite *) AllocMemory(mParticleCount * 0x2c, 4);
}

static inline s32 GetQuadBufferSize(s32 count) {
    return ((count * 2 + 3) & ~3) + count * 8 + 0x20;
}

void CEnvEffectAvalanche::Setup(void *data) {
    struct AvalancheSetup *setup = (struct AvalancheSetup *) data;
    s32 i;
    i = 0;
    while (i < 2) {
        mParamRecords[i] = setup->mParamRecords[i];
        mAnimRecords[i] = setup->mAnimRecords[i];
        mTextures[i] = setup->mTextures[i];
        mTexturePalettes[i] = setup->mTexturePalettes[i];
        i++;
    }
    SetRectAndPivot(setup->mX, setup->mY, mParamRecords[0]->mWidth, mParamRecords[0]->mHeight, ENV_PIVOT_CENTER);
    mParamRecords[0]->func_02030fe4(&mTexAnim);
    func_02031054(&mTexAnim, 0x100);
    SetTexture(setup->mTexture, setup->mTexturePalette);
    mDepthCount = 4;
    s32 count __attribute__((aligned(4))) = 0x10;
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0x30;
    s32 zero = 0;
    mMaterial.mRepeatMode = zero;
    mMaterial.mFlipMode = zero;
    mMaterial.mPaletteIndex = zero;
    mMaterial.mAlpha = 0x1e;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    mQuad.mUnk_00 = 0;
    mQuad.mUnk_02 = 2;
    mQuad.mBufferSize = GetQuadBufferSize(count);
    mQuad.mTexS = 0;
    mQuad.mTexT = 0;
    mQuad.mUnk_14 = 0;
    mQuad.mUnk_18 = 0;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mHeight;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    InitQuad(&mQuad, 0);
    mUntexturedMaterial.mTexture = mMaterial.mTexture;
    mUntexturedMaterial.mTexturePalette = mMaterial.mTexturePalette;
    mUntexturedMaterial.mRepeatMode = mMaterial.mRepeatMode;
    mUntexturedMaterial.mFlipMode = mMaterial.mFlipMode;
    mUntexturedMaterial.mPaletteIndex = mMaterial.mPaletteIndex;
    mUntexturedMaterial.mPolygonId = mMaterial.mPolygonId;
    mUntexturedMaterial.mAlpha = mMaterial.mAlpha;
    mUntexturedMaterial.mPolygonFlags = mMaterial.mPolygonFlags;
    mUntexturedMaterial.mColor = mMaterial.mColor;
    mUntexturedMaterial.mTexture = NULL;
    mUntexturedMaterial.mTexturePalette = NULL;
    mUntexturedMaterial.mAlpha = 0x1f;
    mUntexturedMaterial.mColor = 0x7fff;
    mMaterial.mPolygonId = 0x20;
    mUntexturedQuad.mUnk_00 = 0;
    mUntexturedQuad.mUnk_02 = 2;
    mUntexturedQuad.mBufferSize = GetQuadBufferSize(count);
    mUntexturedQuad.mTexS = 0;
    mUntexturedQuad.mTexT = 0;
    mUntexturedQuad.mUnk_14 = 0;
    mUntexturedQuad.mUnk_18 = 0;
    mUntexturedQuad.mWidth = 0x100;
    mUntexturedQuad.mHeight = 0xc0;
    mUntexturedQuad.mTextureWidth = 0x10;
    mUntexturedQuad.mTextureHeight = 0x10;
    InitQuad(&mUntexturedQuad, 1);
    mTrailMaterial.mTexture = mMaterial.mTexture;
    mTrailMaterial.mTexturePalette = mMaterial.mTexturePalette;
    mTrailMaterial.mRepeatMode = mMaterial.mRepeatMode;
    mTrailMaterial.mFlipMode = mMaterial.mFlipMode;
    mTrailMaterial.mPaletteIndex = mMaterial.mPaletteIndex;
    mTrailMaterial.mPolygonId = mMaterial.mPolygonId;
    mTrailMaterial.mAlpha = mMaterial.mAlpha;
    mTrailMaterial.mPolygonFlags = mMaterial.mPolygonFlags;
    mTrailMaterial.mColor = mMaterial.mColor;
    mTrailMaterial.mTexture = mTextures[1];
    mTrailMaterial.mTexturePalette = mTexturePalettes[1];
    mTrailMaterial.mPolygonId = 0x1f;
    mTrailMaterial.mColor = 0x7fff;
    mUntexturedQuad.mUnk_00 = 0;
    mTrailQuad.mUnk_02 = 2;
    mTrailQuad.mBufferSize = GetQuadBufferSize(count);
    mTrailQuad.mTexS = 0;
    mTrailQuad.mTexT = 0;
    mTrailQuad.mUnk_14 = 0;
    mTrailQuad.mUnk_18 = 0;
    mTrailQuad.mWidth = 0x100;
    mTrailQuad.mHeight = 0x40;
    mTrailQuad.mTextureWidth = 0x100;
    mTrailQuad.mTextureHeight = 0x40;
    InitQuad(&mTrailQuad, 2);
    InitParticlesAndTrails();
    mState = AVALANCHE_STATE_IDLE;
    mUpdateFrames = 0;
    CEnvEffectBase::SetVisible(FALSE, -1);
}

void CEnvEffectAvalanche::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mTrails != NULL) {
        delete mTrails;
        mTrails = NULL;
    }
    if (mParticleSprites != NULL) {
        delete mParticleSprites;
        mParticleSprites = NULL;
    }
    if (mTrailSprites != NULL) {
        delete mTrailSprites;
        mTrailSprites = NULL;
    }
    mCounter = 0;
}

void CEnvEffectAvalanche::Update(u32 frameCount) {
    s32 state;
    s32 speed;
    struct AvalancheParticle *particle;
    s32 i;

    state = mState;
    switch (state) {
        case AVALANCHE_STATE_START:
            CEnvEffectBase::SetVisible(TRUE, -1);
            func_02030dc8(&gAvalancheFadeOutRamp, &mFade);
            mFallDistance = 0;
            mFallSpeed = 0x800;
            mState = AVALANCHE_STATE_FALL;
            break;
        case AVALANCHE_STATE_FALL:
            if (mFallDistance < 0x300000) {
                AdvanceParticlesAndTrails();
                mFallDistance = mFallDistance + mFallSpeed;
                speed = mFallSpeed + 0x40;
                mFallSpeed = speed;
                if (speed >= 0x2800) {
                    mFallSpeed = 0x2800;
                }
            } else {
                mState = AVALANCHE_STATE_FALL_DONE;
            }
            break;
        case AVALANCHE_STATE_STOP:
            mState = AVALANCHE_STATE_FADE_OUT;
        case AVALANCHE_STATE_FADE_OUT:
            if (mFade.func_02030e3c(0) == 1) {
                CEnvEffectBase::SetVisible(FALSE, -1);
                mState = AVALANCHE_STATE_DONE;
            }
            break;
        case AVALANCHE_STATE_DONE:
            break;
    }
    particle = mParticles;
    i = 0;
    do {
        particle->mTexAnim.func_02031148();
        i++;
        particle++;
    } while (i < 0x40);
    mUpdateFrames = mUpdateFrames + 1;
}

void CEnvEffectAvalanche::DrawParticles(s32 first, s32 end) {
    s32 i;
    struct AvalancheSprite *sprite;
    s32 translateY;
    s32 scaleY;

    i = first;
    sprite = &mParticleSprites[i];
    while (i < end) {
        G3_PushMtx();
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        translateY = sprite->mY;
        G3_Translate(sprite->mX, translateY, 0);
        scaleY = sprite->mScaleY;
        G3_Scale(sprite->mScaleX, scaleY, 0x1000);
        MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
        sprite++;
        i++;
        G3_PopMtx(1);
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
}

void CEnvEffectAvalanche::DrawTrails() {
    struct AvalancheSprite *sprite = mTrailSprites;
    s32 i __attribute__((aligned(4)));

    BuildQuad(&mTrailQuad, 2);
    for (i = 0; i < mParticleCount; i++) {
        mTrailMaterial.mAlpha = sprite->mAlpha;
        mTrailMaterial.mPolygonId = sprite->mPolygonId;
        BuildMaterial(&mTrailMaterial);
        G3_PushMtx();
        if (sprite->mPresent == TRUE) {
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            s32 w = 0x80000;
            s32 h = 0x20000;
            s32 x = MUL_FIXED12_ROUNDED(w, sprite->mScaleX) >> 0xc;
            s32 y = MUL_FIXED12_ROUNDED(h, sprite->mScaleY) >> 0xc;
            G3_Translate(sprite->mX, sprite->mY, 0);
            G3_Translate(-x, -y, 0);
            G3_Scale(sprite->mScaleX, sprite->mScaleY, 0x1000);
            MI_SendGXCommand(3, mQuadLists[2], mQuadListSizes[2]);
        }
        G3_PopMtx(1);
        sprite++;
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
}

void CEnvEffectAvalanche::func_v3(IDrawableListener *listener) {
    struct AvalancheParticle *particle;
    s32 alpha;

    particle = mParticles;
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        alpha = mFade.mAlpha;
        mUntexturedMaterial.mAlpha = alpha;
        mMaterial.mAlpha = alpha;
        BuildMaterial(&mUntexturedMaterial);
        BuildQuad(&mUntexturedQuad, 0);
        DrawParticles(8, 9);
        BuildMaterial(&mMaterial);
        mQuad.mTexS = particle->mTexAnim.mUnk_08;
        mQuad.mTexT = particle->mTexAnim.mUnk_0a;
        BuildQuad(&mQuad, 0);
        DrawParticles(0, 8);
        BuildMaterial(&mMaterial);
        mQuad.mTexS = particle->mTexAnim.mUnk_08;
        mQuad.mTexT = particle->mTexAnim.mUnk_0a;
        BuildQuad(&mQuad, 0);
        DrawParticles(0xa, 0x2a);
        BuildMaterial(&mTrailMaterial);
        DrawTrails();
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectAvalanche::Start() {
    InitParticlesAndTrails();
    CEnvEffectBase::SetVisible(TRUE, -1);
    gSoundManager.StartSeqArc(0x1e7);
    mState = AVALANCHE_STATE_START;
}

void CEnvEffectAvalanche::Stop() {
    gSoundManager.StopSeqArc(0x1e7, 0x3c);
    mState = AVALANCHE_STATE_STOP;
}

// non-matching: regs
void CEnvEffectAvalanche::InitParticlesAndTrails() {
    u16 angle;
    struct AvalancheSprite *b = mParticleSprites;
    struct AvalancheParticle *c = mParticles;
    s32 i;

    angle = data_020c20bc_inline(0x10) << 0xd;
    for (i = 0; i < 0x40; i++) {
        b->mAlpha = 0x1f;
        b->mUnk_0a = 0x7fff;
        b->mScaleX = 0x1000;
        b->mScaleY = 0x1000;
        c->mVelocity.mUnk_00 = gZeroVector.mX;
        c->mVelocity.mUnk_04 = gZeroVector.mY;
        c->mAcceleration.mUnk_00 = gZeroVector.mX;
        c->mAcceleration.mUnk_04 = gZeroVector.mY;
        c->mStartDelayTimer = 0;
        if (i < 8) {
            b->mX = i % 8 * 0x20 - 0x20;
            b->mY = (MUL_FIXED12_ROUNDED(FX_SinCosTable_[angle >> 4 << 1], 0x10000) >> 12) - 0x80;
            angle += 0x2800;
            c->mFallDistanceLimit = 0x280000;
            c->mFallDistance = 0;
            c->mVelocity.mUnk_04 = 0x1400;
            c->mAcceleration.mUnk_04 = 0x40;
        } else if (i < 0xa) {
            b->mX = 0;
            b->mY = -0x180;
            b->mScaleX = 0x1800;
            b->mScaleY = 0x1800;
            c->mFallDistanceLimit = 0x180000;
            c->mFallDistance = 0;
            c->mUnk_0c = 0x1000;
            c->mVelocity.mUnk_04 = 0x1400;
            c->mAcceleration.mUnk_04 = 0x40;
        } else {
            s32 n = i - 8;
            c->mStartDelayTimer = n / 4 * 0xc + 0x30 + data_020c20bc_inline(0x20);
            b->mX = n > 0x10 ? n % 3 * 0x18 + 0x40 : n % 4 * 0x40 - 0x20;
            b->mY = n / 4 * -8 - 0x40;
            c->mFallDistanceLimit = 0x1c0000;
            c->mFallDistance = 0;
            c->mUnk_0c = 0;
            u16 dir = data_020c20bc_inline(0x20) * 0x40 + 0x3c00;
            s64 cos = FX_SinCosTable_[(dir >> 4 << 1) + 1];
            s64 sin = FX_SinCosTable_[dir >> 4 << 1];
            c->mVelocity.mUnk_00 = MUL_FIXED12_ROUNDED(0x1400, cos);
            c->mVelocity.mUnk_04 = MUL_FIXED12_ROUNDED(0x1400, sin);
            s32 speed = MUL_FIXED12_ROUNDED((data_020c20bc_inline(0) & 0x7fff) >> 3, 0x200) + 0x40;
            c->mAcceleration.mUnk_00 = MUL_FIXED12_ROUNDED(cos, speed);
            c->mAcceleration.mUnk_04 = MUL_FIXED12_ROUNDED(sin, speed);
        }
        c->mTrailFrames = data_020c20bc_inline(0x40);
        b->mPosition.mUnk_00 = b->mX << 0xc;
        b->mPosition.mUnk_04 = b->mY << 0xc;
        b++;
        mParamRecords[0]->func_02030fe4(&c->mTexAnim);
        func_02031054(&c->mTexAnim, 0x100);
        c++;
    }
    func_02030a88(0x1000, &mFade);

    struct AvalancheSprite *d = mTrailSprites;
    struct AvalancheTrail *e = mTrails;
    data_020c20bc_inline(0);
    for (i = 0; i < 0x40; i++) {
        d->mAlpha = 0x1f;
        d->mUnk_0a = 0x7fff;
        d->mScaleX = 0x1000;
        d->mScaleY = 0x1000;
        d->mPresent = FALSE;
        d->mPolygonId = i % 0x10 + 0x1f;
        e->mFadeDelayTimer = 0;
        mAnimRecords[1]->func_020305c4(&e->mScaleAnim);
        d++;
        e++;
    }
}

static inline void AdvanceParticlesAndTrails_inline(struct Unk020031ac *a, const struct Unk020031ac &b) {
    s32 x = a->mUnk_00 + b.mUnk_00;
    s32 y = a->mUnk_04 + b.mUnk_04;
    a->mUnk_00 = x;
    a->mUnk_04 = y;
}

void CEnvEffectAvalanche::AdvanceParticlesAndTrails() {
    struct AvalancheSprite *sprite;
    struct AvalancheParticle *particle;
    s32 j;
    s32 i;
    struct AvalancheSprite *trailSprite;
    struct AvalancheTrail *trail;

    sprite = mParticleSprites;
    particle = mParticles;
    for (i = 0; i < 0x2a; i++, particle++, sprite++) {
        if (particle->mStartDelayTimer != 0) {
            particle->mStartDelayTimer--;
        } else {
            struct Unk020031ac pos = sprite->mPosition;
            if (particle->mFallDistance < particle->mFallDistanceLimit) {
                AdvanceParticlesAndTrails_inline(&pos, particle->mVelocity);
                particle->mFallDistance += particle->mVelocity.mUnk_04;
                AdvanceParticlesAndTrails_inline(&particle->mVelocity, particle->mAcceleration);
                if (particle->mVelocity.mUnk_04 >= 0x2800) {
                    particle->mVelocity.mUnk_04 = 0x2800;
                }
                if (i < 8) {
                    if (particle->mTrailFrames % 0x20 == 0) {
                        AddTrail(i, sprite->mX + 0x40, sprite->mY + 0x20);
                    }
                } else {
                    if (particle->mTrailFrames % 0x60 == 0) {
                        AddTrail(i, sprite->mX + 0x40, sprite->mY + 0x20);
                    }
                }
                particle->mTrailFrames++;
            }
            sprite->mPosition = pos;
            sprite->mX = pos.mUnk_00 >> 0xc;
            sprite->mY = pos.mUnk_04 >> 0xc;
        }
    }
    trailSprite = mTrailSprites;
    trail = mTrails;
    for (j = 0; j < mParticleCount; j++, trail++, trailSprite++) {
        if (trail->mFadeDelayTimer != 0) {
            trail->mFadeDelayTimer--;
        } else if (trail->mFade.func_02030e3c(0) == 1) {
            trailSprite->mPresent = FALSE;
        } else {
            trailSprite->mAlpha = trail->mFade.mAlpha;
        }
        struct Unk020031ac pos = trailSprite->mPosition;
        AdvanceParticlesAndTrails_inline(&pos, trail->mVelocity);
        trailSprite->mPosition = pos;
        trailSprite->mX = pos.mUnk_00 >> 0xc;
        trailSprite->mY = pos.mUnk_04 >> 0xc;
        AdvanceParticlesAndTrails_inline(&trail->mVelocity, trail->mAcceleration);
        if (trail->mVelocity.mUnk_04 >= 0x2800) {
            trail->mVelocity.mUnk_04 = 0x2800;
        }
        trail->mScaleAnim.func_020307c4(1);
        trailSprite->mScaleX = trail->mScaleAnim.mUnk_00.mUnk_0c;
        trailSprite->mScaleY = trail->mScaleAnim.mUnk_00.mUnk_10;
    }
}

s32 CEnvEffectAvalanche::AddTrail(s32 particleIndex, s32 x, s32 y) {
    struct AvalancheParticle *particle;
    struct AvalancheSprite *trailSprite;
    struct AvalancheTrail *trail;
    s32 i;
    s32 present;
    s32 velocityX;
    s32 velocityY;

    particle = &mParticles[particleIndex];
    trailSprite = mTrailSprites;
    trail = mTrails;
    i = 0;
    do {
        present = trailSprite->mPresent;
        if (present == 0) {
            trailSprite->mPresent = TRUE;
            trailSprite->mPosition.mUnk_00 = x << 0xc;
            trailSprite->mPosition.mUnk_04 = y << 0xc;
            trailSprite->mX = trailSprite->mY = -0x40;
            trail->mFadeDelayTimer = 0x18;
            velocityX = particle->mVelocity.mUnk_00;
            trail->mVelocity.mUnk_00 = (((s64) velocityX << 0xc) / 0x4000);
            velocityY = particle->mVelocity.mUnk_04;
            trail->mVelocity.mUnk_04 = (((s64) velocityY << 0xc) / 0x4000);
            trail->mAcceleration.mUnk_00 = gZeroVector.mX;
            trail->mAcceleration.mUnk_04 = gZeroVector.mY;
            mAnimRecords[1]->func_020305c4(&trail->mScaleAnim);
            trailSprite->mScaleX = trail->mScaleAnim.mUnk_00.mUnk_0c;
            trailSprite->mScaleY = trail->mScaleAnim.mUnk_00.mUnk_10;
            mParamRecords[1]->func_02030ad0(&trail->mFade, 0);
            trailSprite->mAlpha = 0x10;
            return 0x10;
        }
        i++;
        trail++;
        trailSprite++;
    } while (i < 0x18);
    return present;
}

s32 CEnvEffectAvalanche::func_v2(s32 depth, struct Unk020031ac *camera) {
    CEnvEffectBase::func_v2(depth, camera);
}

CEnvEffectAvalanche::~CEnvEffectAvalanche() {}
