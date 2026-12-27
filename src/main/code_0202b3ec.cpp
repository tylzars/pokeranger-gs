#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_0202b3ec.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_0202bfd0.h"
#include "code_020714b8.h"
#include "code_0207178c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_02013b3c.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_0202ccb0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02026a44.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02023108.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"

extern const struct AlphaRampPreset gEncounterAlphaRamps[3];
const struct AlphaRampPreset gEncounterAlphaRamps[3] = {
    {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}};
extern const struct ScaleAnimPreset gEncounterScaleAnims[3];
const struct ScaleAnimPreset gEncounterScaleAnims[3] = {{0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                                        {0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                                        {0x33, 0x33, 0x14, 0xcc, 0x1200, 0, 0x1400, 0, 0x14, 0xcc}};

CEnvEffectEncounter::CEnvEffectEncounter() {}

void CEnvEffectEncounter::Reset() {
    CEnvEffectBase::Reset();
    mInstanceIndex = 0;
}

void CEnvEffectEncounter::InitParticle(struct Unk0202b684Z *particle) {
    s32 row;
    u32 unused;
    s32 effectId;
    s32 animEffectId;

    row = 0;
    particle->mUnk_08 = row;
    particle->mUnk_20 = 1;
    particle->mUnk_28 = row;
    particle->mUnk_2c = row;
    particle->mUnk_0c = 0x1f;
    particle->mUnk_04 = (u16) (data_020c20bc_inline(4) << 1);
    effectId = mEncounterEffectId;
    if (effectId == 0xf2 || (u32) (effectId - 0xf5) <= 1) {
        row = 2;
    }
    InitScaleAnimFromPreset(&gEncounterScaleAnims[row], &particle->mUnk_88);
    InitAlphaRamp(&gEncounterAlphaRamps[row], &particle->mUnk_c8);
    animEffectId = mEncounterEffectId;
    if (animEffectId == 0xf7) {
        particle->mUnk_88.mMaxSpeedY = 0x800;
        particle->mUnk_88.mMaxSpeed = 0x800;
        particle->mUnk_88.mValues.mCountLimit = 0xc;
        particle->mUnk_34 = 4;
        particle->mUnk_38 = 0x10;
        particle->mUnk_30 = 0;
        particle->mUnk_24 = 0x33;
        return;
    }
    if (animEffectId == 0xf2 || animEffectId == 0xf6) {
        particle->mUnk_88.mMaxSpeedY = 0x800;
        particle->mUnk_88.mMaxSpeed = 0x800;
        particle->mUnk_88.mValues.mCountLimit = 0xc;
        particle->mUnk_34 = 2;
        particle->mUnk_38 = 0x20;
        particle->mUnk_30 = 0;
        particle->mUnk_24 = 0x200;
        return;
    }
    particle->mUnk_88.mMaxSpeedY = 0x399;
    particle->mUnk_88.mMaxSpeed = 0x399;
    particle->mUnk_88.mValues.mCountLimit = 0xa;
    particle->mUnk_34 = 0x20;
    particle->mUnk_38 = 0x80;
    particle->mUnk_30 = 0;
    particle->mUnk_24 = 0x800;
}

void CEnvEffectEncounter::Setup(void *setupData) {
    struct EncounterSetup *setup = (struct EncounterSetup *) setupData;
    s32 width __attribute__((aligned(4)));
    CTexture *texture;
    struct TexturePalette *palette;
    s32 effectId;
    struct Unk0202b684Y *group;
    s32 groupIndex;
    s32 particleIndex;
    struct Unk0202b684Y *unused;
    struct Vec2 position;
    struct EnvEffectQuad quad;

    mEncounterEffectId = setup->mEffectId;
    SetRectAndPivot(setup->mX, setup->mY, setup->mWidth, setup->mHeight, ENV_PIVOT_CENTER);
    mX = setup->mX;
    mY = setup->mY;
    mWidth = setup->mWidth;
    mHeight = setup->mHeight;
    width = mWidth;
    mPivotX = width / 2;
    mPivotY = mHeight;
    texture = setup->mTexture;
    palette = setup->mTexturePalette;
    mTextureWidth = 8 << texture->mWidthCode;
    mTextureHeight = 8 << texture->mHeightCode;
    mMaterial.mTexture = texture;
    mMaterial.mTexturePalette = palette;
    mMaterial.mPolygonId = setup->mPolygonIdOffset + 0x10;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = 0x1f;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    quad.mUnk_02 = 2;
    quad.mUnk_00 = 0;
    quad.mTexS = 0;
    quad.mTexT = 0;
    quad.mUnk_14 = 0;
    quad.mUnk_18 = 0;
    quad.mBufferSize = 0x70;
    quad.mWidth = mWidth;
    quad.mHeight = mHeight;
    quad.mTextureWidth = mTextureWidth;
    quad.mTextureHeight = mTextureHeight;
    InitQuad(&quad, 0);
    effectId = mEncounterEffectId;
    if (effectId == 0xf2 || effectId == 0xf5 || effectId == 0xf6) {
        mGroupCount = 1;
        mParticleCount = 3;
    } else if (effectId == 0xf7) {
        mGroupCount = 3;
        mParticleCount = 3;
    } else {
        mGroupCount = 8;
        mParticleCount = 3;
    }
    mGroups = (struct Unk0202b684Y *) AllocMemory(mGroupCount * 0x358, 4);
    group = mGroups;
    for (groupIndex = 0; groupIndex < mGroupCount; group++, groupIndex++) {
        group->mUnk_00 = 0;
        group->mUnk_06 = mParticleCount;
        group->mUnk_02 = groupIndex * 0x4;
        for (particleIndex = 0; particleIndex < mParticleCount; particleIndex++) {
            InitParticle(&group->mUnk_08[particleIndex]);
        }
    }
    position.mX = mX * 0x1000;
    position.mY = mY * 0x1000;
    SetPosition(&position, -1);
    mDepthCount = (mParticleCount << 2) * (mGroupCount << 2);
    mTimer = 0x78;
    mIsPlaced = FALSE;
    mScaleX = 0x1000;
    mScaleY = 0x1000;
}

void CEnvEffectEncounter::Release() {
    CEnvEffectBase::Release();
    if (mGroups != NULL) {
        delete mGroups;
        mGroups = NULL;
    }
    mCounter = 0;
}

void CEnvEffectEncounter::Update(u32 elapsed) {
    s32 timer;
    s32 groupIndex;
    s32 groupOffset;
    struct Unk0202b684Y *group;
    s32 groupDelay;
    s32 particleIndex;
    s32 particleCount;
    struct Unk0202b684Z *particle;
    s32 delay;
    s32 isAnimDone;
    s32 scaleX;
    s32 effectScaleX;
    s32 scaleY;
    s32 effectScaleY;
    s32 state;
    s32 sine;
    s32 drift;
    s32 nextGroupIndex;
    s32 groupCount;

    if (mVisible == FALSE) {
        Stop();
    }
    timer = mTimer;
    if (timer == 0) {
        mIsDone = TRUE;
        return;
    }
    mTimer = timer - 1;
    groupIndex = 0;
    if (mGroupCount > 0) {
        groupOffset = 0;
        do {
            group = (struct Unk0202b684Y *) ((u8 *) mGroups + groupOffset);
            groupDelay = group->mUnk_02;
            if (groupDelay != 0) {
                group->mUnk_02 = groupDelay - 1;
            } else {
                particleIndex = 0;
                particleCount = group->mUnk_06;
                if (particleCount > 0) {
                    particle = group->mUnk_08;
                    do {
                        delay = particle->mUnk_04;
                        if (delay != 0) {
                            particle->mUnk_04 = delay - 1;
                        } else {
                            isAnimDone = particle->mUnk_88.AdvanceAccelerated();
                            scaleX = particle->mUnk_88.mValues.mScaleX;
                            effectScaleX = mScaleX;
                            particle->mUnk_48 = FX_Mul(scaleX, effectScaleX);
                            scaleY = particle->mUnk_88.mValues.mScaleY;
                            effectScaleY = mScaleY;
                            particle->mUnk_4c = FX_Mul(scaleY, effectScaleY);
                            state = particle->mUnk_08;
                            if (state == 0) {
                                if (isAnimDone == 1) {
                                    particle->mUnk_08 = 1;
                                }
                            } else if (state == 1) {
                                if (particle->mUnk_c8.Advance(0) == 1) {
                                    particle->mUnk_0c = 0;
                                } else {
                                    particle->mUnk_0c = particle->mUnk_c8.mAlpha;
                                }
                            }
                            particle->mUnk_2c = particle->mUnk_2c + particle->mUnk_30;
                            particle->mUnk_30 = particle->mUnk_30 + particle->mUnk_38;
                            particle->mUnk_38 = particle->mUnk_38 + particle->mUnk_34;
                            if (mEncounterEffectId != 0xf7) {
                                sine = FX_SinCosTable_[(particle->mUnk_14 >> 4) * 2];
                                drift = particle->mUnk_24;
                                particle->mUnk_28 = particle->mUnk_28 + FX_Mul(sine, drift);
                            }
                        }
                        particle++;
                        particleIndex++;
                    } while (particleIndex < group->mUnk_06);
                }
            }
            nextGroupIndex = groupIndex + 1;
            groupIndex = nextGroupIndex;
            groupCount = mGroupCount;
            groupOffset += 0x358;
        } while (nextGroupIndex < groupCount);
    }
    mCounter = mCounter + 1;
}

typedef s32 (*FN)(...);

// non-matching: regs, sched
void CEnvEffectEncounter::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk0202b684Y *v2;
    s32 v3;
    struct Unk0202b684Z *v5;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    IDrawableListener *v15;

    v1 = p1;
    if (mQuadListSizes[0] != 0) {
        v2 = mGroups;
        for (v3 = mGroupCount - 1; v3 >= 0; v3--) {
            if (v2->mUnk_02 != 0) {
                v2++;
            } else {
                v4 = 0;
                v5 = v2->mUnk_08;
                while (v4 < (v7 = v2->mUnk_06)) {
                    if (v5->mUnk_04 != 0) {
                        v5++;
                    } else {
                        v8 = mAlpha;
                        if (v8 < v5->mUnk_0c) {
                            v5->mUnk_0c = v8;
                        }
                        if (v5->mUnk_0c != 0) {
                            G3_MtxMode(3);
                            G3_Identity();
                            G3_MtxMode(1);
                            mMaterial.mPolygonId = (0x20 - v3);
                            mMaterial.mAlpha = v5->mUnk_0c;
                            BuildMaterial(&mMaterial);
                            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                            G3_PushMtx();
                            v9 = mPivotX * 0x1000;
                            v11 = mPivotY * 0x1000;
                            v10 = v5->mUnk_48;
                            v12 = v5->mUnk_4c;
                            v13 = v5->mUnk_1c + (v5->mUnk_2c >> 0xc);
                            G3_Translate((v5->mUnk_28 >> 0xc) + v5->mUnk_18, v13, v3);
                            G3_Translate(-(FX_Mul(v9, v10) >> 0xc), -((s32) (((s64) v11 * v12 + 0x800) >> 12) >> 0xc),
                                         0);
                            v14 = v5->mUnk_4c;
                            G3_Scale(v5->mUnk_48, v14, 0x1000);
                            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
                            G3_PopMtx(1);
                            v5++;
                        }
                    }
                    v4++;
                }
                v2++;
            }
        }
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    v15 = v1;
    if (!v15) {
        return;
    }
    v15->OnDrawDone();
}

void CEnvEffectEncounter::Start() {
    CEnvEffectBase::SetVisible(TRUE, -1);
}

void CEnvEffectEncounter::Stop() {}

void CEnvEffectEncounter::SetPosition(struct Vec2 *position, s32 unused) {
    struct Unk0202b684Y *row = mGroups;

    if (mIsPlaced == FALSE) {
        mX = position->mX >> 0xc;
        mY = position->mY >> 0xc;
        for (s32 i = 0; i < mGroupCount; i++) {
            for (s32 j = 0; j < mParticleCount; j++) {
                s32 offsetX;
                InitParticle(&row->mUnk_08[j]);
                if (mEncounterEffectId == 0xf2) {
                    row->mUnk_08[j].mUnk_18 = mX + j * 0x10;
                    offsetX = (mParticleCount * 0x10 + 0xe) / 2;
                    row->mUnk_08[j].mUnk_1c = mY - i * 8;
                    row->mUnk_08[j].mUnk_1c = mY - 0x18 - data_020c20bc_inline(8);
                } else if (mEncounterEffectId == 0xf6 || mEncounterEffectId == 0xf7) {
                    row->mUnk_08[j].mUnk_18 = mX;
                    offsetX = mPivotX + (4 - data_020c20bc_inline(8));
                    row->mUnk_08[j].mUnk_1c = mY - 0x18 - data_020c20bc_inline(8);
                } else {
                    row->mUnk_08[j].mUnk_18 = mX + j * 0xc;
                    s32 rowWidth = mParticleCount * 0xc;
                    offsetX = (rowWidth + mWidth) / 2;
                    row->mUnk_08[j].mUnk_1c = mY + 0x18 - i * 8 - data_020c20bc_inline(0x10);
                }
                if (mEncounterEffectId == 0xf7) {
                    offsetX = 0;
                } else {
                    offsetX -= mPivotX;
                }
                row->mUnk_08[j].mUnk_18 -= offsetX;
                row->mUnk_08[j].mUnk_14 = FX_Atan2Idx(row->mUnk_08[j].mUnk_18 - 0x80, row->mUnk_08[j].mUnk_1c - 0x60);
            }
            row++;
        }
        mIsPlaced = TRUE;
    } else {
        s32 x = position->mX;
        s32 y = position->mY;
        for (s32 i = 0; i < mGroupCount; i++) {
            for (s32 j = 0; j < mParticleCount; j++) {
                s32 dx = (x >> 0xc) - row->mUnk_08[j].mUnk_18;
                s32 dy = (y >> 0xc) - row->mUnk_08[j].mUnk_1c;
                row->mUnk_08[j].mUnk_18 += dx;
                row->mUnk_08[j].mUnk_1c += dy;
            }
            row++;
        }
    }
}

void CEnvEffectEncounter::SetScale(struct Vec2 *scale, s32 unused) {
    mScaleX = scale->mX;
    mScaleY = scale->mY;
}

void CEnvEffectEncounter::SetAlpha(s32 alpha, s32 unused) {
    mAlpha = alpha;
}

s32 CEnvEffectEncounter::GetEffectId() {
    return mEncounterEffectId;
}

CEnvEffectEncounter::~CEnvEffectEncounter() {}

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

typedef s32 (*FN)(...);

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
