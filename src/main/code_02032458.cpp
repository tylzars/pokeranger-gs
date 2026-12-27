#include "unk_plain_types.h"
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
#include "main/code_0203271c.h"
#include "main/code_02026a44.h"
#include "registers.h"
#include "main/code_02023f64.h"

typedef s32 (*FN)(...);

CEnvEffectGimickStorm::CEnvEffectGimickStorm() {
    mUnk_19c = 0;
}

void CEnvEffectGimickStorm::func_v27(s32 a1) {
    mEffectId = a1;
    Reset();
}

void CEnvEffectGimickStorm::Reset() {
    s32 v1;

    CEnvEffectBase::Reset();
    v1 = 0;
    mEffectId = 0x37;
    mInstanceIndex = v1;
    mUnk_fc = v1;
    do {
        mUnk_100[v1] = 0;
        mUnk_110[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_17c = 0xa;
    mDepthCount = 0xa;
    mUnk_198 = (struct Unk02032b74 *) AllocMemory(mUnk_17c * 0x54, 4);
    mUnk_19c = (struct Unk02032b74B *) AllocMemory(mUnk_17c * 0x24, 4);
}

void CEnvEffectGimickStorm::Setup(void *a1) {
    struct Unk020270cc *p1 = (struct Unk020270cc *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct EnvEffectParamRecord *v4;
    CTexture *v5;
    struct EnvEffectParamRecord *v6;

    SetRectAndPivot(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mWidth, p1->mUnk_10->mHeight, ENV_PIVOT_CENTER);
    v1 = 0;
    mUnk_fc = p1->mUnk_28;
    while (v1 < 4) {
        mUnk_100[v1] = p1->mUnk_2c[v1];
        mUnk_110[v1] = p1->mUnk_3c[v1];
        v1++;
    }
    v4 = p1->mUnk_10;
    mUnk_f4 = v4;
    mTimer = v4->mUnk_06;
    mUnk_f8 = p1->mUnk_14;
    v5 = p1->mUnk_00;
    if (v5) {
        mTexture = v5;
        mTexturePalette = p1->mUnk_04;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
    } else {
        mTextureHeight = 0x10;
        mTextureWidth = 0x10;
    }
    v6 = p1->mUnk_10;
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0x10;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = v6->mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 0;
    mUnk_cc.mBufferSize = 0x38;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mTexS = v6->mTexS;
    mUnk_cc.mTexT = v6->mTexT;
    mUnk_cc.mWidth = mWidth;
    mUnk_cc.mHeight = mHeight;
    mUnk_cc.mTextureWidth = mTextureWidth;
    mUnk_cc.mTextureHeight = mTextureHeight;
    InitQuad(&mUnk_cc, 0);
    func_02032b74(0);
    mUnk_180 = 1;
    mUnk_184 = 1;
    mUnk_f8->func_020305c4(&mUnk_120);
    mUnk_f4->func_02030ad0(&mUnk_160, 1);
    mUnk_ec = 0;
    mUnk_f0 = 0;
    mVisible = 0;
}

void CEnvEffectGimickStorm::Release() {
    CEnvEffectBase::Release();
    if (mUnk_198 != 0) {
        delete mUnk_198;
        mUnk_198 = 0;
    }
    if (mUnk_19c != 0) {
        delete mUnk_19c;
        mUnk_19c = 0;
    }
    mCounter = 0;
}

const struct Unk0209bdb8 data_0209c0c8 = {2, {0, 0}, 0x800, -32, 0};
const struct Unk0209bdb8 data_0209c0d2 = {1, {0, 0}, 0x200, 0x20, 0x800};

static inline s32 func_0203271c_inline(void) {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}

s32 CEnvEffectGimickStorm::func_0203271c() {
    s32 res = 0;
    s32 n = 0;
    s32 phase = mUnk_184 % 8;
    s32 v7 = mUnk_190;
    s32 v8 = mUnk_194;
    struct Unk02032b74B *v9 = mUnk_19c;
    struct Unk02032b74 *v10 = mUnk_198;

    for (s32 i = 0; i < mUnk_17c; i++) {
        if (v10->mUnk_00 == 0) {
            v9++;
            n++;
            v10++;
            continue;
        }
        s32 out = 0;
        Unk020031ac p __attribute__((aligned(4)));
        p.mUnk_00 = v9->mUnk_14 + v9->mUnk_1c;
        p.mUnk_04 = v9->mUnk_18 + v9->mUnk_20;
        v9->mUnk_14 = p.mUnk_00;
        v9->mUnk_18 = p.mUnk_04;
        v9->mUnk_04 = (v9->mUnk_14 >> 0xc) - v7;
        v9->mUnk_08 = (v9->mUnk_18 >> 0xc) - v8;
        if (i % 8 == phase) {
            if (v9->mUnk_08 < -0x60) {
                v9->mUnk_18 = v8 + (func_0203271c_inline() % 16 + 0xf0) << 0xc;
                out = 1;
            } else if (v9->mUnk_08 > 0x120) {
                v9->mUnk_18 = v8 + (-0x30 - func_0203271c_inline() % 16) << 0xc;
                out = 1;
            }
            if (v9->mUnk_04 < -0x20) {
                v9->mUnk_14 = v7 + (func_0203271c_inline() % 16 + 0x120) << 0xc;
                out = 1;
            } else if (v9->mUnk_04 > 0x120) {
                v9->mUnk_14 = v7 + (-0x20 - func_0203271c_inline() % 16) << 0xc;
                out = 1;
            }
        }
        if (out == 1) {
            if (mEnabled == 0) {
                v10->mUnk_00 = 0;
            }
            func_02030dc8(&data_0209c0d2, &v10->mUnk_08);
            mUnk_f8->func_020305c4(&v10->mUnk_14);
        } else {
            v10->mUnk_08.func_02030e3c(0);
            v10->mUnk_14.func_020307c4(1);
        }
        v9->mUnk_00 = v10->mUnk_08.mAlpha;
        v9->mUnk_0c = v10->mUnk_14.mUnk_00.mUnk_0c;
        v9->mUnk_10 = v10->mUnk_14.mUnk_00.mUnk_10;
        v10++;
        v9++;
    }
    mUnk_184++;
    if (n == mUnk_17c) {
        res = 1;
    }
    return res;
}

void CEnvEffectGimickStorm::Update(u32 a1) {
    s32 v1;

    v1 = mUnk_ec;
    switch (v1) {
        case 1:
            Start();
            break;
        case 2:
            func_0203271c();
            break;
        case 3:
            func_0203271c();
            if (mUnk_16c.func_02030e3c(0) == 1) {
                mUnk_ec = 4;
            }
            mAlpha = mUnk_16c.mAlpha;
            break;
        case 4:
            mUnk_ec = 0;
            break;
    }
    mUnk_f0 = mUnk_f0 + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectGimickStorm::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk02032b74B *v3;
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
        v3 = mUnk_19c;
        while (v2 < mUnk_17c) {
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
            v6 = v3->mUnk_08;
            G3_Translate(v3->mUnk_04, v6, 0);
            v7 = v3->mUnk_10;
            G3_Scale(v3->mUnk_0c, v7, 0x1000);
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

void CEnvEffectGimickStorm::func_02032b74(s32 a1) {
    struct Unk02032b74B *v2;
    struct Unk02032b74 *v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    s32 v1 __attribute__((aligned(4))) = 0;
    v2 = mUnk_19c;
    v3 = mUnk_198;
    while (v1 < mUnk_17c) {
        v2->mUnk_00 = 0x10;
        v2->mUnk_02 = 0x7fff;
        v2->mUnk_04 = v1 % 0xa * 0x24 + ((v5 = 0x7fff & MATH_Rand16_i(&gRandContext, 0)) % 0x10 - 8);
        v2->mUnk_08 = ((v1 & 0xfff0) >> 4) * 0xc - 0x100;
        v2->mUnk_14 = v2->mUnk_04 + mUnk_190 << 0xc;
        v2->mUnk_18 = v2->mUnk_08 + mUnk_194 << 0xc;
        v2->mUnk_1c = 0;
        v7 = 0x7fff & MATH_Rand16_i(&gRandContext, 0);
        v2->mUnk_20 = (v7 % 8 << 0xa) + 0x4000;
        v2++;
        func_02030dc8(&data_0209c0d2, &v3->mUnk_08);
        mUnk_f8->func_020305c4(&v3->mUnk_14);
        v3->mUnk_00 = 1;
        v3++;
        v1++;
    }
}

struct Unk02032cb8P : public Unk020031ac {
    ~Unk02032cb8P() {}
};

s32 CEnvEffectGimickStorm::func_v2(s32 a1, struct Unk020031ac *a2) {
    Unk02032cb8P v1;

    G3_RestoreMtx(0);
    v1.mUnk_00 = a2->mUnk_00 >> 0xc;
    v1.mUnk_04 = a2->mUnk_04 >> 0xc;
    mUnk_190 = v1.mUnk_00 - 0x80;
    mUnk_194 = v1.mUnk_04 - 0x60;
    v1.mUnk_00 -= 0x80;
    v1.mUnk_04 -= 0x60;
    G3_Translate(v1.mUnk_00, v1.mUnk_04, a1 + mDepthCount);
    if (mVisible == 0) {
        CEnvEffectBase::SetVisible(1, -1);
        func_02032b74(0);
    }
    return mDepthCount;
}

extern const struct Unk0209bdb8 data_0209c0c8;

void CEnvEffectGimickStorm::Start() {
    if (mUnk_ec == 0) {
        func_02032b74(0);
        mAlpha = 0x1f;
    }
    mUnk_ec = 2;
    mEnabled = 1;
}

void CEnvEffectGimickStorm::Stop() {
    func_02030dc8(&data_0209c0c8, &mUnk_16c);
    mUnk_ec = 3;
    mEnabled = 0;
}

void CEnvEffectGimickStorm::SetEffectId(s32 a1) {
    mEffectId = a1;
}

CEnvEffectGimickStorm::~CEnvEffectGimickStorm() {}

CEnvEffMassPrimBase::CEnvEffMassPrimBase() {
    mUnk_198 = 0;
    mUnk_19c = 0;
    mUnk_170 = 0;
    mIsFadedIn = 1;
}

void CEnvEffMassPrimBase::func_02032e1c(struct EnvEffectParamRecord *a1) {
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0x10;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = a1->mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = a1->mRed | (a1->mGreen << 5) | (a1->mBlue << 0xa);
    InitMaterial(&mMaterial);
    mQuad.mUnk_00 = 0;
    mQuad.mUnk_02 = 0;
    mQuad.mBufferSize = 0x38;
    mQuad.mUnk_14 = 0;
    mQuad.mUnk_18 = 0;
    mQuad.mTexS = a1->mTexS;
    mQuad.mTexT = a1->mTexT;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mHeight;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    InitQuad(&mQuad, 0);
}

void CEnvEffMassPrimBase::func_02032ed8(s32 a1, s32 a2, s32 a3, u8 a4) {
    s32 v1;
    s32 v3;

    mWidths[a1] = a2;
    mHeights[a1] = a3;
    if (a4 == ENV_PIVOT_TOP) {
        v1 = mWidths[a1];
        mPivotXs[a1] = v1 / 2;
        mPivotYs[a1] = 0;
    } else {
        if (a4 == ENV_PIVOT_BOTTOM) {
            mPivotXs[a1] = mWidths[a1] / 2;
            mPivotYs[a1] = mHeights[a1];
        } else {
            mPivotXs[a1] = mWidths[a1] / 2;
            v3 = mHeights[a1];
            mPivotYs[a1] = v3 / 2;
        }
    }
    mUnk_254[a1] = mPivotXs[a1] << 0xc;
    mUnk_268[a1] = mPivotYs[a1] << 0xc;
}

void CEnvEffMassPrimBase::func_02032f8c(s32 a1, CTexture *a2, struct TexturePalette *a3) {
    if (a2) {
        mTextures[a1] = a2;
        mTexturePalettes[a1] = a3;
        mTextureWidths[a1] = 8 << mTextures[a1]->mWidthCode;
        mTextureHeights[a1] = 8 << mTextures[a1]->mHeightCode;
        return;
    }
    mTextures[a1] = 0;
    mTexturePalettes[a1] = 0;
    mTextureWidths[a1] = mTextureHeights[a1] = 0x10;
}

void CEnvEffMassPrimBase::func_02032fe8(s32 a1, struct EnvEffectParamRecord *a2) {
    s32 index __attribute__((aligned(4))) = a1;

    mMaterials[index].mTexture = mTextures[index];
    mMaterials[index].mTexturePalette = mTexturePalettes[index];
    mMaterials[index].mPolygonId = 0x10;
    mMaterials[index].mRepeatMode = 0;
    mMaterials[index].mFlipMode = 0;
    mMaterials[index].mPaletteIndex = 0;
    mMaterials[index].mAlpha = a2->mAlpha;
    mMaterials[index].mPolygonFlags = 0;
    mMaterials[index].mColor = a2->mRed | (a2->mGreen << 5) | (a2->mBlue << 0xa);
    mQuads[index].mUnk_00 = 0;
    mQuads[index].mUnk_02 = 0;
    mQuads[index].mBufferSize = 0x38;
    mQuads[index].mUnk_14 = 0;
    mQuads[index].mUnk_18 = 0;
    mQuads[index].mTexS = a2->mTexS;
    mQuads[index].mTexT = a2->mTexT;
    mQuads[index].mWidth = mWidths[index];
    mQuads[index].mHeight = mHeights[index];
    mQuads[index].mTextureWidth = mTextureWidths[index];
    mQuads[index].mTextureHeight = mTextureHeights[index];
    InitQuad(&mQuads[index], a1 + 1);
}

void CEnvEffMassPrimBase::func_020330b8(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    Unk0209bdb8 sp0;

    if (a2 > 1) {
        v1 = a2 << 0xc;
        sp0.mUnk_06 = (0x1000000 / (s64) v1);
        if (a1 == 1) {
            sp0.mUnk_00 = 1;
            v2 = 0;
            sp0.mUnk_08 = mMaxAlpha;
            v3 = mMaxAlpha << 0xc;
            v4 = ((v2 << 32 | 0x1f000000) / (s64) v3);
        } else {
            sp0.mUnk_00 = 2;
            sp0.mUnk_08 = 0;
            sp0.mUnk_06 = -sp0.mUnk_06;
            v6 = mMaxAlpha << 0xc;
            v2 = (0x1f000000 / (s64) v6);
            v4 = 0;
        }
        sp0.mUnk_08 = v4;
        sp0.mUnk_04 = v2;
        func_02030dc8(&sp0, &mFade);
        return;
    }
    if (a1 == 1) {
        mAlpha = mMaxAlpha;
        CEnvEffectBase::SetVisible(1, -1);
        mIsFadedIn = 1;
        return;
    }
    mAlpha = 1;
    CEnvEffectBase::SetVisible(0, -1);
    mIsFadedIn = 0;
}

s32 CEnvEffMassPrimBase::func_020331c4() {
    u32 v1;

    mFade.func_02030e3c(0);
    v1 = mFade.mAlpha;
    if (v1 > 1) {
        CEnvEffectBase::SetVisible(1, -1);
    } else {
        CEnvEffectBase::SetVisible(0, -1);
    }
    return v1;
}

void CEnvEffMassPrimBase::func_02033214() {
    func_02030a88(0x1000, &mFade);
}

void CEnvEffMassPrimBase::Release() {
    CEnvEffectBase::Release();
    if (mUnk_198 != 0) {
        delete mUnk_198;
        mUnk_198 = 0;
    }
    if (mUnk_19c == 0) {
        return;
    }
    delete mUnk_19c;
    mUnk_19c = 0;
}

void CEnvEffMassPrimBase::func_v27(s32 a1) {}
