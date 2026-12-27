#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_02024ca4.h"
#include "main/code_0202b3ec.h"
#include "main/code_02029ac4.h"
#include "code_0206933c.h"
#include "code_02069b44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200c14c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "mi_dma_itcm.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_0202bfd0.h"
#include "code_0207178c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02023f64.h"
#include "ov002/code_020d6408.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

struct Unk0209bd80 {
    u8 mUnk_00;
    u8 mUnk_01;
    u8 mUnk_02;
    u8 mUnk_03;
};

struct Unk0209bda4 {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    s32 mUnk_0c;
    s32 mUnk_10;
};

extern const struct Unk0209bd80 data_0209bd80[1];
extern const struct Unk0209bda4 data_0209bda4[1];
const struct Unk0209bd80 data_0209bd80[1] = {{2, 0x18, 0, 0}};
extern const s32 data_0209bd84[4];
const s32 data_0209bd84[4] = {0x1000, 0x1000, 0x1000, 0x399};
extern const s32 data_0209bd94[4];
const s32 data_0209bd94[4] = {-0x33, 0x100, 0, 0};
const struct Unk0209bda4 data_0209bda4[1] = {{0xe00, 0xe00, 0xe00, 0x33, 5}};

// non-matching: sched
CEnvEffectStorm::CEnvEffectStorm() {
    mUnk_218 = mUnk_220 = mUnk_22c = 0;
    mUnk_228 = 0;
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mUnk_e8 = 0;
    mY = 0;
    mX = 0;
}

void CEnvEffectStorm::Reset() {
    s32 v1;

    CEnvEffectBase::Reset();
    v1 = 0;
    mCounter = v1;
    mTextureWidth = v1;
    mTextureHeight = v1;
    mUnk_114 = v1;
    mUnk_f8 = v1;
    do {
        mUnk_118[v1] = 0;
        v1++;
    } while (v1 < 0x40);
}

void CEnvEffectStorm::func_0202ab18(struct Unk0202ab18 *a1) {
    a1->mUnk_08 = 0;
    a1->mUnk_24 = 1;
    a1->mUnk_28 = 0;
    a1->mUnk_2c = 0;
    a1->mUnk_0c = 0x1f;
    a1->mUnk_34 = 0x20;
    a1->mUnk_38 = 0x80;
    a1->mUnk_30 = 0;
    a1->mUnk_04 = 0;
    func_0202b130(0, &a1->mUnk_3c, 1);
    func_0202b204(0, a1->mUnk_7c);
}

void CEnvEffectStorm::func_0202ab78(struct Unk0202ab18 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 sp3c;
    Vec3 sp30;
    MtxFx43 sp0;

    v1 = a1->mUnk_18;
    v2 = a1->mUnk_14 >> 4 << 1;
    v3 = FX_SinCosTable_[v2];
    sp30.x = FX_Mul(v1, v3) + 0x80000;
    sp30.y = 0;
    sp30.z = (s32) (((s64) v1 * (FX_SinCosTable_[v2 + 1]) + 0x800) >> 12) + 0x58000;
    MTX_Identity43_(&sp0);
    MTX_RotX43_(&sp0, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43(&sp30, &sp0, &sp3c);
    a1->mUnk_1c = sp3c.x >> 0xc;
    a1->mUnk_20 = sp3c.z >> 0xc;
    a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_16;
}

static inline s32 func_0202ac50_size(s32 count) {
    return ((count * 2 + 3) & ~3) + count * 8 + 0x20;
}

void CEnvEffectStorm::Setup(void *a1) {
    struct StormSetup *p1 = (struct StormSetup *) a1;
    s32 v1;
    CTexture *v3;
    struct TexturePalette *v4;
    struct Unk0202ac50D *v6;
    s32 v7;
    s32 v8;
    struct EnvEffectQuad spc;

    v1 = p1->mHeight;
    SetRectAndPivot(p1->mX, p1->mY, p1->mWidth, v1, ENV_PIVOT_CENTER);
    mUnk_f8 = p1->mUnk_1c == 0 ? 0 : 1;
    s32 count __attribute__((aligned(4))) = 8;
    v3 = p1->mUnk_2c;
    v4 = p1->mUnk_30;
    mTexture = v3;
    mTexturePalette = v4;
    mTextureWidth = count << v3->mWidthCode;
    mTextureHeight = count << v3->mHeightCode;
    mDepthCount = 2;
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = p1->mUnk_20 + 0x10;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = 0;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    spc.mUnk_02 = 2;
    spc.mUnk_00 = 0;
    spc.mTexS = 0;
    spc.mTexT = 0;
    spc.mUnk_14 = 0;
    spc.mUnk_18 = 0;
    spc.mBufferSize = func_0202ac50_size(count);
    spc.mWidth = mWidth;
    spc.mHeight = mWidth;
    spc.mTextureWidth = mTextureWidth;
    spc.mTextureHeight = mTextureHeight;
    InitQuad(&spc, 0);
    mUnk_108 = 4;
    mUnk_10c = 8;
    mUnk_110 = (struct Unk0202ac50D *) AllocMemory(mUnk_108 * 0x4c8, 4);
    v6 = mUnk_110;
    for (v7 = 0; v7 < mUnk_108; v7++) {
        v6->mUnk_00 = 0;
        v6->mUnk_06 = mUnk_10c;
        v6->mUnk_02 = v7 << 2;
        for (v8 = 0; v8 < mUnk_10c; v8++) {
            func_0202ab18(&v6->mUnk_08[v8]);
            v6->mUnk_08[v8].mUnk_14 = 0xffff / mUnk_10c * v8 + (v7 % 2 << 0xa);
            v6->mUnk_08[v8].mUnk_16 = v7 + 1 << 7;
            v6->mUnk_08[v8].mUnk_18 = v7 * 0xc + 0x20 << 0xc;
            if (v7 & 1) {
                v6->mUnk_08[v8].mUnk_16 = ~v6->mUnk_08[v8].mUnk_16;
            }
            func_0202ab78(&v6->mUnk_08[v8]);
        }
        v6++;
    }
    SetEffectId(0xf0);
    func_0202b048();
    mUnk_fc = 0;
}

void CEnvEffectStorm::Release() {
    CEnvEffectBase::SetVisible(0, -1);
    CEnvEffectBase::Release();
    if (mUnk_110 != 0) {
        delete mUnk_110;
        mUnk_110 = 0;
    }
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStorm::Update(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_fc == 0) {
        mUnk_fc = 1;
        mTimer = 0x12c;
        return;
    }
    v1 = mTimer;
    if (v1 % 0x3c == 0x1e) {
        gEnvEffectManage.AddEffect(0xff);
    }
    v2 = mTimer;
    if (v2 % 0x3c == 0x3b) {
        gEnvEffectManage.AddEffect(0x101);
    }
    v3 = mTimer;
    if (v3 % 0x14 == 0x13) {
        gEnvEffectManage.AddEffect(0x100);
    }
    v4 = mTimer;
    if (v4 != 0) {
        mTimer = v4 - 1;
        return;
    }
    Release();
    mIsDone = 1;
}

void CEnvEffectStorm::func_v3(IDrawableListener *a1) {
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void CEnvEffectStorm::Start() {}

void CEnvEffectStorm::Stop() {
    mUnk_100 = 2;
    mTimer = 0x3c;
}

#pragma opt_strength_reduction off
void CEnvEffectStorm::func_0202b048() {
    s32 v2;
    s32 v3;
    s32 i;
    s32 v1;

    i = 0;
    v1 = 0;
    v2 = 0x80000;
    v3 = 0x40000;
    for (; i < 48; i++) {
        s32 v6 = FX_SinCosTable_[v1 * 2];
        s32 v7 = FX_SinCosTable_[v1 * 2 + 1];
        s32 v4;
        s32 v5;
        if (i % 2 == 0) {
            v4 = MUL_FIXED12_ROUNDED(v2, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v2, v7) >> 12;
        } else {
            v4 = MUL_FIXED12_ROUNDED(v3, v6) >> 12;
            v5 = MUL_FIXED12_ROUNDED(v3, v7) >> 12;
        }
        mUnk_234[i].mUnk_00 = v4;
        mUnk_234[i].mUnk_02 = v5;
        if (i % 2 == 1) {
            v1 += 0x88;
            if (i % 4 == 3) {
                v2 -= 0x1800;
                v3 -= 0x1800;
            }
        }
    }
}
#pragma opt_strength_reduction reset

extern const s32 data_0209bd84[];
extern const s32 data_0209bd94[];

void CEnvEffectStorm::func_0202b130(s32 a1, struct Unk0203068c *a2, s32 a3) {
    u8 v1 = data_0209bd80[a1].mUnk_00;
    u8 v2 = data_0209bd80[a1].mUnk_01;
    a2->mUnk_00 = a1;
    a2->mUnk_01 = v1;
    a2->mUnk_03 = v2;
    a2->mUnk_02 = 0;
    if (a3 == 1) {
        a2->mUnk_0c = data_0209bda4[a1].mUnk_00;
        a2->mUnk_10 = data_0209bda4[a1].mUnk_04;
        a2->mUnk_14 = data_0209bda4[a1].mUnk_08;
    }
    a2->mUnk_18 = data_0209bda4[a1].mUnk_0c;
    a2->mUnk_1c = data_0209bda4[a1].mUnk_10;
    a2->mUnk_04 = (struct UnkS32x4 *) data_0209bd94 + data_0209bd80[a1].mUnk_02;
    a2->mUnk_08 = (struct Unk0209bfb0 *) data_0209bd84 + data_0209bd80[a1].mUnk_03;
}

void CEnvEffectStorm::func_0202b204(s32 a1, u8 *a2) {}

s32 CEnvEffectStorm::func_v2(s32 a1, struct Unk020031ac *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectStorm::~CEnvEffectStorm() {}
