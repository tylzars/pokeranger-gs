#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "main/code_0203577c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0202f9c8.h"
#include "main/code_0202bfd0.h"

extern const struct Unk0209bdb8 data_0209c130;

CEnvEffectVolcano::CEnvEffectVolcano() {
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
    mIsPlaced = 0;
    mIsFadedIn = 1;
}

void CEnvEffectVolcano::func_v30(s32 a1) {
    mEffectId = a1;
    Reset();
}

void CEnvEffectVolcano::Reset() {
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
    mParticleCount = 0x20;
    mUnk_3c8.mUnk_04 = 0x20;
    mDepthCount = mParticleCount;
    mUnk_3d0 = (u8 *) AllocMemory(mParticleCount * 0xc, 4);
    mUnk_3d4 = (struct Unk02035dcc_2 *) AllocMemory(mParticleCount * 0x3c, 4);
}

void CEnvEffectVolcano::Setup(void *a1) {
    struct Unk020270cc *p1 = (struct Unk020270cc *) a1;
    s32 v1 __attribute__((aligned(4)));

    mUnk_100 = p1->mUnk_28;
    if (p1->mUnk_4e == 5) {
        mDepthCount = 0x10;
        mParticleCount = 0x10;
    }
    for (v1 = 0; v1 < 4; v1++) {
        mParamRecords[v1] = p1->mUnk_2c[v1];
        mAnimRecords[v1] = p1->mUnk_3c[v1];
    }
    SetRectAndPivot(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mWidth, p1->mUnk_10->mHeight, ENV_PIVOT_CENTER);
    mParamRecord = p1->mUnk_10;
    mAnimRecord = p1->mUnk_14;
    mTimer = mParamRecord->mUnk_06;
    SetTexture(p1->mUnk_00, p1->mUnk_04);
    InitMaterialAndQuad(p1->mUnk_10);
    InitParticles(1);
    mIsPlaced = 0;
    mUnk_3c8.mUnk_00 = 1;
    mUnk_180 = 1;
    mWrapCheckFrames = 1;
    mAnimRecord->func_020305c4(&mScaleAnim);
    mParamRecord->func_02030ad0(&mAlphaRamp, 1);
    mState = 0;
    mUpdateFrames = 0;
    ResetFade();
    CEnvEffectBase::SetVisible(0, -1);
}

void CEnvEffectVolcano::Release() {
    CEnvEffectBase::Release();
    if (mParticles != 0) {
        delete mParticles;
        mParticles = 0;
    }
    if (mParticleSprites != 0) {
        delete mParticleSprites;
        mParticleSprites = 0;
    }
    if (mUnk_3d0 != 0) {
        delete mUnk_3d0;
        mUnk_3d0 = 0;
    }
    if (mUnk_3d4 != 0) {
        delete mUnk_3d4;
        mUnk_3d4 = 0;
    }
    mCounter = 0;
}

void CEnvEffectVolcano::Update(u32 a1) {
    s32 v1;

    v1 = 0;
    for (;;) {
        if (v1 == a1) {
            break;
        }
        Advance();
        v1++;
    }
}

void CEnvEffectVolcano::Advance() {
    s32 phase;
    s32 x;
    struct Unk02035dcc_2 *v;
    s32 i;
    s32 y;

    mAlphaRamp.func_02030e3c(0);
    phase = mWrapCheckFrames % 8;
    x = mViewX;
    y = mViewY;
    v = mUnk_3d4;
    for (i = 0; i < mParticleCount; v++, i++) {
        s32 ny = v->mUnk_14 + v->mUnk_1c;
        v->mUnk_10 += v->mUnk_18;
        v->mUnk_14 = ny;
        v->mUnk_08 = (v->mUnk_10 >> 0xc) - x;
        u32 top = y;
        v->mUnk_0c = (v->mUnk_14 >> 0xc) - top;
        if (i % 8 == phase) {
            if (v->mUnk_0c < -8) {
                v->mUnk_14 = y + ((MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10 + 0xc8) << 0xc;
                func_02035dcc(&mUnk_3d4[i], 0);
            } else if (v->mUnk_0c > 0xc8) {
                v->mUnk_14 = y + (-8 - (MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                func_02035dcc(&mUnk_3d4[i], 0);
            }
            if (v->mUnk_08 < -8) {
                v->mUnk_10 = x + ((MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10 + 0x108) << 0xc;
                func_02035dcc(&mUnk_3d4[i], 0);
            } else if (v->mUnk_08 > 0x108) {
                v->mUnk_10 = x + (-8 - (MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                func_02035dcc(&mUnk_3d4[i], 0);
            }
            if (v->mUnk_04 != 0) {
                v->mUnk_04--;
            } else {
                v->mUnk_30.func_02030e3c(0);
                v->mUnk_00 = v->mUnk_30.mAlpha;
            }
        }
        v->mUnk_20.func_02031148();
    }
    mAlpha = AdvanceFade();
    mWrapCheckFrames++;
    mUpdateFrames++;
}

void CEnvEffectVolcano::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk02035dcc_2 *v3;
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
        v3 = mUnk_3d4;
        while (v2 < mParticleCount) {
            G3_PushMtx();
            v4 = v3->mUnk_00;
            if (v4 != 0) {
                v5 = mAlpha;
                if (v4 > v5) {
                    mMaterial.mAlpha = v5;
                } else {
                    mMaterial.mAlpha = v4;
                }
                BuildMaterial(&mMaterial);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                mQuad.mTexS = v3->mUnk_20.mUnk_08;
                mQuad.mTexT = v3->mUnk_20.mUnk_0a;
                BuildQuad(&mQuad, 0);
                v6 = v3->mUnk_0c;
                G3_Translate(v3->mUnk_08, v6, 0);
                v7 = mScaleAnim.mUnk_00.mUnk_10;
                G3_Scale(mScaleAnim.mUnk_00.mUnk_0c, v7, 0x1000);
                MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            }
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

void CEnvEffectVolcano::Start() {}

void CEnvEffectVolcano::Stop() {
    mUnk_3c8.mUnk_00 = 0;
    mTimer = 0;
}

void CEnvEffectVolcano::InitParticles(s32 a1) {
    struct Unk02035dcc_2 *v1;
    s32 v2;
    s32 v4;
    u32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    u16 v9;
    u32 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    s32 t5;

    v1 = mUnk_3d4;
    v2 = 0;
    {
        for (; v2 < mParticleCount; v2++) {
            v1->mUnk_02 = 0x7fff;
            v4 = data_020c20bc_inline(0) & 0x7fff;
            t5 = v2 % 0x10 * 0x12;
            v1->mUnk_08 = t5 + (v4 % 0x10 - 8);
            v1->mUnk_0c = (v2 & 0xfff0) >> 4 << 6;
            v1->mUnk_10 = v1->mUnk_08 + mViewX << 0xc;
            v1->mUnk_14 = v1->mUnk_0c + mViewY << 0xc;
            v6 = data_020c20bc_inline(0) & 0x7fff;
            v1->mUnk_1c = (v6 % 7 << 8) + 0xc00;
            v9 = data_020c20bc_inline(3);
            mParamRecords[v9]->func_02030fe4(&v1->mUnk_20);
            s32 n = data_020c20bc_inline(0x20);
            for (s32 i = 0; i < n; i++) {
                v1->mUnk_20.func_02031148();
            }
            if (GetEffectId() != 0x15) {
                v13 = 0;
            } else {
                v13 = -MUL_FIXED12_ROUNDED_S64((v9 + 1) << 0xc, 0x800);
            }
            v1->mUnk_18 = v13;
            func_02035dcc(mUnk_3d4 + v2, a1);
            v1++;
        }
    }
    if (a1 == 0) {
        v15 = 0;
        v17 = data_020c20bc_inline(0x10) + 0x80;
        if (v17 > 0) {
            do {
                Advance();
                v15++;
            } while (v15 < v17);
        }
    }
    mIsPlaced = 1;
}

void CEnvEffectVolcano::func_02035dcc(struct Unk02035dcc_2 *a1, s32 a2) {
    if (a2 == 1) {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = 0x258;
    } else {
        a1->mUnk_00 = 0x1f;
        if (GetEffectId() == 0x17) {
            a1->mUnk_04 = MATH_Rand16_i(&gRandContext, 0x18) + 0xc;
        } else {
            a1->mUnk_04 = MATH_Rand16_i(&gRandContext, 0x14) + 2;
        }
    }
    func_02030dc8(&data_0209c130, &a1->mUnk_30);
    if (mUnk_3c8.mUnk_00 != 0) {
        return;
    }
    a1->mUnk_30.mGoalLevel = 0;
    a1->mUnk_30.mLevel = 0;
    a1->mUnk_00 = 0;
}

s32 CEnvEffectVolcano::func_v2(s32 a1, struct Unk020031ac *a2) {
    Unk020031ac v1 __attribute__((aligned(4)));

    G3_RestoreMtx(0);
    v1.mUnk_00 = a2->mUnk_00 >> 12;
    v1.mUnk_04 = a2->mUnk_04 >> 12;
    mViewX = v1.mUnk_00 - 0x80;
    mViewY = v1.mUnk_04 - 0x60;
    v1.mUnk_00 -= 0x80;
    v1.mUnk_04 -= 0x60;
    G3_Translate(v1.mUnk_00, v1.mUnk_04, a1 + mDepthCount);
    if (mIsPlaced == 0) {
        if (mUpdateFrames > 2) {
            CEnvEffectBase::SetVisible(mIsFadedIn, -1);
            s32 v4 = 0;
            if (GetEffectId() == 0x17) {
                v4 = 1;
            }
            InitParticles(v4);
        } else {
            mUpdateFrames++;
        }
    }
    return mDepthCount;
}

void CEnvEffectVolcano::func_v28() {}

void CEnvEffectVolcano::FadeOut(s32 a1) {
    StartFade(0, a1);
}

void CEnvEffectVolcano::FadeIn(s32 a1) {
    StartFade(1, a1);
}

CEnvEffectVolcano::~CEnvEffectVolcano() {}

const struct Unk0209bdb8 data_0209c130 = {2, {0, 0}, 0x1000, -0x100, 0};
