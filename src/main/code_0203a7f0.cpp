#include "unk_plain_types.h"
#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02012fe8.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "fixed_arctangent.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "registers.h"
#include "main/code_0203a9c8.h"

CEnvEffectEventSign::CEnvEffectEventSign() {}

void CEnvEffectEventSign::Reset() {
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
    mParticleCount = 1;
    mDepthCount = 1;
    mParticles = (struct Unk0203b020Z *) (AllocMemory(mParticleCount * 0x60, 4));
    mParticleSprites = (struct Unk0203ad40B *) (AllocMemory(mParticleCount * 0x60, 4));
}

void CEnvEffectEventSign::Setup(void *a1) {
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
    SetEffectId(p1->mUnk_74);
    SetTexture(p1->mUnk_00, p1->mUnk_04);
    InitMaterialAndQuad(p1->mUnk_10);
    mAnimRecord->func_020305c4(&mScaleAnim);
    mParamRecord->func_02030ad0(&mAlphaRamp, 1);
    mState = 0;
    mUpdateFrames = 0;
    SetFollowsCamera(TRUE);
    mMaterial.mPolygonId = 0x30;
    InitParticles(0);
}

void CEnvEffectEventSign::Update(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        Advance();
    }
}

void CEnvEffectEventSign::Advance() {
    struct Unk0203ad40B *v2;
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v12;
    s32 v13;
    s32 v14;

    CEnvEffectBase::SetVisible(1, -1);
    v1 = 0;
    v2 = mParticleSprites;
    while (v1 < mParticleCount) {
        v2->mUnk_54.func_02030e3c(0);
        v1++;
        v2->mUnk_00 = v2->mUnk_54.mAlpha;
        v2++;
    }
    v3 = mState;
    if (v3 == 0) {
        gEnvEffectManage.AddEffect(0x7d);
        mState = 1;
        mUpdateFrames = 0;
    } else if (v3 == 1) {
        mAlphaRamp.func_02030e3c(0);
        mMaterial.mAlpha = mAlphaRamp.mAlpha;
        BuildMaterial(&mMaterial);
        if (mUpdateFrames == 2) {
            EnvEffectParams sp8c;
            Unk020031acB sp8(*&mUnk_3c8);
            sp8.mUnk_00 = sp8.mUnk_00;
            sp8.mUnk_04 = sp8.mUnk_04;
            v7 = GetEffectId() + 2;
            v8 = sp8.mUnk_00;
            v4 = sp8.mUnk_04;
            sp8c.mPosition.mUnk_00 = v8;
            sp8c.mPosition.mUnk_04 = v4;
            sp8c.mEffectId = v7;
            sp8c.mSortsByY = 0;
            sp8c.mDrawOrder = mUnk_04 + 0x40;
            sp8c.mPolygonId = 0x3c;
            gEnvEffectManage.SpawnEffect(&sp8c);
        }
        if (mUpdateFrames % 0x30 == 0) {
            EnvEffectParams sp10;
            Unk020031acB sp0(*&mUnk_3c8);
            v12 = GetEffectId() + 1;
            v13 = sp0.mUnk_00;
            v14 = sp0.mUnk_04;
            sp10.mSortsByY = 0;
            sp10.mEffectId = v12;
            sp10.mPosition.mUnk_00 = v13;
            sp10.mPosition.mUnk_04 = v14;
            sp10.mDrawOrder = mUnk_04 + 0x80;
            gEnvEffectManage.SpawnEffect(&sp10);
        }
    }
    mUpdateFrames = mUpdateFrames + 1;
}

void CEnvEffectEventSign::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    Unk0203ad40B *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    IDrawableListener *v8;

    v1 = a1;
    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        v2 = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = v2;
        G3_MtxMode(1);
        v3 = mParticleSprites;
        while (v2 < mParticleCount) {
            G3_PushMtx();
            v4 = v3->mUnk_00;
            v5 = mAlpha;
            if (v4 > v5) {
                mMaterial.mAlpha = v5;
            } else {
                mMaterial.mAlpha = v4;
            }
            BuildMaterial(&mMaterial);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            mQuad.mTexS = v3->mUnk_4c;
            mQuad.mTexT = v3->mUnk_4e;
            BuildQuad(&mQuad, 0);
            v6 = v3->mUnk_08;
            G3_Translate(v3->mUnk_04, v6, 0);
            v7 = mScaleAnim.mUnk_00.mUnk_10;
            G3_Scale(mScaleAnim.mUnk_00.mUnk_0c, v7, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            v3++;
            v2++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    v8->OnDrawDone();
}

void CEnvEffectEventSign::Stop() {
    gEnvEffectManage.StopEffect(0x7d, -1);
    gEnvEffectManage.StopEffect(GetEffectId() + 1, -1);
    gEnvEffectManage.StopEffect(GetEffectId() + 2, -1);
    this->CEnvEffectBase::SetVisible(0, -1);
    mIsDone = 1;
}

void CEnvEffectEventSign::InitParticles(s32 a1) {
    struct Unk0203ad40B *v1;
    s32 v2;
    s32 v3;

    v1 = mParticleSprites;
    v1->mUnk_54.mUnk_00 = mAlphaRamp.mUnk_00;
    v1->mUnk_54.mMode = mAlphaRamp.mMode;
    v1->mUnk_54.mUnk_02 = mAlphaRamp.mUnk_02;
    v1->mUnk_54.mAlpha = mAlphaRamp.mAlpha;
    v1->mUnk_54.mGoalLevel = mAlphaRamp.mGoalLevel;
    v1->mUnk_54.mLevel = mAlphaRamp.mLevel;
    v1->mUnk_54.mLevelPerFrame = mAlphaRamp.mLevelPerFrame;
    v2 = mWidth;
    v1->mUnk_04 = 0x80 - v2 / 2;
    v3 = mHeight;
    v1->mUnk_08 = 0x60 - v3 / 2;
}

s32 CEnvEffectEventSign::func_v2(s32 a1, struct Unk020031ac *a2) {
    mUnk_3c8.mUnk_00 = a2->mUnk_00;
    mUnk_3c8.mUnk_04 = a2->mUnk_04;
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectEventSign::func_v28() {}

void CEnvEffectEventSign::Release() {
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

CEnvEffectEventSign::~CEnvEffectEventSign() {}
