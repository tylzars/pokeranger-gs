#include "unk_plain_types.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "code_020727d4.h"
#include "fx_mtx44.h"
#include "main/code_02010000.h"
#include "main/code_02025778.h"
#include "fx_sincos.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEfParamPrim::CEnvEfParamPrim() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mDepthCount = -4;
}

void CEnvEfParamPrim::Reset() {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    mUnk_04 = v1;
    mUnk_08 = 0;
    mDepthCount = 1;
    mQuadListIndex = v1;
    mVisible = v1;
    mCounter = v1;
    mTextureWidth = v1;
    mTextureHeight = v1;
    mUnk_f4 = v1;
    mUnk_f8 = v1;
    mUnk_e8 = v1;
    mUnk_fc = v1;
    mUnk_100 = 1;
    mUnk_108 = v1;
    mUnk_148 = v1;
    mUnk_144 = v1;
    mUnk_10c = mUnk_144;
    mUnk_114 = v1;
    mUnk_118 = v1;
    mUnk_120 = v1;
    mUnk_158 = v1;
    mUnk_154 = v1;
    mUnk_164 = 0x1000;
    mUnk_168 = 0x1000;
    mUnk_f0 = v1;
    mUnk_ec = v1;
    mUnk_110 = v1;
    mAlpha = 0x1f;
    do {
        mUnk_134[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_130 = 0;
    SetRectAndPivot(0x40, 0x40, 0x80, 0x80, ENV_PIVOT_CENTER);
    mCornerOffsets = 0;
}

void CEnvEfParamPrim::Setup(void *a1) {
    struct Unk020270cc *b1 = (struct Unk020270cc *) a1;
    EnvEffectParamRecord *v1 __attribute__((aligned(4)));
    CTexture *v2;
    struct EnvEffectMaterial *v3;
    EnvEffectQuad *v4;

    v1 = b1->mUnk_10;
    SetRectAndPivot(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10->mWidth, v1->mHeight, v1->mUnk_12);
    mUnk_128 = v1;
    mTimer = v1->mUnk_06;
    mUnk_124 = b1->mUnk_84;
    mUnk_12c = b1->mUnk_14;
    mUnk_130 = b1->mUnk_3c[1];
    mUnk_134[3] = b1->mUnk_3c[3];
    v2 = b1->mUnk_00;
    if (v2) {
        mTexture = v2;
        mTexturePalette = b1->mUnk_04;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
    } else {
        mTextureHeight = 0x10;
        mTextureWidth = 0x10;
    }
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = b1->mUnk_10->mAlpha;
    mMaterial.mPolygonFlags = 0;
    v3 = &mMaterial;
    mMaterial.mColor = b1->mUnk_88;
    if (mMaterialList == 0) {
        InitMaterial(v3);
    } else {
        BuildMaterial(v3);
    }
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 0;
    mUnk_cc.mBufferSize = 0x38;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    v4 = &mUnk_cc;
    mUnk_cc.mTexS = b1->mUnk_10->mTexS;
    mUnk_cc.mTexT = b1->mUnk_10->mTexT;
    mUnk_cc.mWidth = mWidth;
    mUnk_cc.mHeight = mHeight;
    mUnk_cc.mTextureWidth = mTextureWidth;
    mUnk_cc.mTextureHeight = mTextureHeight;
    if (mQuadLists[0] == 0) {
        InitQuad(v4, 0);
    } else {
        BuildQuad(v4, 0);
    }
    mUnk_128->func_02030fe4(&mUnk_174);
    BuildQuad(&mUnk_cc, 0);
    mUnk_12c->func_020305c4(&mUnk_184);
    mUnk_128->func_02030ad0(&mUnk_1c4, 1);
    CEnvEffectBase::SetVisible(0, -1);
}

void CEnvEfParamPrim::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

const struct EnvEffectCorners data_0209c00c[1] = {{0x38, 0, 0, 0, 0, 0, -0x38, 0}};

static inline void func_0202f9c8_inline(CEnvEfParamPrim *a0, s32 a1, s32 a2) {
    if (a0->mUnk_110 == 1) {
        if (a0->mEffectId == 0x2e) {
            a1 += 0x1f;
        }
        if (a0->mEffectId == 0x2f) {
            a1 += 0x1d;
        }
        a0->mUnk_04 = a1;
    } else {
        a0->mUnk_04 = a2;
    }
}

void CEnvEfParamPrim::Update(u32 a1) {
    bool a = true;
    bool b = true;
    s32 c = 1;

    if (mUnk_100 == 1) {
        return;
    }
    u32 i = 0;
    for (;;) {
        if (a1 == i) {
            return;
        }
        if (mEffectId == 0x2e) {
            c = 0;
        }
        if (mUnk_118 != 0) {
            CEnvEffectBase::SetVisible(0, -1);
            mUnk_118--;
            if (mUnk_118 == 0 && mEffectId == 0x34) {
                gEnvEffectManage.StartEffect(0x1d, -1);
                gEnvEffectManage.StartEffect(0xb5, -1);
                gEnvEffectManage.StartEffect(0xb6, -1);
            }
            return;
        }
        switch (mUnk_10c) {
            case 0: {
                s32 d;
                if (mEffectId == 0x88 || mEffectId == 0xa0 || mEffectId == 0x90 || mEffectId == 0x86) {
                    d = mUnk_184.func_02030888();
                } else {
                    d = mUnk_184.func_020307c4(c);
                }
                mUnk_1c4.func_02030e3c(0);
                if (mEffectId == 0x28 && d == 1) {
                    if (mUnk_12c != mUnk_134[3]) {
                        mUnk_12c = mUnk_134[3];
                        mUnk_12c->func_020305c4(&mUnk_184);
                    }
                }
                if (mTimer != 0 && mUnk_114 >= mTimer) {
                    mUnk_114 = 0;
                    mUnk_10c = 1;
                    mUnk_128->func_02030ad0(&mUnk_1c4, 0);
                    if (mUnk_128->mUnk_17 != 0) {
                        mUnk_130->func_020305c4(&mUnk_184);
                    }
                } else {
                    mUnk_114++;
                }
                break;
            }
            case 1:
                if (mEffectId == 0x86 || mEffectId == 0x90 || mEffectId == 0x33) {
                    mUnk_184.func_02030888();
                } else {
                    mUnk_184.func_020307c4(c);
                }
                if (mUnk_1c4.func_02030e3c(0) == 1 || a == 0) {
                    mUnk_10c = 2;
                    mIsDone = 1;
                }
                break;
            case 2:
                mIsDone = 1;
                break;
        }
        if (mUnk_f4 == 1) {
            if (mUnk_124) {
                Unk020031ac *e = mUnk_124->GetPosition();
                Unk020031ac j __attribute__((aligned(4)));
                Unk020031ac *k = &j;
                s32 l = e->mUnk_00;
                s32 m = e->mUnk_04;
                k->mUnk_00 = l;
                k->mUnk_04 = m;
                j.mUnk_00 += mUnk_154;
                j.mUnk_04 += mUnk_158;
                mX = j.mUnk_00 >> 0xc;
                mY = j.mUnk_04 >> 0xc;
            }
        } else if (b == 1) {
            mUnk_15c = mUnk_14c;
            mUnk_160 = mUnk_150;
            mUnk_14c += mUnk_144;
            mUnk_150 += mUnk_148;
            if (mUnk_fc == 1) {
                mUnk_1d0.func_02031304(1);
                mUnk_150 -= mUnk_1d0.mUnk_04;
            }
            if (mUnk_e8 == 1) {
                Vec3 f;
                Vec3 g;
                f.x = mUnk_144;
                f.y = mUnk_148;
                f.z = 0;
                g.x = g.y = g.z = 0;
                s32 h = VEC_Distance(&f, &g);
                f.x = mUnk_ec;
                f.y = mUnk_f0;
                g.x = mUnk_14c;
                g.y = mUnk_150;
                if (VEC_Distance(&f, &g) <= h) {
                    mUnk_e8 = mUnk_144 = mUnk_148 = 0;
                    mUnk_14c = mUnk_ec;
                    mUnk_150 = mUnk_f0;
                }
            }
            mX = mUnk_14c >> 0xc;
            mY = mUnk_150 >> 0xc;
            if (mEffectId == 0x2e || mEffectId == 0x2f) {
                func_0202f9c8_inline(this, mY, mY - 0x18);
            } else if (mUnk_110 == 1) {
                func_0202f9c8_inline(this, mY, mY);
            }
        }
        if (a == 1) {
            if (mAlpha < mUnk_1c4.mAlpha) {
                mMaterial.mAlpha = mAlpha;
            } else {
                mMaterial.mAlpha = mUnk_1c4.mAlpha;
            }
            if (mMaterial.mAlpha == 0) {
                a = false;
            }
            BuildMaterial(&mMaterial);
            mUnk_174.func_02031148();
            mUnk_cc.mTexS = mUnk_174.mUnk_08;
            mUnk_cc.mTexT = mUnk_174.mUnk_0a;
            BuildQuad(&mUnk_cc, 0);
            mUnk_16c = FX_Mul(mUnk_184.mUnk_00.mUnk_0c, mUnk_164);
            mUnk_170 = FX_Mul(mUnk_184.mUnk_00.mUnk_10, mUnk_168);
            if (mEffectId == 0x33 && (mCounter & 2) != 0) {
                mUnk_120 -= 0x200000;
            }
            if (mEffectId == 0x34 || mEffectId == 0x35) {
                mUnk_cc.mFlipFlags = mCounter & 2;
            }
        }
        if (mEffectId != 0x2e && mEffectId != 0x2f) {
            CEnvEffectBase::SetVisible(a, -1);
        }
        if (mUnk_f8 == 1) {
            mUnk_104 = mUnk_104 + mUnk_108;
        }
        if (mEffectId == 0xf9 || mEffectId == 0xfc) {
            mUnk_cc.mFlipFlags = mCounter & 6;
        }
        mCounter++;
        i++;
    }
}

void CEnvEfParamPrim::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        G3_MtxMode(3);
        G3_Identity();
        v1 = mUnk_120;
        G3_Translate(0, v1, 0);
        G3_MtxMode(1);
        v2 = FX_Mul(mPivotX << 0xc, mUnk_16c);
        v3 = FX_Mul(mPivotY << 0xc, mUnk_170);
        v7 = mY;
        G3_Translate(mX, v7, 0);
        v8 = v2 >> 0xc;
        v9 = v3 >> 0xc;
        if (mUnk_f8 == 1) {
            v10 = mUnk_104 >> 4 << 1;
            G3_RotZ(FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
        }
        G3_Translate(-v8, -v9, 0);
        v11 = mUnk_170;
        G3_Scale(mUnk_16c, v11, 0x1000);
        MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
    }
    if (a1 != 0) {
        a1->OnDrawDone();
    }
}

void CEnvEfParamPrim::SetPosition(struct Unk020031ac *a1, s32 a2) {
    mUnk_14c = a1->mUnk_00;
    mUnk_150 = a1->mUnk_04;
    mUnk_15c = mUnk_14c;
    mUnk_160 = mUnk_150;
    mX = a1->mUnk_00 >> 0xc;
    mY = a1->mUnk_04 >> 0xc;
}

void CEnvEfParamPrim::SetScale(struct Unk020031ac *a1, s32 a2) {
    mUnk_164 = a1->mUnk_00;
    mUnk_168 = a1->mUnk_04;
}

void CEnvEfParamPrim::func_020300d0(EnvEffectParams *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    SetEffectId(a1->mEffectId);
    mUnk_110 = a1->mSortsByY;
    SetPosition((struct Unk020031ac *) &a1->mPosition, -1);
    v1 = a1->mDrawOrder;
    switch (mUnk_110) {
        case 1:
            v1 = mY;
            if (mEffectId == 0x2e) {
                v1 += 31;
            }
            if (mEffectId == 0x2f) {
                v1 += 29;
            }
            mUnk_04 = v1;
            break;
        default:
            mUnk_04 = v1;
            break;
    }
    mUnk_11c = a1->mAngle;
    mUnk_11e = a1->mUnk_0c;
    v2 = a1->mPolygonId;
    if (v2 == -1) {
        mMaterial.mPolygonId = data_020c20bc_inline(8) + 40;
    } else {
        mMaterial.mPolygonId = v2;
    }
    s32 v4 __attribute__((aligned(4))) = FX_CosIdx(mUnk_11c);
    s32 v5 = FX_SinIdx(mUnk_11c);
    v1 = a1->mSpeed;
    mUnk_144 = FX_Mul(v1, v4);
    mUnk_148 = FX_Mul(v1, v5);
    CEnvEffectBase::SetVisible(1, -1);
    if (a1->mEndPosition.mUnk_00 != 0xffff) {
        v3 = a1->mTravelFrames << 12;
        mUnk_144 = ((s64) (a1->mEndPosition.mUnk_00 - mUnk_14c) << 12) / v3;
        mUnk_ec = a1->mEndPosition.mUnk_00;
        mUnk_148 = ((s64) (a1->mEndPosition.mUnk_04 - mUnk_150) << 12) / v3;
        mUnk_f0 = a1->mEndPosition.mUnk_04;
        mUnk_e8 = 1;
    }
    if (a1->mDuration != 0xffff) {
        mTimer = a1->mDuration;
    }
    if (a1->mStartDelay != 0xffff) {
        mUnk_118 = a1->mStartDelay;
    }
    if (mEffectId != 0x33 && mEffectId != 0x34 && mEffectId != 0x35) {
        mUnk_100 = 0;
    } else {
        CEnvEffectBase::SetVisible(0, -1);
        mUnk_100 = 1;
    }
    if (mEffectId == 0x2e || mEffectId == 0x2f) {
        CEnvEffectBase::SetVisible(0, -1);
        if (mEffectId == 0x2f) {
            mMaterial.mPolygonFlags = 0x800;
        }
    }
    if (mEffectId == 0x83) {
        mMaterial.mPolygonFlags = 0x800;
    }
    if (mEffectId == 0x23 || mEffectId == 0x85 || mEffectId == 0x83) {
        mUnk_184.mUnk_00.mUnk_00 = 1;
    }
    if (mEffectId == 0x86 || mEffectId == 0xf8 || mEffectId == 0xf9 || mEffectId == 0x99 || mEffectId == 0x87) {
        mUnk_f4 = 1;
    }
    if (mEffectId == 0xf9 || mEffectId == 0xfc) {
        mUnk_f8 = 1;
        mUnk_108 = 4;
    }
    if (mEffectId == 0x86 || mEffectId == 0x87) {
        mCornerOffsets = data_0209c00c;
    }
    if (mEffectId == 0x8e) {
        mUnk_fc = 1;
        func_02031234(&mUnk_1d0, (struct Unk020031ac *) &a1->mPosition, (struct Unk020031ac *) &a1->mPosition, 8, 194);
    }
    if (mEffectId == 0x90) {
        mUnk_fc = 1;
        func_02031234(&mUnk_1d0, (struct Unk020031ac *) &a1->mPosition, (struct Unk020031ac *) &a1->mPosition, 16, 20);
    }
    if (mEffectId == 0x91) {
        mUnk_fc = 1;
        func_02031234(&mUnk_1d0, (struct Unk020031ac *) &a1->mPosition, (struct Unk020031ac *) &a1->mPosition, 10, 337);
    }
    mMaterial.mRepeatMode = a1->mRepeatMode;
    mMaterial.mFlipMode = a1->mFlipMode;
    BuildMaterial(&mMaterial);
    mUnk_cc.mFlipFlags = a1->mFlipFlags;
    if (a1->mScaleX != 0) {
        mUnk_184.mUnk_20 = a1->mScaleX;
    }
    if (a1->mScaleY != 0) {
        mUnk_184.mUnk_28 = a1->mScaleY;
    }
    switch (mUnk_f4) {
        case 1:
            if (a1->mPosition.mUnk_00 != 0xffff) {
                mUnk_154 = a1->mPosition.mUnk_00;
            }
            if (a1->mPosition.mUnk_04 != 0xffff) {
                mUnk_158 = a1->mPosition.mUnk_04;
            }
            break;
    }
}

s32 CEnvEfParamPrim::func_v2(s32 a1, struct Unk020031ac *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEfParamPrim::Start() {
    if (mUnk_118 == 0) {
        CEnvEffectBase::SetVisible(1, -1);
    }
    mUnk_100 = 0;
}

void CEnvEfParamPrim::Stop() {
    s32 v1;

    CEnvEffectBase::SetVisible(0, -1);
    mUnk_100 = 1;
    v1 = mEffectId;
    if (v1 != 0x2e && v1 != 0x2f) {
        mIsDone = 1;
    }
}

void CEnvEfParamPrim::SetParams(EnvEffectParams *a1) {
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
        mUnk_14c = v1;
        mX = v1 >> 0xc;
    }
    v2 = a1->mPosition.mUnk_04;
    if (v2 != 0xffff) {
        mUnk_150 = v2;
        mY = v2 >> 0xc;
    }
    mUnk_15c = mUnk_14c;
    mUnk_160 = mUnk_150;
    v3 = a1->mUnk_08;
    if (v3 == 0xffff) {
        return;
    }
    v4 = v3 << 0xc;
    v5 = mHeight << 0xc;
    v6 = (((s64) v4 << 0xc) / v5);
    mUnk_184.mUnk_00.mUnk_10 = v6;
    mUnk_184.mUnk_28 = v6;
}
