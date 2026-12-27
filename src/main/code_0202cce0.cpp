#include "unk_plain_types.h"
#include "main/code_0202ccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203068c.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02026a44.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"

const struct Unk0209bdb8 data_0209bf68 = {2, {0, 0}, 0x800, -256, 0};

CEnvEffectRain::CEnvEffectRain() {
    mUnk_3dc = 0;
    mUnk_3e4 = 0;
}

void CEnvEffectRain::Reset() {
    s32 v1 __attribute__((aligned(4)));

    CEnvEffectBase::Reset();
    v1 = 0;
    mIsPlaced = v1;
    mInstanceIndex = v1;
    do {
        mParamRecords[v1] = 0;
        mAnimRecords[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_3e0 = 0;
    mUnk_3e2 = 0;
    mParticleCount = 0x30;
    mUnk_3d8 = 0x10;
    mDepthCount = mParticleCount;
    mUnk_3dc = (struct Unk0202b3ecA *) AllocMemory(mParticleCount * 0x4c, 4);
    mUnk_3e4 = (struct Unk0202b3ecA *) AllocMemory(mUnk_3d8 * 0x4c, 4);
}

void CEnvEffectRain::Setup(void *a1) {
    struct Unk020270cc *p1 = (struct Unk020270cc *) a1;
    s32 v1 __attribute__((aligned(4)));
    EnvEffectParamRecord *v2;
    s32 v3;

    mParamRecord = p1->mUnk_10;
    mAnimRecord = p1->mUnk_14;
    SetRectAndPivot(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mWidth, p1->mUnk_10->mHeight, ENV_PIVOT_CENTER);
    SetTexture(p1->mUnk_00, p1->mUnk_04);
    InitMaterialAndQuad(p1->mUnk_10);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = p1->mUnk_2c[v1];
        if (v2) {
            mParamRecords[v1] = v2;
            mAnimRecords[v1] = p1->mUnk_3c[v1];
            mTextures[v1] = (p1->mUnk_50[v1]);
            mTexturePalettes[v1] = p1->mUnk_60[v1];
            v3 = mParamRecords[v1]->mUnk_12;
            SetPartSizeAndPivot(v1, mParamRecords[v1]->mWidth, mParamRecords[v1]->mHeight, v3);
            SetPartTexture(v1, mTextures[v1], mTexturePalettes[v1]);
            InitPartMaterialAndQuad(v1, mParamRecords[v1]);
        }
    }
    mWrapCheckFrames = 1;
    mState = 0;
    mUpdateFrames = 0;
    ResetFade();
    CEnvEffectBase::SetVisible(0, -1);
}

void CEnvEffectRain::Release() {
    CEnvEffectBase::Release();
    if (mParticles != 0) {
        delete mParticles;
        mParticles = 0;
    }
    if (mParticleSprites != 0) {
        delete mParticleSprites;
        mParticleSprites = 0;
    }
    if (mUnk_3dc != 0) {
        delete mUnk_3dc;
        mUnk_3dc = 0;
    }
    if (mUnk_3e4 != 0) {
        delete mUnk_3e4;
        mUnk_3e4 = 0;
    }
    mCounter = 0;
}

void CEnvEffectRain::Update(u32 a1) {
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

extern const struct Unk0209bdb8 data_0209bf68;

static inline s32 func_0202cf6c_inline() {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}

typedef s32 (*FN)(...);

void CEnvEffectRain::Advance() {
    s32 f = mWrapCheckFrames % 8;
    struct Unk0202b3ecA *p;
    s32 i;
    s32 x;
    s32 y;

    x = mViewX;
    y = mViewY;
    p = mUnk_3dc;
    for (i = 0; i < mParticleCount; i++, p++) {
        s32 a = p->mUnk_20 + p->mUnk_28;
        s32 b = p->mUnk_24 + p->mUnk_2c;
        p->mUnk_20 = a;
        p->mUnk_24 = b;
        p->mUnk_08 = (p->mUnk_20 >> 12) - x;
        p->mUnk_0c = (p->mUnk_24 >> 12) - y;
        if (i % 8 == f) {
            if (p->mUnk_0c < -32) {
                p->mUnk_24 = (y + (func_0202cf6c_inline() % 16 + 200)) << 12;
            } else if (p->mUnk_0c > 224) {
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_08 < -32) {
                p->mUnk_20 = (x + (func_0202cf6c_inline() % 16 + 264)) << 12;
            } else if (p->mUnk_08 > 288) {
                p->mUnk_20 = (x + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_04 != 0) {
                p->mUnk_04--;
            } else {
                func_0202d8d0(p->mUnk_08, p->mUnk_0c);
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
                p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
            }
        }
    }
    p = mUnk_3e4;
    for (i = 0; i < mUnk_3d8; i++, p++) {
        if (p->mUnk_04 != 0) {
            p->mUnk_08 = (p->mUnk_20 >> 12) - x;
            p->mUnk_0c = (p->mUnk_24 >> 12) - y;
            if (p->mUnk_30.func_02031148() == 1) {
                if (p->mUnk_40.func_02030e3c(0) == 1) {
                    p->mUnk_04 = 0;
                } else {
                    p->mUnk_00 = p->mUnk_40.mAlpha;
                }
            }
        }
    }
    mAlpha = AdvanceFade();
    mWrapCheckFrames++;
    mUpdateFrames++;
}

void CEnvEffectRain::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    Unk0202b3ecA *v2;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk0202b3ecA *v8;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    IDrawableListener *v14;

    v1 = a1;
    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v2 = mUnk_3dc;
        v4 = v2->mUnk_00;
        if (v4 > mAlpha) {
            mMaterial.mAlpha = mAlpha;
        } else {
            mMaterial.mAlpha = v4;
        }
        BuildMaterial(&mMaterial);
        mMaterial.mAlpha = v2->mUnk_00;
        BuildMaterial(&mMaterial);
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        for (v5 = 0; v5 < mParticleCount; v5++) {
            G3_PushMtx();
            v6 = v2->mUnk_0c;
            G3_Translate(v2->mUnk_08, v6, 0);
            G3_RotZ(v2->mUnk_18, v2->mUnk_1c);
            v7 = v2->mUnk_14;
            G3_Scale(v2->mUnk_10, v7, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            v2++;
        }
        v8 = mUnk_3e4;
        for (v9 = 0; v9 < mUnk_3d8; v9++) {
            G3_PushMtx();
            if (v8->mUnk_04 != 0) {
                v10 = v8->mUnk_00;
                v11 = mAlpha;
                if (v10 > v11) {
                    mMaterials[1].mAlpha = v11;
                } else {
                    mMaterials[1].mAlpha = v10;
                }
                BuildMaterial(&mMaterials[1]);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                mQuads[1].mTexS = v8->mUnk_30.mUnk_08;
                mQuads[1].mTexT = v8->mUnk_30.mUnk_0a;
                BuildQuad(&mQuads[1], 1);
                v12 = v8->mUnk_0c;
                G3_Translate(v8->mUnk_08, v12, 0);
                v13 = v8->mUnk_14;
                G3_Scale(v8->mUnk_10, v13, 0x1000);
                MI_SendGXCommand(3, mQuadLists[1], mQuadListSizes[1]);
            }
            G3_PopMtx(1);
            v8++;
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

void CEnvEffectRain::InitParticles(s32 a1) {
    struct Unk0202b3ecA *p;
    s32 i;
    s32 j;
    s32 n;

    p = mUnk_3dc;
    i = 0;
    if (i < mParticleCount) {
        s16 c0 = FX_SinCosTable_[(0x471c >> 4) * 2 + 1];
        s16 s0 = FX_SinCosTable_[(0x471c >> 4) * 2];
        s16 s1 = FX_SinCosTable_[(0x71c >> 4) * 2];
        s16 c1 = FX_SinCosTable_[(0x71c >> 4) * 2 + 1];
        for (; i < mParticleCount; i++, p++) {
            s32 r;
            p->mUnk_00 = data_020c20bc_inline(4) + 8;
            p->mUnk_02 = 0x7fff;
            p->mUnk_08 = (i % 16) * 18 + (func_0202cf6c_inline() % 16 - 8);
            p->mUnk_0c = ((i & 0xfff0) >> 4) * 24;
            p->mUnk_20 = (p->mUnk_08 + mViewX) << 12;
            p->mUnk_24 = (p->mUnk_0c + mViewY) << 12;
            r = ((func_0202cf6c_inline() % 7) << 11) + 0x3400;
            p->mUnk_28 = MUL_FIXED12_ROUNDED(r, c0);
            p->mUnk_2c = MUL_FIXED12_ROUNDED(r, s0);
            p->mUnk_10 = 0x40;
            p->mUnk_14 = 0x2800;
            p->mUnk_18 = s1;
            p->mUnk_1c = c1;
            p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
        }
    }
    p = mUnk_3e4;
    for (j = 0; j < mUnk_3d8; p++, j++) {
        p->mUnk_04 = 0;
        p->mUnk_00 = 31;
        p->mUnk_02 = 0x7fff;
        p->mUnk_08 = j * 8 + 32;
        p->mUnk_0c = 128;
        p->mUnk_20 = (p->mUnk_08 + mViewX) << 12;
        p->mUnk_24 = (p->mUnk_0c + mViewY) << 12;
        p->mUnk_28 = p->mUnk_2c = 0;
        p->mUnk_10 = p->mUnk_14 = 0x1000;
        mParamRecords[1]->func_02030fe4(&p->mUnk_30);
        func_02030dc8(&data_0209bf68, &p->mUnk_40);
    }
    n = data_020c20bc_inline(16) + 0x80;
    for (i = 0; i < n; i++) {
        Advance();
    }
    mIsPlaced = 1;
}

void CEnvEffectRain::func_v28() {
    u32 v1;
    s32 v2;

    mQuad.mTexT = 0;
    v1 = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    v2 = 0x7fff & (u16) (v1 >> 0x10);
    gRandContext.mValue = v1;
    mQuad.mTexS = mWidth * (v2 % 2);
    BuildQuad(&mQuad, 0);
}

s32 CEnvEffectRain::func_v2(s32 a1, struct Unk020031ac *a2) {
    struct Unk02023f64 v __attribute__((aligned(4)));
    struct Unk02023f64 *a = (struct Unk02023f64 *) a2;
    s32 x;
    s32 y;

    G3_RestoreMtx(0);
    v.mUnk_00 = a->mUnk_00 >> 12;
    v.mUnk_04 = a->mUnk_04 >> 12;
    x = v.mUnk_00 - 128;
    mViewX = x;
    y = v.mUnk_04 - 96;
    mViewY = y;
    G3_Translate(x, y, a1 + mDepthCount);
    v.mUnk_00 = x;
    v.mUnk_04 = y;
    if (mIsPlaced == 0) {
        if (mUpdateFrames <= 2) {
            mUpdateFrames++;
        } else {
            CEnvEffectBase::SetVisible(mIsFadedIn, -1);
            InitParticles(0);
        }
    }
    return mDepthCount;
}

extern const struct Unk0209bdb8 data_0209bf68;

void CEnvEffectRain::func_0202d8d0(s32 a1, s32 a2) {
    s32 v3;
    struct Unk0202b3ecA *v2;
    s32 v1;

    v1 = mUnk_3d8;
    v2 = mUnk_3e4;
    v3 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        if (v2->mUnk_04 == 0) {
            v2->mUnk_20 = a1 + mViewX << 0xc;
            v2->mUnk_24 = a2 + mViewY << 0xc;
            v2->mUnk_08 = v2->mUnk_20 >> 0xc;
            v2->mUnk_0c = v2->mUnk_24 >> 0xc;
            mParamRecords[1]->func_02030fe4(&v2->mUnk_30);
            func_02030dc8(&data_0209bf68, &v2->mUnk_40);
            v2->mUnk_00 = 0xf;
            v2->mUnk_04 = 1;
            return;
        }
        v3++;
        v2++;
    } while (v3 < v1);
}

void CEnvEffectRain::FadeOut(s32 a1) {
    StartFade(0, a1);
}

void CEnvEffectRain::FadeIn(s32 a1) {
    StartFade(1, a1);
}

CEnvEffectRain::~CEnvEffectRain() {}

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
