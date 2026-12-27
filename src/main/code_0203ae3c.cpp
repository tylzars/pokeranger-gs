#include "unk_plain_types.h"
#include "fx_mtx44.h"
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

const struct Unk0209bdb8 data_0209c27e = {0, {0, 0}, 0xf00, 0, 0};
const struct Unk0209bdd8 data_0209c288[2] = {{0x1000, 0x1000, 0, 0xa, 0x1199, 0x1000, 0x1199, 0x1000, 0, 0},
                                             {0x10cc, 0x10cc, 0, 0x5, 0x1333, 0x1000, 0x1333, 0x1000, 0, 0}};

CEnvEffectPokemonTeleport::CEnvEffectPokemonTeleport() {}

void CEnvEffectPokemonTeleport::Reset() {
    s32 v1;

    CEnvEffectBase::Reset();
    v1 = 0;
    mInstanceIndex = v1;
    mUnk_100 = v1;
    do {
        mParamRecords[v1] = 0;
        mAnimRecords[v1] = 0;
        v1++;
    } while (v1 < 4);
    mParticleCount = 2;
    mDepthCount = 2;
    mParticles = (struct Unk0203b020Z *) AllocMemory(mParticleCount * 0x60, 4);
    mParticleSprites = (struct Unk0203ad40B *) AllocMemory(mParticleCount * 0x60, 4);
}

void CEnvEffectPokemonTeleport::Setup(void *a1) {
    struct Unk020270cc *p1 = (struct Unk020270cc *) a1;
    s32 v1 __attribute__((aligned(4)));

    mUnk_100 = p1->mUnk_28;
    v1 = 0;
    while (v1 < 4) {
        mParamRecords[v1] = p1->mUnk_2c[v1];
        mAnimRecords[v1] = p1->mUnk_3c[v1];
        v1++;
    }
    SetRectAndPivot(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mWidth, p1->mUnk_10->mHeight, ENV_PIVOT_CENTER);
    mParamRecord = p1->mUnk_10;
    mAnimRecord = p1->mUnk_14;
    mTimer = mParamRecord->mUnk_06;
    mX = p1->mUnk_08;
    mY = p1->mUnk_0c;
    SetEffectId(p1->mUnk_74);
    SetTexture(p1->mUnk_00, p1->mUnk_04);
    InitMaterialAndQuad(p1->mUnk_10);
    mAnimRecords[0]->func_020305c4(&mScaleAnim);
    mParamRecords[0]->func_02030ad0(&mAlphaRamp, 1);
    mState = 0;
    mUpdateFrames = 0;
    mUnk_ec = 1;
    mCounter = 0;
    mMaterial.mPolygonId = 0x30;
    InitParticles(0);
}

void CEnvEffectPokemonTeleport::Update(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        Advance();
    }
}

extern const struct Unk0209bdd8 data_0209c288[2];
const struct Unk0209bdb8 data_0209c274 = {0, {0, 0}, 0x800, 0, 0};

void CEnvEffectPokemonTeleport::Advance() {
    s32 v1 __attribute__((aligned(4)));
    Unk0203b020Z *v2;
    s32 v3;
    Unk0203b020Z *v4;
    struct Unk0203ad40B *v5;
    s32 v6;

    v1 = mState;
    switch (v1) {
        case 0:
            CEnvEffectBase::SetVisible(1, -1);
            mState = 1;
        case 1:
            if (mScaleAnim.func_020307c4(1) == 1) {
                mState = 2;
                v2 = mParticles;
                for (v3 = 0; v3 < 2; v3++) {
                    func_02030620(&data_0209c288[v3], &v2->mUnk_20);
                    v2->mUnk_20.mUnk_00.mUnk_00 = 1;
                    v2++;
                }
            }
            break;
        case 3:
            mAnimRecords[1]->func_020305c4(&mScaleAnim);
            mParamRecords[1]->func_02030ad0(&mAlphaRamp, 1);
            mState = 4;
            break;
        case 4:
            if (mScaleAnim.func_020307c4(1) == 1) {
                mState = 2;
                CEnvEffectBase::SetVisible(0, -1);
                mIsDone = 1;
            }
            break;
    }
    mAlphaRamp.func_02030e3c(0);
    mMaterial.mAlpha = mAlphaRamp.mAlpha;
    BuildMaterial(&mMaterial);
    v4 = mParticles;
    v5 = mParticleSprites;
    for (v6 = 0; v6 < 2; v6++) {
        if (v5->mUnk_0c == 1) {
            v5->mUnk_10 = v5->mUnk_10 + v5->mUnk_12;
        }
        if (mState == 2) {
            v4->mUnk_20.func_020307c4(1);
            mScaleAnim.mUnk_00.mUnk_0c = v4->mUnk_20.mUnk_00.mUnk_0c;
            mScaleAnim.mUnk_00.mUnk_10 = v4->mUnk_20.mUnk_00.mUnk_10;
        }
        v5++;
        v4++;
    }
}

void CEnvEffectPokemonTeleport::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk0203ad40B *v3;
    struct Unk0203b020Z *v4;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    IDrawableListener *v14;

    v1 = a1;
    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        G3_MtxMode(3);
        v2 = 0;
        reg_G3_MTX_IDENTITY = v2;
        G3_MtxMode(1);
        v3 = mParticleSprites;
        v4 = mParticles;
        while (v2 < 2) {
            G3_PushMtx();
            mMaterial.mPolygonId = v4->mUnk_0c;
            mMaterial.mAlpha = v3->mUnk_54.mAlpha;
            BuildMaterial(&mMaterial);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            if (mState == 2) {
                mScaleAnim.mUnk_00.mUnk_0c = v4->mUnk_20.mUnk_00.mUnk_0c;
                mScaleAnim.mUnk_00.mUnk_10 = v4->mUnk_20.mUnk_00.mUnk_10;
            }
            v5 = mPivotX << 0xc;
            s32 tV21 = mPivotY;
            v6 = mScaleAnim.mUnk_00.mUnk_0c;
            v8 = tV21 << 0xc;
            v7 = FX_Mul(v5, v6) >> 0xc;
            v9 = mScaleAnim.mUnk_00.mUnk_10;
            v10 = FX_Mul(v8, v9) >> 0xc;
            v11 = mY;
            G3_Translate(mX, v11, 0);
            if (v3->mUnk_0c == 1) {
                v12 = v3->mUnk_10 >> 4 << 1;
                G3_RotZ(FX_SinCosTable_[v12], FX_SinCosTable_[v12 + 1]);
            }
            G3_Translate(-v7, -v10, 0);
            v13 = mScaleAnim.mUnk_00.mUnk_10;
            G3_Scale(mScaleAnim.mUnk_00.mUnk_0c, v13, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            v3++;
            v4++;
            v2++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v14 = v1;
    if (!v14) {
        return;
    }
    v14->OnDrawDone();
}

void CEnvEffectPokemonTeleport::Stop() {
    mState = 3;
}

void CEnvEffectPokemonTeleport::InitParticles(s32 a1) {
    struct Unk0203b020Z *v2 __attribute__((aligned(4)));
    struct Unk0203ad40B *v3;
    s32 v1;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = mParticles;
    v3 = mParticleSprites;
    while (v1 < 2) {
        v3->mUnk_54.mUnk_00 = mAlphaRamp.mUnk_00;
        v3->mUnk_54.mMode = mAlphaRamp.mMode;
        v3->mUnk_54.mUnk_02 = mAlphaRamp.mUnk_02;
        v3->mUnk_54.mAlpha = mAlphaRamp.mAlpha;
        v3->mUnk_54.mGoalLevel = mAlphaRamp.mGoalLevel;
        v3->mUnk_54.mLevel = mAlphaRamp.mLevel;
        v3->mUnk_54.mLevelPerFrame = mAlphaRamp.mLevelPerFrame;
        v4 = mWidth;
        v3->mUnk_04 = 0x80 - v4 / 2;
        v5 = mHeight;
        v3->mUnk_08 = 0x60 - v5 / 2;
        v3->mUnk_0c = 1;
        if (v1 == 0) {
            v3->mUnk_10 = 0;
            v3->mUnk_12 = 0x80;
            func_02030dc8(&data_0209c27e, &v3->mUnk_54);
        } else {
            v3->mUnk_10 = 0x4000;
            v3->mUnk_12 = 0x110;
            func_02030dc8(&data_0209c274, &v3->mUnk_54);
        }
        v3++;
        v2->mUnk_0c = v1 + ((mInstanceIndex << 1) + 0x30);
        v2++;
        v1++;
    }
}

s32 CEnvEffectPokemonTeleport::func_v2(s32 a1, struct Unk020031ac *a2) {
    mUnk_3c8.mUnk_00 = a2->mUnk_00;
    mUnk_3c8.mUnk_04 = a2->mUnk_04;
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectPokemonTeleport::func_v28() {}

void CEnvEffectPokemonTeleport::Release() {
    void *v1;
    void *v2;

    CEnvEffectBase::Release();
    if (mParticles != 0) {
        delete mParticles;
        mParticles = 0;
    }
    if (mParticleSprites == 0) {
        return;
    }
    delete mParticleSprites;
    mParticleSprites = 0;
}

CEnvEffectPokemonTeleport::~CEnvEffectPokemonTeleport() {}
