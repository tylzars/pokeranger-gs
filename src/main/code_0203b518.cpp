#include "unk_plain_types.h"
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
#include "main/code_0203b5f8.h"
#include "registers.h"
#include "main/code_02025778.h"
#include "code_020727d4.h"
#include "unk_virtuals.h"
#include "fx_mtx44.h"

typedef s32 (*FN)(...);

CEnvEffectEmitPrim::CEnvEffectEmitPrim() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mDepthCount = -4;
}

void CEnvEffectEmitPrim::Reset() {
    CEnvEffectEmitPrim *a0 = this;
    s32 v1;

    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_08 = 0;
    a0->mDepthCount = 1;
    a0->mQuadListIndex = v1;
    a0->mVisible = v1;
    a0->mCounter = v1;
    a0->mTextureWidth = v1;
    a0->mTextureHeight = v1;
    a0->mUnk_e8 = v1;
    a0->mUnk_f8 = v1;
    a0->mUnk_ec = v1;
    a0->mUnk_fc = 1;
    a0->mUnk_19c = v1;
    a0->mUnk_198 = v1;
    a0->mUnk_164 = v1;
    a0->mUnk_16c = v1;
    a0->mUnk_170 = v1;
    a0->mUnk_178 = -0x100;
    a0->mUnk_17a = -0x100;
    a0->mUnk_f4 = v1;
    a0->mUnk_f0 = v1;
    a0->mUnk_168 = v1;
    for (; v1 < 4; v1++) {
        a0->mUnk_188[v1] = 0;
    }
    a0->mUnk_184 = 0;
    SetRectAndPivot(0x40, 0x40, 0x80, 0x80, ENV_PIVOT_CENTER);
}

s32 data_020a44ec[7] = {0, 1, 1, 2, 2, 3, 3};

s32 data_020a4508[7] = {0, 0, 3, 0, 3, 0, 3};

void CEnvEffectEmitPrim::Setup(void *a1) {
    struct Unk020270cc *b1 = (struct Unk020270cc *) a1;
    struct EnvEffectParamRecord *v1 __attribute__((aligned(4)));

    v1 = b1->mUnk_10;
    SetRectAndPivot(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10->mWidth, v1->mHeight, v1->mUnk_12);
    mUnk_17c = v1;
    mTimer = v1->mUnk_06;
    mUnk_180 = b1->mUnk_14;
    mUnk_184 = b1->mUnk_3c[1];
    mUnk_188[3] = b1->mUnk_3c[3];
    if (b1->mUnk_00) {
        mTexture = b1->mUnk_00;
        mTexturePalette = b1->mUnk_04;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
    } else {
        mTextureWidth = mTextureHeight = 0x10;
    }
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0;
    mMaterial.mRepeatMode = data_020a44ec[mUnk_17c->mUnk_18];
    mMaterial.mFlipMode = data_020a4508[mUnk_17c->mUnk_18];
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = b1->mUnk_10->mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    if (mMaterialList == 0) {
        InitMaterial(&mMaterial);
    } else {
        BuildMaterial(&mMaterial);
    }
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 0;
    mUnk_cc.mBufferSize = 0x38;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mTexS = b1->mUnk_10->mTexS;
    mUnk_cc.mTexT = b1->mUnk_10->mTexT;
    mUnk_cc.mWidth = mWidth;
    mUnk_cc.mHeight = mHeight;
    mUnk_cc.mTextureWidth = mTextureWidth;
    mUnk_cc.mTextureHeight = mTextureHeight;
    if (mQuadLists[0] == 0) {
        InitQuad(&mUnk_cc, 0);
    } else {
        BuildQuad(&mUnk_cc, 0);
    }
    mUnk_17c->func_02030fe4(&mUnk_1a8);
    func_02031054(&mUnk_1a8, 0x20);
    BuildQuad(&mUnk_cc, 0);
    mUnk_180->func_020305c4(&mUnk_1b8);
    mUnk_17c->func_02030ad0(&mUnk_1f8, 1);
    if ((u16) b1->mUnk_80 == 0xff) {
        mUnk_168 = 1;
    }
    if (mUnk_17c->mUnk_20 != 0) {
        mUnk_f8 = 1;
        mUnk_108 = DEG_TO_ANGLE(mUnk_17c->mUnk_1e << 0xc);
        mUnk_10c = DEG_TO_ANGLE((s32) (((s64) (mUnk_17c->mUnk_20 << 0xc) << 0xc) / 0x10000));
        mUnk_110 = DEG_TO_ANGLE(mUnk_17c->mUnk_22 << 0xc);
        mUnk_112 = DEG_TO_ANGLE(mUnk_17c->mUnk_24 << 0xc);
        mDepthCount = 0x10;
    }
    if (mUnk_17c->mUnk_26 != 0) {
        // r0 is mUnk_26: func_02030be0 is a free function (index, value, ...) under a member name
        ((CEnvEffectEmitPrim *) mUnk_17c->mUnk_26)->func_02030be0(mUnk_17c->mUnk_10, &mUnk_1f8, 0);
        if (mUnk_17c->mUnk_27 != 0) {
            mUnk_168 = 1;
        }
    }
    CEnvEffectBase::SetVisible(1, -1);
}

void CEnvEffectEmitPrim::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectEmitPrim::Update(u32 a1) {
    s32 b1 = a1;
    s32 flag __attribute__((aligned(4)));
    s32 v1;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 spc;
    Vec3 sp0;

    flag = 1;
    v1 = 0;
    for (;; v1++) {
        if (b1 == v1) {
            return;
        }
        if (mUnk_170 != 0) {
            CEnvEffectBase::SetVisible(0, -1);
            mUnk_170 = mUnk_170 - 1;
            return;
        }
        switch (mUnk_164) {
            case 2:
                mIsDone = 1;
                break;
            case 0:
                v5 = mUnk_1b8.func_020307c4(flag);
                mUnk_1f8.func_02030e3c(0);
                if (mEffectId == 0x28 && v5 == 1) {
                    if (mUnk_180 != mUnk_188[3]) {
                        mUnk_180 = mUnk_188[3];
                        mUnk_180->func_020305c4(&mUnk_1b8);
                    }
                }
                v7 = mTimer;
                if (v7 != 0 && mUnk_16c >= v7) {
                    mUnk_16c = 0;
                    mUnk_164 = 1;
                    mUnk_17c->func_02030ad0(&mUnk_1f8, 0);
                    if (mUnk_17c->mUnk_17 != 0) {
                        mUnk_184->func_020305c4(&mUnk_1b8);
                    }
                } else {
                    mUnk_16c = mUnk_16c + 1;
                }
                break;
            case 1:
                mUnk_1b8.func_020307c4(flag);
                if (mUnk_1f8.func_02030e3c(0) == 1) {
                    mUnk_164 = 2;
                    mIsDone = 1;
                }
                break;
        }
        if (flag == 1) {
            mUnk_1a0 = mUnk_1a0 + mUnk_198;
            mUnk_1a4 = mUnk_1a4 + mUnk_19c;
            if (mUnk_ec == 1) {
                spc.x = mUnk_198;
                spc.y = mUnk_19c;
                spc.z = 0;
                sp0.z = 0;
                sp0.y = 0;
                sp0.x = 0;
                v8 = VEC_Distance(&spc, &sp0);
                spc.x = mUnk_f0;
                spc.y = mUnk_f4;
                sp0.x = mUnk_1a0;
                sp0.y = mUnk_1a4;
                if (VEC_Distance(&spc, &sp0) <= v8) {
                    mUnk_19c = 0;
                    mUnk_198 = 0;
                    mUnk_ec = 0;
                    mUnk_1a0 = mUnk_f0;
                    mUnk_1a4 = mUnk_f4;
                }
            }
            mX = mUnk_1a0 >> 0xc;
            mY = mUnk_1a4 >> 0xc;
            v9 = mUnk_168;
            if (v9 == 1) {
                v10 = mY;
                if (v9 == 1) {
                    if (mEffectId == 0x2e) {
                        v10 += 0x1f;
                    }
                    if (mEffectId == 0x2f) {
                        v10 += 0x1d;
                    }
                    mUnk_04 = v10;
                } else {
                    mUnk_04 = v10;
                }
            }
        }
        mUnk_108 += mUnk_10c;
        mUnk_104 = mUnk_108;
        if (flag == 1) {
            mMaterial.mAlpha = mUnk_1f8.mAlpha;
            BuildMaterial(&mMaterial);
            mUnk_1a8.func_02031148();
            mUnk_cc.mTexS = mUnk_1a8.mUnk_08;
            mUnk_cc.mTexT = mUnk_1a8.mUnk_0a;
            BuildQuad(&mUnk_cc, 0);
        }
        mCounter = mCounter + 1;
    }
}

typedef s32 (*FN)(...);

void CEnvEffectEmitPrim::func_v3(IDrawableListener *a1) {
    CEnvEffectEmitPrim *a0 = this;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (a0->mQuadListSizes[0] != 0 && a0->mVisible == 1) {
        MI_SendGXCommand(3, a0->mMaterialList, a0->mMaterialListSize);
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v7 = FX_Mul(a0->mPivotX * 0x1000, a0->mUnk_1b8.mUnk_00.mUnk_0c) >> 12;
        v8 = FX_Mul(a0->mPivotY * 0x1000, a0->mUnk_1b8.mUnk_00.mUnk_10) >> 12;
        G3_Translate(a0->mX, a0->mY, 0);
        if (a0->mUnk_f8 == 1) {
            v9 = a0->mUnk_112 >> 4 << 1;
            MultRotationX(FX_SinCosTable_[v9], FX_SinCosTable_[v9 + 1]);
            v10 = a0->mUnk_110 >> 4 << 1;
            MultRotationY(FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
            v11 = a0->mUnk_104 >> 4 << 1;
            G3_RotZ(FX_SinCosTable_[v11], FX_SinCosTable_[v11 + 1]);
        }
        G3_Translate(-v7, -v8, 0);
        G3_Scale(a0->mUnk_1b8.mUnk_00.mUnk_0c, a0->mUnk_1b8.mUnk_00.mUnk_10, 0x1000);
        MI_SendGXCommand(3, a0->mQuadLists[0], a0->mQuadListSizes[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcfef;
    }
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void CEnvEffectEmitPrim::SetPosition(struct Unk020031ac *a1, s32 a2) {
    mUnk_1a0 = a1->mUnk_00;
    mUnk_1a4 = a1->mUnk_04;
    mX = a1->mUnk_00 >> 0xc;
    mY = a1->mUnk_04 >> 0xc;
}

s32 CEnvEffectEmitPrim::func_v2(s32 a1, struct Unk020031ac *a2) {
    Unk020031ac *p2 = a2;
    Unk020031ac rp = *p2;
    mUnk_178 = rp.mUnk_00 >> 0xc;
    mUnk_17a = rp.mUnk_04 >> 0xc;
    mUnk_178 = mUnk_178 - 0x80;
    mUnk_17a = mUnk_17a - 0x60;
    CEnvEffectBase::func_v2(a1, p2);
}

void CEnvEffectEmitPrim::Start() {
    if (mUnk_170 == 0) {
        CEnvEffectBase::SetVisible(1, -1);
    }
    mUnk_fc = 0;
}

void CEnvEffectEmitPrim::Stop() {
    s32 v1;

    CEnvEffectBase::SetVisible(0, -1);
    mUnk_fc = 1;
    v1 = mEffectId;
    if (v1 != 0x2e && v1 != 0x2f) {
        mIsDone = 1;
    }
}

void CEnvEffectEmitPrim::SetParams(EnvEffectParams *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a1->mAngle != 0xffff) {
        mUnk_f8 = 1;
        mUnk_104 = a1->mAngle;
    }
    v1 = a1->mPosition.mUnk_00;
    if (v1 != 0xffff) {
        mUnk_1a0 = v1;
        mX = v1 >> 0xc;
    }
    v2 = a1->mPosition.mUnk_04;
    if (v2 != 0xffff) {
        mUnk_1a4 = v2;
        mY = v2 >> 0xc;
    }
    v3 = a1->mUnk_08;
    if (v3 == 0xffff) {
        return;
    }
    v4 = v3 << 0xc;
    v5 = mHeight << 0xc;
    v6 = (((s64) v4 << 0xc) / v5);
    mUnk_1b8.mUnk_00.mUnk_10 = v6;
    mUnk_1b8.mUnk_28 = v6;
}

void CEnvEffectEmitPrim::SetColor(s32 a1, s32 a2, s32 a3) {
    CEnvEffectBase::SetColor(a1, a2, a3);
}

CEnvEffectEmitPrim::~CEnvEffectEmitPrim() {}
