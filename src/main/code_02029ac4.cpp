#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "code_0206a008.h"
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

extern const u16 data_0209bca8[4];
const u16 data_0209bca8[4] = {1, 4, 8, 0xc};
const s32 data_0209bcb0[16] = {0, 6, 5, 4, 3, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0};

s32 EnvEffectCache::func_02029ac4(s32 a1) {
    s32 v1;
    s32 v2;
    struct EnvTextureSlot *v4;
    struct EnvTextureSlot *v5;
    CTexture *v6;

    v1 = 1;
    if (func_0202a34c(0, a1) == -1) {
        if ((v2 = func_0202a34c(0, -1)) != -1) {
            gBinaryFileLoadManage->Load(this, a1, 0, 0);
            DC_FlushAll();
            v4 = mTextureSlots;
            v4[v2].mFileId = a1;
            v5 = &v4[v2];
            v6 = ::new CTexture;
            v5->mTexture = v6;
            SetTextureCharData(v6, mCharFile.mCharData, 0);
            v5->mTexture->SetupVram(&gTexturePool.mVramManagerWork, 0, 0, 0);
            mCharFile.Unload();
            if (mTextureSlots[v2].mTexture->mVramKey == 0) {
                func_0202a1d0(v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 EnvEffectCache::func_02029c04(s32 a1) {
    s32 v1;
    u32 v2;
    struct EnvTextureSlot *v4;
    struct EnvTextureSlot *v5;
    CTexture *v6;

    v1 = -1;
    if (func_0202a34c(0, a1) == -1 && (v2 = func_0202a34c(0, -1)) != v1) {
        v4 = mTextureSlots;
        v5 = &v4[v2];
        gBinaryFileLoadManage->Load(this, a1, 0, 0);
        DC_FlushAll();
        v4[v2].mFileId = a1;
        v6 = ::new CTexture;
        v5->mTexture = v6;
        SetTextureCharData(v6, mCharFile.mCharData, 0);
        v6 = v5->mTexture;
        v6->SetupVram(&gTexturePool.mVramManagerWork, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 EnvEffectCache::func_02029d1c(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(v1, a1);
    if (v2 != -1) {
        if (GetVramTransferTotalSize() == 0) {
            mCharFile.Unload();
            if (mTextureSlots[v2].mTexture->mVramKey == 0) {
                func_0202a1d0(v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 EnvEffectCache::func_02029d8c(s32 a1) {
    s32 v1;
    s32 v2;
    CBinaryFileLoadManage *v3 __attribute__((aligned(4)));
    struct EnvPaletteSlot *v4;
    struct EnvPaletteSlot *v5;
    struct TexturePalette *v6;

    v1 = 1;
    if (func_0202a34c(v1, a1) == -1) {
        v2 = func_0202a34c(v1, -1);
        if (v2 != -1) {
            v3 = gBinaryFileLoadManage;
            v3->Load(&mPaletteFile, a1, 0, 0);
            DC_FlushAll();
            v4 = mPaletteSlots;
            v4[v2].mFileId = a1;
            v5 = &v4[v2];
            v6 = new TexturePalette;
            v5->mTexturePalette = v6;
            SetPaletteData(v6, mPaletteFile.mPaletteData);
            LoadPaletteVram(v5->mTexturePalette, &gPalettePool.mVramManagerWork, 0, 0, 0);
            mPaletteFile.Unload();
            if (mPaletteSlots[v2].mTexturePalette->mVramKey == 0) {
                func_0202a23c(v2);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 EnvEffectCache::func_02029e9c(s32 a1) {
    s32 v1;
    s32 v2;
    struct EnvPaletteSlot *v3;
    CBinaryFileLoadManage *v4 __attribute__((aligned(4)));
    struct EnvPaletteSlot *v5;
    struct TexturePalette *v6;

    v1 = -1;
    if (func_0202a34c(1, a1) == -1 && (v2 = func_0202a34c(1, -1)) != -1) {
        v3 = mPaletteSlots;
        v4 = gBinaryFileLoadManage;
        v5 = &v3[v2];
        v4->Load(&mPaletteFile, a1, 0, 0);
        DC_FlushAll();
        v3[v2].mFileId = a1;
        v6 = new TexturePalette;
        v5->mTexturePalette = v6;
        SetPaletteData(v6, mPaletteFile.mPaletteData);
        LoadPaletteVram(v5->mTexturePalette, &gPalettePool.mVramManagerWork, 1, 0, 0);
        v1 = v2;
    }
    return v1;
}

s32 EnvEffectCache::func_02029f84(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(1, a1);
    if (v2 != -1) {
        if (GetVramTransferTotalSize() == 0) {
            mPaletteFile.Unload();
            if (mPaletteSlots[v2].mTexturePalette->mVramKey == 0) {
                func_0202a23c(v2);
            }
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 EnvEffectCache::func_02029ff4(s32 a1) {
    s32 v1;
    s32 v2;
    struct EnvFileSlot *v3;
    struct EnvFileSlot *v4;

    v1 = 1;
    if (func_0202a34c(2, a1) == -1) {
        v2 = func_0202a34c(2, -1);
        if (v2 != -1) {
            v3 = mFileSlots;
            v3[v2].mFileId = a1;
            v4 = &v3[v2];
            v4->mFile = new CBinaryFile;
            gBinaryFileLoadManage->Load(v4->mFile, a1, 0, 0);
            DC_FlushAll();
        } else {
            v1 = 0;
        }
    }
    return v1;
}

s32 EnvEffectCache::func_0202a09c(s32 a1) {
    s32 v1;
    s32 v2;
    struct EnvActorDataSlot *v3;

    v1 = 1;
    if (func_0202a34c(3, a1) == -1) {
        v2 = func_0202a34c(3, -1);
        if (v2 != -1) {
            v3 = mActorDataSlots;
            v3[v2].mFileId = a1;
            v3 += v2;
            v3->mActorData = mActorDataManage.FindOrLoadData(a1, 3, 5, 0, 0, 0, 0, 0, 0);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void EnvEffectCache::func_0202a130(s32 a1) {
    s32 v1;

    v1 = func_0202a34c(0, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a1d0(v1);
}

void EnvEffectCache::func_0202a160(s32 a1) {
    s32 v1;

    v1 = func_0202a34c(1, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a23c(v1);
}

void EnvEffectCache::func_0202a190(s32 a1) {
    s32 v1;

    v1 = func_0202a34c(2, a1);
    if (v1 == -1) {
        return;
    }
    func_0202a290(v1);
}

void EnvEffectCache::func_0202a1c0(struct ActorData *a1) {
    mActorDataManage.DeleteData(a1);
}

void EnvEffectCache::func_0202a1d0(s32 a1) {
    struct EnvTextureSlot *v1;
    struct EnvTextureSlot *v2;
    u32 v3;

    v1 = mTextureSlots;
    v2 = &v1[a1];
    if (v1[a1].mFileId == -1) {
        return;
    }
    v3 = v2->mTexture->mVramKey;
    if (v3 != 0) {
        NNS_GfdDefaultFuncFreeTexVram(v3);
    }
    v2->mFileId = -1;
    if (v2->mTexture == 0) {
        return;
    }
    delete v2->mTexture;
    v2->mTexture = 0;
}

void EnvEffectCache::func_0202a23c(s32 a1) {
    struct EnvPaletteSlot *v1;
    struct EnvPaletteSlot *v2;
    s32 v3;

    v1 = mPaletteSlots;
    v2 = &v1[a1];
    if (v1[a1].mFileId == -1) {
        return;
    }
    v3 = v2->mTexturePalette->mVramKey;
    if (v3 != 0) {
        NNS_GfdFreeLnkPlttVram(v3);
    }
    v2->mFileId = -1;
    if (v2->mTexturePalette == 0) {
        return;
    }
    delete v2->mTexturePalette;
    v2->mTexturePalette = 0;
}

void EnvEffectCache::func_0202a290(s32 a1) {
    struct EnvFileSlot *v1;
    struct EnvFileSlot *v2;

    v1 = mFileSlots;
    v2 = &v1[a1];
    if (v1[a1].mFileId == -1) {
        return;
    }
    v2->mFileId = -1;
    v2->mFile->Unload();
    if (v2->mFile == 0) {
        return;
    }
    delete v2->mFile;
    v2->mFile = 0;
}

void EnvEffectCache::func_0202a2e0(s32 a1) {
    struct EnvActorDataSlot *v1;
    struct EnvActorDataSlot *v2;

    v1 = mActorDataSlots;
    v2 = &v1[a1];
    if (v1[a1].mFileId == -1) {
        return;
    }
    v2->mFileId = -1;
    func_0202a1c0(v2->mActorData);
}

CActor *EnvEffectCache::func_0202a30c() {
    u32 v1;
    CActor *v2;

    v1 = mUsedActorCount;
    if (v1 < mActorCount) {
        v2 = mPreparedActors[v1];
        mUsedActorCount = v1 + 1;
        return v2;
    }
    return mActorManage.AddActor(0, 1);
}

s32 EnvEffectCache::func_0202a34c(s32 a1, s32 a2) {
    s32 v3;
    s32 v2;
    struct EnvCacheSlot *v1;

    switch (a1) {
        case 0:
            v1 = (struct EnvCacheSlot *) mTextureSlots;
            v2 = 0x18;
            break;
        case 1:
            v1 = (struct EnvCacheSlot *) mPaletteSlots;
            v2 = 0x18;
            break;
        case 2:
            v1 = (struct EnvCacheSlot *) mFileSlots;
            v2 = 0x10;
            break;
        case 3:
            v1 = (struct EnvCacheSlot *) mActorDataSlots;
            v2 = 4;
            break;
    }
    v3 = 0;
    for (; v3 < v2;) {
        if (v1->mFileId == a2) {
            break;
        }
        v3++;
        v1++;
    }
    if (v3 == v2) {
        v3 = -1;
    }
    return v3;
}

CEnvEffectFlyBoost::CEnvEffectFlyBoost() {}

void CEnvEffectFlyBoost::func_v27(s32 a1) {
    mUnk_e8 = a1;
    Reset();
}

extern const u16 data_0209bca8[];

void CEnvEffectFlyBoost::Reset() {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202a830 *v6;
    s32 v5;
    s32 v4;
    struct Unk0202a830 *v7;

    CEnvEffectBase::Reset();
    mInstanceIndex = 0;
    mUnk_f4 = 0x100;
    mUnk_f8 = 0xc0;
    mUnk_fe = 0x46;
    mUnk_ec = 0x30;
    mDepthCount = mUnk_ec;
    mUnk_104 = (struct Unk0202a830 *) AllocMemory(mUnk_ec << 4, 4);
    mUnk_108 = (struct Unk0202a830W *) AllocMemory(mUnk_ec * 0x12, 4);
    mUnk_100 = 0xffff / mUnk_ec;
    for (v1 = 0; v1 < mUnk_ec; v1++) {
        mUnk_104[v1].mUnk_00 = 0;
        mUnk_104[v1].mUnk_01 = 0;
        mUnk_104[v1].mUnk_0a = data_0209bca8[v1 % 4];
        mUnk_104[v1].mUnk_08 = 0x80;
        mUnk_104[v1].mUnk_04 = mUnk_fe;
    }
    v4 = 0;
    v5 = MATH_Rand16_i(&gRandContext, 0xc);
    while (v4 < mUnk_ec) {
        v6 = mUnk_104;
        v7 = &v6[v4];
        func_0202a97c(v4);
        v7->mUnk_02 = v5 % 0xc;
        v7->mUnk_0c = 0x10;
        v6[v4].mUnk_00 = 8;
        v5++;
        v4++;
    }
    mMaterial.mTexture = 0;
    mMaterial.mTexturePalette = 0;
    mMaterial.mPolygonId = 0x10;
    mMaterial.mRepeatMode = 3;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = 0x1f;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    SetFollowsCamera(TRUE);
    mUnk_04 = 0x806;
    mTimer = 0xb4;
}

void CEnvEffectFlyBoost::Release() {
    CEnvEffectBase::Release();
    if (mUnk_104 != 0) {
        delete mUnk_104;
        mUnk_104 = 0;
    }
    if (mUnk_108 != 0) {
        delete mUnk_108;
        mUnk_108 = 0;
    }
    mCounter = 0;
}

extern const s32 data_0209bcb0[];

void CEnvEffectFlyBoost::Update(u32 a1) {
    struct Unk0202a830 *v2;
    s32 v3;
    u32 v4;

    if (mVisible == 0) {
        Stop();
    }
    s32 v1 = 0;
    mUnk_f0 = v1;
    v2 = mUnk_104;
    if (mUnk_ec > 0) {
        do {
            v3 = v2->mUnk_02;
            if (v3 != 0) {
                v2->mUnk_02 = v3 - 1;
            } else {
                v4 = v2->mUnk_00;
                if (v4 > 7) {
                    if (mTimer >= 0xc) {
                        func_0202a97c(v1);
                    }
                } else {
                    v2->mUnk_04 = v2->mUnk_04 + data_0209bcb0[v4];
                    func_0202a830(v2, &mUnk_108[mUnk_f0]);
                    v2->mUnk_00 = v2->mUnk_00 + 1;
                }
            }
            v1++;
            v2++;
        } while (v1 < mUnk_ec);
    }
    mCounter = mCounter + 1;
}

extern const struct Unk0202a830V data_0209bcf0[12];
const struct Unk0202a830V data_0209bcf0[12] = {{{0, -288, 0x120}}, {{0, -256, 0x100}}, {{0, -224, 0xe0}},
                                               {{0, -192, 0xc0}},  {{0, -224, 0xe0}},  {{0, -192, 0xc0}},
                                               {{0, -160, 0xa0}},  {{0, -128, 0x80}},  {{0, -512, 0x200}},
                                               {{0, -480, 0x1e0}}, {{0, -384, 0x180}}, {{0, -352, 0x160}}};

static inline u32 func_0202a70c_pack_inline(s32 x, s32 y) {
    return ((u16) (s16) x) | ((u32) (y << 16) >> 16 << 16);
}

void CEnvEffectFlyBoost::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    s32 v5;
    IDrawableListener *v9;

    v1 = a1;
    if (mMaterialList != 0 && mUnk_108 && mUnk_f0 != 0) {
        for (v5 = 0; v5 < mUnk_f0; v5++) {
            struct Unk0202a830W *v8 = &mUnk_108[v5];
            mMaterial.mAlpha = v8->mUnk_0e;
            BuildMaterial(&mMaterial);
            DC_FlushRange(mMaterialList, mMaterialListSize);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            G3_Begin(0);
            reg_G3_VTX_16 = func_0202a70c_pack_inline(v8->mUnk_00[0].mUnk_00, v8->mUnk_00[0].mUnk_02);
            reg_G3_VTX_16 = 0;
            reg_G3_VTX_XY = func_0202a70c_pack_inline(v8->mUnk_00[1].mUnk_00, v8->mUnk_00[1].mUnk_02);
            reg_G3_VTX_XY = func_0202a70c_pack_inline(v8->mUnk_00[2].mUnk_00, v8->mUnk_00[2].mUnk_02);
            G3_End();
        }
    }
    v9 = v1;
    if (!v9) {
        return;
    }
    v9->OnDrawDone();
}

extern const struct Unk0202a830V data_0209bcf0[12];

void CEnvEffectFlyBoost::func_0202a830(struct Unk0202a830 *a1, struct Unk0202a830W *a2) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1->mUnk_04;
    for (s32 v2 = 0; v2 < 3; v2++) {
        v3 = (u16) (a1->mUnk_06 + data_0209bcf0[(u32) a1->mUnk_00 >> 1].mUnk_00[v2]) >> 4 << 1;
        v4 = FX_SinCosTable_[v3 + 1];
        v5 = v1 << 0xc;
        a2->mUnk_00[v2].mUnk_00 = (FX_Mul(v4, v5) >> 0xc) + 0x80;
        v6 = FX_SinCosTable_[v3];
        v7 = v1 - 0x18 << 0xc;
        a2->mUnk_00[v2].mUnk_02 = (FX_Mul(v6, v7) >> 0xc) + 0x60;
        a2->mUnk_10 = a1->mUnk_0e;
        a2->mUnk_0c = a1->mUnk_0c;
        a2->mUnk_0e = a1->mUnk_0a;
        if (v2 == 0) {
            v1 += a1->mUnk_08;
        }
    }
    mUnk_f0 = mUnk_f0 + 1;
}

void CEnvEffectFlyBoost::Start() {
    s32 v1;

    mTimer = 0xb4;
    CEnvEffectBase::SetVisible(1, -1);
    v1 = 0;
    if (mUnk_ec <= 0) {
        return;
    }
    do {
        func_0202a97c(v1);
        v1++;
    } while (v1 < mUnk_ec);
}

void CEnvEffectFlyBoost::Stop() {
    mTimer = 0;
}

void CEnvEffectFlyBoost::func_0202a97c(s32 a1) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0202a830 *v2;
    struct Unk0202a830 *v3;
    u32 v5;
    s32 v6;

    v2 = mUnk_104;
    v1 = MATH_Rand16_i(&gRandContext, 0xc);
    v3 = &v2[a1];
    v3->mUnk_02 = v1 + 4;
    v2[a1].mUnk_00 = 0;
    v3->mUnk_04 = mUnk_fe;
    v3->mUnk_06 = mUnk_100 * a1;
    v3->mUnk_06 = v3->mUnk_06 + MATH_Rand16_i2(&gRandContext, mUnk_100);
    v3->mUnk_06 = v3->mUnk_06;
    v3->mUnk_0e = 0x7fff;
}

s32 CEnvEffectFlyBoost::func_v2(s32 a1, struct Unk020031ac *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

s32 CEnvEffectFlyBoost::GetEffectId() {
    return mUnk_e8;
}

CEnvEffectFlyBoost::~CEnvEffectFlyBoost() {}
