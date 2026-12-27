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

typedef s32 (*FN)(...);

CEnvEffectLenzFlare::CEnvEffectLenzFlare() {
    mTextureWidth = 0;
    mTextureHeight = 0;
    mY = 0;
    mX = 0;
}

void CEnvEffectLenzFlare::Reset() {
    CEnvEffectBase::Reset();
    mTextureWidth = 0;
    mTextureHeight = 0;
    mUnk_ec = 0;
    mUnk_3c8.mUnk_04 = 0;
    mUnk_448 = 0;
    mUnk_450 = 0;
    mUnk_454 = 0;
    mUnk_458 = 0;
    mUnk_41c = mUnk_41e = mUnk_420 = 0x1f;
    SetPartSizeAndPivot(0x40, 0x40, 0x80, 0x80);
}

const struct Unk0209bdb8 gLenzFlareAlphaRamps[3] = {
    {2, {0, 0}, 0x1000, -128, 0}, {1, {0, 0}, 0, 0x80, 0x1000}, {2, {0, 0}, 0x20, -256, 0}};

const s32 gLenzFlareColors[11] = {0x2a9c, 0x5b3f, 0x23e8, 0x7fff, 0x7fff, 0x7fff,
                                  0x7fff, 0x7fff, 0x5210, 0x5210, 0x5210};

const s32 gLenzFlareMaterialIndices[11] = {2, 1, 1, 1, 2, 2, 1, 1, 3, 0, 3};

const s32 gLenzFlareScales[11] = {0x1000, 0xb33, 0x1000, 0x800, 0x1000, 0x1000, 0x1000, 0x1800, 0x800, 0x1000, 0x1000};

const struct Unk0209bdd8 gSingleFlareScaleAnim = {0x1000, 0x1000, 0, 0xcc, 0x1199, 0x1000, 0x1199, 0x1000, 0, 0xcc};

const s16 gLenzFlareDistances[11] = {0x18, 0x1e, 0x26, 0x2e, 0x48, 0x5c, 0x64, 0x70, 0x82, 0x94, 0xa0};

void CEnvEffectLenzFlare::InitParticles(s32 unused) {
    s32 i;
    struct Unk0202cadcE *flare;
    s32 offsetX;

    i = 0;
    mUnk_4c8->mUnk_00 = i;
    mUnk_4c8->mUnk_02 = 0xb;
    mUnk_4c8->mUnk_04 = 0xb;
    mUnk_4c8->mUnk_6c2 = 0x1f;
    mUnk_4c8->mUnk_6c4 = 0x1000;
    mUnk_424 = 0xaab;
    mUnk_428 = i;
    if (mUnk_3f4 > 0) {
        do {
            flare = &mUnk_4c8->mUnk_08[i];
            flare->mUnk_38 = 0;
            flare->mUnk_18 = 0x1f;
            if (mUnk_3c8.mUnk_04 == 1) {
                flare->mUnk_1a = 0x7fff;
                flare->mUnk_48 = -0x4000;
                func_02030620(&gSingleFlareScaleAnim, &flare->mUnk_50);
                flare->mUnk_50.mUnk_00.mUnk_00 = 1;
                flare->mUnk_3c = 0x1000;
            } else {
                flare->mUnk_1a = gLenzFlareColors[i];
                flare->mUnk_48 = -(gLenzFlareDistances[i] << 0xc);
                flare->mUnk_3c = gLenzFlareScales[i];
            }
            offsetX = flare->mUnk_48;
            flare->mUnk_4c = offsetX;
            flare->mUnk_00.x = offsetX;
            flare->mUnk_00.y = 0;
            if (mUnk_3c8.mUnk_04 == 1) {
                flare->mUnk_24 = 0;
                flare->mUnk_28 = 0x30;
            } else {
                flare->mUnk_24 = gLenzFlareMaterialIndices[i];
                flare->mUnk_28 = i + 0x31;
            }
            flare->mUnk_2c = mX;
            flare->mUnk_30 = mY + i * 0x20;
            flare->mUnk_00.y = 0;
            flare->mUnk_00.z = 0;
            flare->mUnk_34 = 0x1000;
            func_02030dc8(&gLenzFlareAlphaRamps[2], &flare->mUnk_90);
            i++;
        } while (i < mUnk_3f4);
    }
    SetLensFlareKind(0, 0);
}

void CEnvEffectLenzFlare::Setup(void *setupData) {
    struct Unk020270cc *setup = (struct Unk020270cc *) setupData;
    s32 i;
    struct EnvEffectParamRecord *record __attribute__((aligned(4)));

    mUnk_48c.x = 0x100000;
    mUnk_48c.z = 0;
    mUnk_48c.y = 0;
    mUnk_414 = 0;
    mUnk_410 = 0;
    mUnk_408 = 0;
    mUnk_404 = 0;
    mUnk_4c8 = (struct Unk0202cadcB *) AllocMemory(0x6c8, 4);
    if (setup->mUnk_74 == 0xea) {
        mUnk_3c8.mUnk_04 = 1;
        mUnk_3f4 = 1;
        mUnk_438 = 0x33;
        mUnk_3ec = 0x1f;
    } else {
        mUnk_3c8.mUnk_04 = 0;
        mUnk_3f4 = 0xb;
        mUnk_438 = 0x1000;
        mUnk_43c = 0x3000;
        mUnk_3e8 = 0x28;
        mUnk_3ec = 1;
    }
    SetEffectId(0xeb);
    mUnk_440 = 0xe66;
    mUnk_444 = 0xe66;
    mParamRecord = setup->mUnk_10;
    mAnimRecord = setup->mUnk_14;
    SetRectAndPivot(setup->mUnk_08, setup->mUnk_0c, setup->mUnk_10->mWidth, setup->mUnk_10->mHeight, ENV_PIVOT_CENTER);
    SetTexture(setup->mUnk_00, setup->mUnk_04);
    InitMaterialAndQuad(setup->mUnk_10);
    for (i = 0; i < 4; i++) {
        record = setup->mUnk_2c[i];
        if (record != NULL) {
            mParamRecords[i] = record;
            mAnimRecords[i] = setup->mUnk_3c[i];
            mTextures[i] = setup->mUnk_50[i];
            mTexturePalettes[i] = setup->mUnk_60[i];
            SetPartSizeAndPivot(i, mParamRecords[i]->mWidth, mParamRecords[i]->mHeight, mParamRecords[i]->mUnk_12);
            SetPartTexture(i, mTextures[i], mTexturePalettes[i]);
            InitPartMaterialAndQuad(i, mParamRecords[i]);
        }
    }
    InitParticles(0);
    mUnk_3c8.mUnk_00 = 0;
    mCounter = 0;
    mAlpha = 0x1e;
    ResetFade();
    SetEnabled(TRUE);
    SetVisible(FALSE, -1);
}

void CEnvEffectLenzFlare::Release() {
    CEnvEffectBase::Release();
    if (mUnk_4c8 == NULL) {
        return;
    }
    delete mUnk_4c8;
    mUnk_4c8 = NULL;
}

const struct Unk0202c210Z gLenzFlareNegZAxis = {{0, 0, -4096}};

void CEnvEffectLenzFlare::Update(u32 elapsed) {
    s32 rollIndex;
    s32 yawIndex;
    s32 pitchIndex;
    s32 i;
    struct Unk0202cadcE *flare;
    s32 sourceYawIndex;
    Vec3 *offset;
    s32 sourceRollIndex;
    Vec3 *rotated;
    Vec3 *direction;
    s32 threshold;
    s32 level;
    s32 axisDot;
    s32 dotChange;
    s32 base;
    s32 square;
    s32 scaledSquare;
    s32 goal;
    s32 goalChange;
    u32 rampAlpha;
    s32 flareAlpha;
    s32 spread;
    s32 goalSpread;
    s32 smallerSpread;
    s32 largerSpread;
    MtxFx43 rotation;
    Vec3 point;
    Vec3 flarePoint;
    MtxFx43 rollMatrix;
    struct Unk0202c210Z axis;
    struct Unk0202c210Z negZAxis;

    if (mEnabled == FALSE) {
        return;
    }
    if (mUnk_3c8.mUnk_00 == 0) {
        mUnk_3c8.mUnk_00 = 1;
        CEnvEffectBase::SetVisible(TRUE, -1);
        if (mUnk_3c8.mUnk_04 == 1) {
            mInstanceIndex = 0;
        } else {
            mInstanceIndex = 1;
        }
    }
    MTX_Identity43_(&rotation);
    rollIndex = mUnk_424 >> 4 << 1;
    MTX_RotZ43_(&rotation, (FX_SinCosTable_)[rollIndex], (FX_SinCosTable_)[rollIndex + 1]);
    MTX_Identity43_(&mUnk_45c);
    yawIndex = mUnk_428 >> 4 << 1;
    MTX_RotY43_(&mUnk_45c, (FX_SinCosTable_)[yawIndex], (FX_SinCosTable_)[yawIndex + 1]);
    MTX_Concat43(&rotation, &mUnk_45c, &mUnk_45c);
    MTX_Identity43_(&rotation);
    pitchIndex = mUnk_42c >> 4 << 1;
    MTX_RotX43_(&rotation, (FX_SinCosTable_)[pitchIndex], (FX_SinCosTable_)[pitchIndex + 1]);
    MTX_Concat43(&rotation, &mUnk_45c, &mUnk_45c);
    i = 0;
    if (mUnk_3f4 > 0) {
        negZAxis = gLenzFlareNegZAxis;
        do {
            flare = &mUnk_4c8->mUnk_08[i];
            flare->mUnk_00.x = flare->mUnk_4c;
            MTX_MultVec43(&flare->mUnk_00, &mUnk_45c, &flarePoint);
            MTX_Identity43_(&mUnk_498);
            sourceYawIndex = mUnk_408 >> 4 << 1;
            MTX_RotY43_(&mUnk_498, (FX_SinCosTable_)[sourceYawIndex], (FX_SinCosTable_)[sourceYawIndex + 1]);
            MTX_MultVec43(&mUnk_48c, &mUnk_498, &point);
            offset = &point;
            VEC_Add(&flarePoint, offset, offset);
            MTX_Identity43_(&rollMatrix);
            sourceRollIndex = mUnk_404 >> 4 << 1;
            MTX_RotZ43_(&rollMatrix, (FX_SinCosTable_)[sourceRollIndex], (FX_SinCosTable_)[sourceRollIndex + 1]);
            rotated = &point;
            MTX_MultVec43(rotated, &rollMatrix, rotated);
            flare->mUnk_2c = (point.x >> 0xc) + 0x80;
            flare->mUnk_30 = (-point.y >> 0xc) + 0x18;
            if (i == 0) {
                if (mCounter % 4 == 0) {
                    mUnk_444 = mUnk_440;
                    axis = negZAxis;
                    direction = &point;
                    VEC_Normalize(direction, direction);
                    mUnk_440 = VEC_DotProduct(&point, (Vec3 *) &axis);
                }
            }
            flare->mUnk_4c = MUL_FIXED12_ROUNDED(mUnk_438, flare->mUnk_48);
            if (mUnk_3c8.mUnk_04 == 1) {
                UpdateSingleFlareVisibility();
            } else if (i == 0) {
                level = flare->mUnk_90.mLevel;
                threshold = mUnk_3d0 == 1 ? 0xeeb : 0xf33;
                mUnk_3e8 = mUnk_440;
                if (mUnk_440 <= threshold) {
                    if (mUnk_3d0 == 1) {
                        func_02030dc8(&gLenzFlareAlphaRamps[0], &flare->mUnk_90);
                        flare->mUnk_90.mLevel = level;
                    }
                    mUnk_3d0 = 0;
                } else {
                    if (mVisible == FALSE) {
                        if (mUnk_3d0 == 0) {
                            mUnk_3f0 = 0;
                            mUnk_3d0 = 1;
                            mUnk_3e8 = 0x28;
                            func_02030dc8(&gLenzFlareAlphaRamps[1], &flare->mUnk_90);
                            flare->mUnk_90.mLevel = mUnk_4c8->mUnk_6c2;
                        }
                    }
                    CEnvEffectBase::SetVisible(TRUE, -1);
                    axisDot = mUnk_440;
                    dotChange = axisDot - mUnk_444;
                    if (dotChange < 0) {
                        dotChange = -dotChange;
                    }
                    if (dotChange > 4) {
                        base = MUL_FIXED12_ROUNDED(0x1333 - axisDot, 0x4000) - 0x66;
                        square = MUL_FIXED12_ROUNDED(base, base);
                        scaledSquare = MUL_FIXED12_ROUNDED(square, 0x1800);
                        goal = MUL_FIXED12_ROUNDED(scaledSquare, scaledSquare);
                        if (goal > 0x5c00) {
                            goal = 0x5c00;
                        }
                        goalChange = goal - mUnk_43c;
                        if (goalChange < 0) {
                            goalChange = -goalChange;
                        }
                        if (goalChange > 0xd) {
                            mUnk_43c = goal & ~7;
                        }
                    }
                }
                flare->mUnk_90.func_02030e3c(0);
                rampAlpha = flare->mUnk_90.mAlpha;
                flareAlpha = rampAlpha;
                if (rampAlpha <= 1) {
                    CEnvEffectBase::SetVisible(FALSE, -1);
                }
                mUnk_3ec = flareAlpha;
                goalSpread = mUnk_43c;
                spread = mUnk_438;
                if (spread < goalSpread) {
                    largerSpread = MUL_FIXED12_ROUNDED(spread, 0x1099);
                    mUnk_438 = largerSpread;
                    if (largerSpread >= mUnk_43c) {
                        mUnk_438 = mUnk_43c;
                    }
                } else if (spread > goalSpread) {
                    smallerSpread = MUL_FIXED12_ROUNDED(spread, 0xf66);
                    mUnk_438 = smallerSpread;
                    if (smallerSpread <= mUnk_43c) {
                        mUnk_438 = mUnk_43c;
                    }
                }
                mCounter++;
            }
            if (mUnk_3c8.mUnk_04 == 0) {
                flare->mUnk_34 = flare->mUnk_3c;
                flare->mUnk_18 = mUnk_3ec;
            } else {
                flare->mUnk_50.func_02030888();
                flare->mUnk_34 = flare->mUnk_50.mUnk_00.mUnk_0c;
            }
            i++;
        } while (i < mUnk_3f4);
    }
    mUnk_428 = (u16) -mUnk_408;
    if (mUnk_3c8.mUnk_04 != 0) {
        return;
    }
    UpdateAlphaLimit();
}

static inline s32 func_0202c7e4_mul(s32 a0, s32 a1) {
    return FX_Mul(a0, a1);
}

void CEnvEffectLenzFlare::func_v3(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    s32 isVisible;
    s32 isEnabled;
    s32 materialIndex;
    struct Unk0202cadcE *flare;
    s32 i;
    u32 alphaLimit;
    u32 alpha;
    s32 pivotX;
    s32 pivotY;
    s32 scale;
    IDrawableListener *doneListener;

    keptListener = listener;
    i = 0;
    if (mQuadListSizes[0] != 0) {
        isVisible = mVisible;
        if (isVisible == TRUE) {
            isEnabled = mEnabled;
            if (isEnabled == TRUE) {
                reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 4;
                *(vu16 *) 0x4000340 = 1;
                flare = mUnk_4c8->mUnk_08;
                while (i < mUnk_3f4) {
                    G3_MtxMode(3);
                    G3_Identity();
                    G3_MtxMode(1);
                    materialIndex = flare->mUnk_24;
                    alphaLimit = mUnk_3c8.mUnk_04 == 0 ? mUnk_4c8->mUnk_6c2 : mAlpha;
                    alpha = flare->mUnk_18;
                    if (alpha > alphaLimit) {
                        mMaterials[materialIndex].mAlpha = alphaLimit;
                    } else {
                        mMaterials[materialIndex].mAlpha = alpha;
                    }
                    mMaterials[materialIndex].mColor = flare->mUnk_1a;
                    mMaterials[materialIndex].mPolygonId = flare->mUnk_28;
                    mMaterials[materialIndex].mPolygonFlags = 0x800;
                    BuildMaterial(&mMaterials[materialIndex]);
                    MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                    BuildQuad(&mQuads[materialIndex], 0);
                    G3_PushMtx();
                    pivotX = func_0202c7e4_mul(mFixedPivotXs[materialIndex], flare->mUnk_34);
                    pivotY = func_0202c7e4_mul(mFixedPivotYs[materialIndex], flare->mUnk_34);
                    G3_Translate(flare->mUnk_2c, flare->mUnk_30, 0);
                    s32 offsetX = pivotX >> 0xc;
                    s32 offsetY = pivotY >> 0xc;
                    G3_Translate(-offsetX, -offsetY, 0);
                    scale = flare->mUnk_34;
                    G3_Scale(scale, scale, 0x1000);
                    MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
                    G3_PopMtx(1);
                    flare++;
                    i++;
                }
                reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcffb;
            }
        }
    }
    doneListener = keptListener;
    if (doneListener == NULL) {
        return;
    }
    doneListener->OnDrawDone();
}

void CEnvEffectLenzFlare::UpdateSingleFlareVisibility() {
    if (mUnk_440 <= 0xb99) {
        CEnvEffectBase::SetVisible(FALSE, -1);
    } else {
        CEnvEffectBase::SetVisible(TRUE, -1);
    }
    if (mVisible != FALSE) {
        return;
    }
    mUnk_438 = 0x3c00;
    mUnk_3e8 = 0x28;
}

void CEnvEffectLenzFlare::UpdateAlphaLimit() {
    struct Unk0202cadcB *state;
    u16 strength;

    state = mUnk_4c8;
    if (mVisible == TRUE) {
        if (state->mUnk_6be < 0xc00) {
            state->mUnk_6be += 0x10;
        } else {
            state->mUnk_6be = 0xc00;
        }
        strength = 0x1000 - state->mUnk_6be;
        state->mUnk_6c2 = MUL_FIXED12_ROUNDED(strength, 0x1f000) >> 0xc;
        return;
    }
    if (state->mUnk_6c0 >= 0x4b0) {
        state->mUnk_6be = 0;
    } else {
        state->mUnk_6c0++;
    }
}

const u16 gLenzFlareKindColors[6][3] = {{0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1a0, 0x180}, {0x160, 0x160, 0x1e0},
                                        {0x100, 0x100, 0x140}, {0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1f0, 0x1f0}};

const u8 gLenzFlareCountsByKind[8] = {0xb, 0xb, 4, 3, 0, 0, 0, 0};

s32 CEnvEffectLenzFlare::SetLensFlareKind(s32 kind, s32 frames) {
    s32 isSingle;
    s32 i;
    struct Unk0202cadcE *flare;

    mUnk_3e0 = kind;
    mUnk_3e4 = frames;
    isSingle = mUnk_3c8.mUnk_04;
    if (isSingle == 0 && isSingle == 0) {
        mUnk_3f4 = gLenzFlareCountsByKind[kind];
    }
    mUnk_4d8 = 1;
    mUnk_41c = gLenzFlareKindColors[mUnk_3e0][0];
    i = 0;
    mUnk_41e = gLenzFlareKindColors[mUnk_3e0][1];
    mUnk_420 = gLenzFlareKindColors[mUnk_3e0][2];
    flare = mUnk_4c8->mUnk_08;
    for (; i < mUnk_3f4; i++) {
        flare->mUnk_1a = (mUnk_41c >> 4) | (mUnk_41e >> 4 << 5) | (mUnk_420 >> 4 << 0xa);
        flare++;
    }
}

void CEnvEffMassPrimBase::FadeOut(s32 unused) {
    mAlpha = 1;
    CEnvEffectBase::SetVisible(FALSE, -1);
    mIsFadedIn = FALSE;
}

void CEnvEffMassPrimBase::FadeIn(s32 unused) {
    mAlpha = mMaxAlpha;
    CEnvEffectBase::SetVisible(TRUE, -1);
    mIsFadedIn = TRUE;
}

void CEnvEffectLenzFlare::func_v28() {}

void CEnvEffectLenzFlare::Stop() {
    SetEnabled(FALSE);
    SetVisible(FALSE, -1);
}

void CEnvEffectLenzFlare::Start() {
    SetEnabled(TRUE);
    SetVisible(TRUE, -1);
}

void CEnvEffectLenzFlare::SetAngleZ(s32 angle) {
    mUnk_404 = angle;
}

void CEnvEffectLenzFlare::SetAngleY(s32 angle) {
    mUnk_408 = (u16) (-0x4000 - angle);
}

void CEnvEffectLenzFlare::SetAngleX(s32 angle) {
    mUnk_40c = (u16) -angle;
}

s32 CEnvEffectLenzFlare::func_v2(s32 depth, struct Unk020031ac *camera) {
    CEnvEffectBase::func_v2(depth, camera);
}

void CEnvEffectLenzFlare::Advance() {}

CEnvEffectLenzFlare::~CEnvEffectLenzFlare() {}

extern const struct Unk0209bdb8 data_0209bf68;

typedef s32 (*FN)(...);

extern const struct Unk0209bdb8 data_0209bf68;

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
