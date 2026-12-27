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
#include "main/code_0203c224.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "main/code_02012fe8.h"
#include "main/code_02026a44.h"
#include "main/code_02033348.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEffectRoar::CEnvEffectRoar() {
    mUnk_3c8.mUnk_00 = 0;
    mUnk_3c8.mUnk_04 = 0;
}

void CEnvEffectRoar::Reset() {
    CEnvEffectBase::Reset();
    mInstanceIndex = 0;
    mDepthCount = 0xb;
    *(void **) &mUnk_3c8.mUnk_00 = AllocMemory(0x1b0, 4);
    *(void **) &mUnk_3c8.mUnk_04 = AllocMemory(0x480, 4);
}

void CEnvEffectRoar::Setup(void *a1) {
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
    func_0203c61c(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_82);
    CEnvEffectBase::SetVisible(1, -1);
    mTimer = 0x40;
}

void CEnvEffectRoar::Release() {
    CEnvEffectBase::Release();
    if (mParticles != 0) {
        delete mParticles;
        mParticles = 0;
    }
    if (mParticleSprites != 0) {
        delete mParticleSprites;
        mParticleSprites = 0;
    }
    if (mUnk_3c8.mUnk_00 != 0) {
        delete (struct Unk0203c61c *) mUnk_3c8.mUnk_00;
        mUnk_3c8.mUnk_00 = 0;
    }
    if (mUnk_3c8.mUnk_04 == 0) {
        return;
    }
    delete (struct Unk0203c61c *) mUnk_3c8.mUnk_04;
    mUnk_3c8.mUnk_04 = 0;
}

void CEnvEffectRoar::Update(u32 a1) {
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

const struct Unk0209bdb8 data_0209c2e8 = {1, {0, 0}, 4, 0x100, 0x1000};
const struct Unk0209bdb8 data_0209c2de = {1, {0, 0}, 4, 0x100, 0x1000};
const struct Unk0209bdd8 data_0209c2f4 = {0x1000, 0x1000, 0, 0x666, 0x18000, 0x1000, 0x18000, 0x1000, 0, 0};
const struct Unk0209bdd8 data_0209c31c = {0x1000, 0x1000, 0, 0xa3, 0x2666, 0x1000, 0x2666, 0x1000, 0, 0};

void CEnvEffectRoar::Advance() {
    struct Unk0203c61c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0203c61c *v6;
    s32 v7;
    s32 v8;

    if (mTimer != 0) {
        v1 = *(struct Unk0203c61c **) &mUnk_3c8.mUnk_00;
        v2 = 0;
        do {
            v3 = v1->mUnk_04;
            if (v3 != 0) {
                v1->mUnk_04 = v3 - 1;
            } else {
                v1->mUnk_44.func_02030e3c(0);
                v1->mUnk_50.func_02030888();
                v4 = v1->mUnk_06;
                if (v4 != 0) {
                    v1->mUnk_06 = v4 - 1;
                }
            }
            v2++;
            v1++;
        } while (v2 < 3);
        v5 = 0;
        v6 = *(struct Unk0203c61c **) &mUnk_3c8.mUnk_04;
        do {
            v7 = v6->mUnk_04;
            if (v7 != 0) {
                v6->mUnk_04 = v7 - 1;
            } else {
                v6->mUnk_44.func_02030e3c(0);
                v6->mUnk_50.func_02030888();
                v8 = v6->mUnk_06;
                if (v8 != 0) {
                    v6->mUnk_06 = v8 - 1;
                }
            }
            v5++;
            v6++;
        } while (v5 < 8);
        mTimer = mTimer - 1;
        return;
    }
    mIsDone = 1;
}

void CEnvEffectRoar::func_v3(IDrawableListener *a1) {
    IDrawableListener *v3 __attribute__((aligned(4)));
    struct Unk0203c61c *v1;
    s32 v2;

    v3 = a1;
    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v1 = (struct Unk0203c61c *) mUnk_3c8.mUnk_00;
        for (v2 = 0; v2 < 3; v1++, v2++) {
            G3_PushMtx();
            if (v1->mUnk_04 == 0 && v1->mUnk_06 != 0) {
                mMaterials[0].mAlpha = v1->mUnk_44.mAlpha;
                mMaterials[0].mPolygonId = v1->mUnk_08;
                BuildMaterial(&mMaterials[0]);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                BuildQuad(&mQuads[0], 0);
                G3_Translate(v1->mUnk_0c, v1->mUnk_10, 0);
                {
                    s32 p0 = mFixedPivotXs[0];
                    s32 q = mFixedPivotYs[0];
                    mPivotXs[0] = MUL_FIXED12_ROUNDED(p0, v1->mUnk_50.mUnk_00.mUnk_0c) >> 0xc;
                    mPivotYs[0] = MUL_FIXED12_ROUNDED(q, v1->mUnk_50.mUnk_00.mUnk_10) >> 0xc;
                }
                G3_Translate(-mPivotXs[0], -mPivotYs[0], 0);
                G3_Scale(v1->mUnk_50.mUnk_00.mUnk_0c, v1->mUnk_50.mUnk_00.mUnk_10, 0x1000);
                MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            }
            G3_PopMtx(1);
        }
        v1 = (struct Unk0203c61c *) mUnk_3c8.mUnk_04;
        for (v2 = 0; v2 < 8; v1++, v2++) {
            G3_PushMtx();
            if (v1->mUnk_04 == 0 && v1->mUnk_06 != 0) {
                mMaterials[1].mAlpha = v1->mUnk_44.mAlpha;
                mMaterials[1].mPolygonId = v1->mUnk_08;
                BuildMaterial(&mMaterials[1]);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                BuildQuad(&mQuads[1], 1);
                v1->mUnk_2c += v1->mUnk_24;
                v1->mUnk_30 += v1->mUnk_28;
                G3_Translate(v1->mUnk_0c + (v1->mUnk_2c >> 0xc), v1->mUnk_10 + (v1->mUnk_30 >> 0xc), 0);
                {
                    s32 p1 = mFixedPivotXs[1];
                    s32 q = mFixedPivotYs[1];
                    mPivotXs[1] = MUL_FIXED12_ROUNDED(p1, v1->mUnk_50.mUnk_00.mUnk_0c) >> 0xc;
                    mPivotYs[1] = MUL_FIXED12_ROUNDED(q, v1->mUnk_50.mUnk_00.mUnk_10) >> 0xc;
                }
                G3_Translate(-mPivotXs[1], -mPivotYs[1], 0);
                G3_RotZ(v1->mUnk_1c, v1->mUnk_20);
                G3_Scale(v1->mUnk_50.mUnk_00.mUnk_0c, v1->mUnk_50.mUnk_00.mUnk_10, 0x1000);
                MI_SendGXCommand(3, mQuadLists[1], mQuadListSizes[1]);
            }
            G3_PopMtx(1);
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (v3) {
        v3->OnDrawDone();
    }
}

s32 CEnvEffectRoar::func_0203c61c(s32 a1, s32 a2, s32 a3) {
    CEnvEffectRoar *v2;
    u16 *v3;
    struct Unk0203c61c *v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v10;
    u32 v14;
    u16 b4[3] = {0, 0x000a, 0x000f};

    v1 = *(struct Unk0203c61c **) &mUnk_3c8.mUnk_00;
    v2 = this;
    v3 = b4;
    v4 = 0;
    do {
        v1->mUnk_0c = a1;
        v1->mUnk_10 = a2;
        v5 = v3[v4];
        v1->mUnk_06 = 0x3c;
        v1->mUnk_04 = v5;
        v1->mUnk_08 = a3 + v4 % 8;
        func_02030dc8(&data_0209c2de, &v1->mUnk_44);
        func_02030620(&data_0209c2f4, &v1->mUnk_50);
        v4++;
        v1++;
    } while (v4 < 3);
    v6 = 0;
    struct Unk0203c61c *v7 = *(struct Unk0203c61c **) &v2->mUnk_3c8.mUnk_04;
    for (v8 = 0; v8 < 8; v8++) {
        v7->mUnk_0c = a1;
        v7->mUnk_10 = a2;
        v7->mUnk_06 = 0x3c;
        v10 = data_020c20bc_inline(15);
        v7->mUnk_04 = v10;
        v7->mUnk_1c = (FX_SinCosTable_[(v6 >> 4 << 1)]);
        v7->mUnk_20 = (FX_SinCosTable_[(v6 >> 4 << 1) + 1]);
        v7->mUnk_24 = -((FX_SinCosTable_[(v6 >> 4 << 1)]) << 3);
        v7->mUnk_28 = (FX_SinCosTable_[(v6 >> 4 << 1) + 1]) << 3;
        v7->mUnk_2c = 0;
        v7->mUnk_30 = 0;
        v7->mUnk_08 = a3 + v8 % 8;
        func_02030dc8(&data_0209c2e8, &v7->mUnk_44);
        func_02030620(&data_0209c31c, &v7->mUnk_50);
        v14 = v6 + 0x2000 << 0x10;
        v6 = v14 >> 0x10;
        v7++;
    }
    return v14;
}

void CEnvEffectRoar::InitParticles(s32 a1) {}

void CEnvEffectRoar::func_v28() {}

s32 CEnvEffectRoar::func_v2(s32 a1, struct Unk020031ac *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectRoar::~CEnvEffectRoar() {}
