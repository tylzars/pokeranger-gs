#include "unk_plain_types.h"
#include "main/code_02024ca4.h"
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

typedef s32 (*FN)(...);

const struct Unk0209bf7c data_0209bff8[2] = {{1, 0, 0, 0x80, 0x1000}, {2, 0, 0x1000, -0x40, 0}};

CEnvEffectStormEdge::CEnvEffectStormEdge() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStormEdge::Reset() {
    CEnvEffectBase::Reset();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStormEdge::Setup(void *p) {
    struct StormEdgeSetup *a1 = (struct StormEdgeSetup *) p;
    CTexture *v1;
    s32 v3;
    s32 v4;

    v1 = a1->mTexture;
    mTexture = v1;
    mTexturePalette = (a1->mTexturePalette);
    mUnk_ec = MATH_Rand16_i(&gRandContext, 0x20) << 11;
    mCounter = 0;
    mTextureWidth = 8 << v1->mWidthCode;
    mTextureHeight = 8 << v1->mHeightCode;
    v3 = a1->mUnk_0c;
    mUnk_f0 = (UnkS16x2 *) (a1->mUnk_08);
    v4 = a1->mUnk_0c;
    mUnk_f4 = v4;
    mUnk_f8 = ((v4 << 1) + 3 & ~3) + (v4 << 3) + 0x40;
    mQuadLists[0] = (AllocMemory(mUnk_f8, 4));
    mUnk_fc = a1->mUnk_18;
    mUnk_100 = 1;
    mDepthCount = v3;
    func_0202ea08();
    mUnk_e8 = 0;
    mTimer = 0x5a;
    mUnk_104 = 0x1800;
    func_0202ed8c(0, &mUnk_108);
    SetEffectId(0xf0);
}

void CEnvEffectStormEdge::func_0202e8fc(s32 a1, s32 a2, s16 *a3, s16 *a4) {
    u16 v1;
    Vec3 *v2;
    Vec3 *v3;
    s32 v4;
    Vec3 b60;
    Vec3 b48;
    MtxFx43 b0;

    v1 = -mUnk_ec;
    b48.x = a1 - 0x80 << 0xc;
    b48.y = a2 - 0x60 << 0xc;
    b48.z = 0;
    MTX_Identity43_(&b0);
    MTX_RotZ43_(&b0, FX_SinCosTable_[v1 >> 4 << 1], FX_SinCosTable_[(v1 >> 4 << 1) + 1]);
    v2 = &b48;
    MTX_MultVec43(v2, &b0, v2);
    MTX_Identity43_(&b0);
    MTX_RotX43_(&b0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    v3 = &b48;
    MTX_MultVec43(v3, &b0, v3);
    MTX_Identity43_(&b0);
    v4 = mUnk_104;
    MTX_Scale43_(&b0, v4, v4, 0x1000);
    MTX_MultVec43(&b48, &b0, &b60);
    *a3 = (b60.x >> 0xc) + 0x80;
    *a4 = (b60.y >> 0xc) + 0x58;
}

void CEnvEffectStormEdge::func_0202ea08() {
    struct TexturePalette *v1;
    CTexture *v2;
    s32 v3;
    struct UnkS16x2 *v4;
    s32 v5;
    struct UnkS16x2 *v9;
    s16 sp16;
    s16 sp14;
    struct CommandListWriter sp18;

    InitCommandList(&sp18, mQuadLists[0], mUnk_f8);
    AddCommandListPolygonAttr(&sp18, 0, 0, 3, mUnk_fc, mUnk_100, 0);
    AddCommandListColor(&sp18, 0x7fff);
    v1 = mTexturePalette;
    AddCommandListTexPalette(&sp18, (u16) v1->mVramKey << 3, v1->mFormat);
    v2 = mTexture;
    AddCommandListTexImage(&sp18, v2->mFormat, 1, v2->mWidthCode, v2->mHeightCode, 3, 0, 1, (u16) v2->mVramKey << 3);
    AddCommandListBegin(&sp18, 3);
    AddCommandListTexCoord(&sp18, 0, 0);
    v3 = (((s64) (mTextureHeight << 0xc) << 0xc) / (mUnk_f4 / 2));
    v4 = mUnk_f0;
    func_0202e8fc(mUnk_f0->mUnk_00, v4->mUnk_02, &sp16, &sp14);
    AddCommandListVertex(&sp18, sp16, sp14, 0);
    v5 = 1;
    if (mUnk_f4 > 1) {
        do {
            AddCommandListTexCoord(&sp18, (v5 & 1) != 0 ? mTextureWidth << 0xc : 0,
                                   MUL_FIXED12_ROUNDED_S64(v3, (v5 + 1) >> 1));
            v9 = mUnk_f0;
            func_0202e8fc(v9[v5].mUnk_00, v9[v5].mUnk_02, &sp16, &sp14);
            AddCommandListVertexXy(&sp18, sp16, sp14);
            v5++;
        } while (v5 < mUnk_f4);
    }
    AddCommandListEnd(&sp18);
    mQuadListSizes[0] = FinishCommandList(&sp18);
}

void CEnvEffectStormEdge::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStormEdge::Update(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_0202ea08();
    CEnvEffectBase::SetVisible(1, -1);
    v1 = mTimer;
    if (v1 != 0) {
        v2 = v1 - 1;
        mTimer = v2;
        if (v2 == 0) {
            func_0202ed8c(1, &mUnk_108);
            mUnk_e8 = 1;
        }
        func_0202ede0(&mUnk_108, 0);
    } else if (mUnk_e8 == 1 && func_0202ede0(&mUnk_108, 0) == 1) {
        Release();
        mIsDone = 1;
    }
    v3 = mUnk_108.mUnk_08;
    v4 = (s32) ((((s64) v3 * 0x1f000) + 0x800) >> 12) >> 0xc;
    if (v4 == 0) {
        v4 = 1;
    }
    mUnk_100 = (u16) v4;
    mUnk_ec = mUnk_ec + 0x700;
    v5 = mUnk_104 - 0x3d;
    mUnk_104 = v5;
    if (v5 < 0) {
        mUnk_104 = 0x1e;
    }
    mCounter = mCounter + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectStormEdge::func_v3(IDrawableListener *a1) {
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    CEnvEffectBase::func_v3(0);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void CEnvEffectStormEdge::func_0202ed8c(s32 a1, struct Unk0202ed8c *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_0209bff8[a1].mUnk_00;
    a2->mUnk_00 = a1;
    v2 = data_0209bff8[a1].mUnk_04;
    a2->mUnk_01 = v1;
    v3 = data_0209bff8[a1].mUnk_06;
    a2->mUnk_08 = v2;
    v4 = data_0209bff8[a1].mUnk_08;
    a2->mUnk_0a = v3;
    a2->mUnk_06 = v4;
}

s32 CEnvEffectStormEdge::func_0202ede0(struct Unk0202ed8c *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    while (TRUE) {
        a1->mUnk_08 = a1->mUnk_08 + a1->mUnk_0a;
        v3 = a1->mUnk_01;
        if (v3 != 1) {
            if (v3 == 2 && a1->mUnk_08 < 0) {
                if (a2 == 0) {
                    a1->mUnk_08 = 1;
                } else {
                    a1->mUnk_08 = 0;
                }
                v1 = 1;
            }
        } else {
            v4 = a1->mUnk_06;
            if (a1->mUnk_08 > v4) {
                v1 = 1;
                a1->mUnk_08 = v4;
            }
        }
        if (v2 != 1) {
            v2++;
            continue;
        }
        break;
    }
    return v1;
}

CEnvEffectStormEdge::~CEnvEffectStormEdge() {}
