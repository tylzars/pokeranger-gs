#include "unk_plain_types.h"
#include "ov028/code_020db7a4.h"
#include "code_02076ecc.h"
#include "code_02094ec4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "code_020744a4.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069274.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022000.h"
#include "ov028/code_020dc33c.h"
#include "registers.h"
#include "ov026/code_020d787c.h"

const struct UnkS16x4 data_ov028_020dc970[2] = {
    {48, 56, 160, 32},
    {48, 88, 160, 40},
};

const struct UnkS16x4 data_ov028_020dc980[3] = {
    {48, 8, 160, 88},
    {48, 96, 160, 32},
    {48, 128, 160, 40},
};

s32 Unkov028_020db374::func_ov028_020db7a4() {
    s32 v1;
    CDemoContext *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 pl0;
    u32 pl1;
    u32 pl2;

    v1 = mUnk_00;
    v2 = (gCurrentDemoContext);
    v3 = (mUnk_00 & 4) != 0;
    if (v3 != 0) {
        v4 = (v2->mFlags & DEMO_FLAG_DUAL_CAPTURE) != 0;
        if (v4 == 1) {
            if (v2->mShowsLowerHalf != FALSE) {
                pl0 = (reg_GX_DISPCNT & 0x1f00) >> 8;
                v5 = (reg_GX_DISPCNT & ~0x1f00) | (pl0 & ~4) << 8;
                reg_GX_DISPCNT = v5;
                return v5;
            }
            pl0 = (reg_GX_DISPCNT & 0x1f00) >> 8;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl0 | 4) << 8;
            v6 = mUnk_08 & 0x1ff;
            reg_G2_BG2OFS = v6;
            return v6;
        }
        pl1 = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (pl1 | 1) << 8;
        v7 = mUnk_08 & 0x1ff;
        reg_G2S_DB_BG0OFS = v7;
        return v7;
    }
    v8 = (v1 & 2) != 0;
    if (v8 != 0) {
        return v8;
    }
    pl2 = (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl2 & ~4) << 8;
    pl2 = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
    v9 = (reg_GXS_DB_DISPCNT & ~0x1f00) | (pl2 & ~1) << 8;
    reg_GXS_DB_DISPCNT = v9;
    return v9;
}

Unkov028_020db9d8::Unkov028_020db9d8() : mUnk_00(0) {}

Unkov028_020db960::Unkov028_020db960() {}

Unkov028_020db960::~Unkov028_020db960() {}

Unkov028_020db9d8::~Unkov028_020db9d8() {}

void Unkov028_020db9d8::func_ov028_020db9d8() {
    mUnk_28c = -1;
}

void Unkov028_020db9d8::func_ov028_020db9e4() {
    gCurrentDemoContext->LoadMessageFile(0x10000e8);
    if (gCurrentDemoContext->mSaveState == DEMO_SAVE_LOADED) {
        mUnk_00 = mUnk_00 | 4;
    }
    func_ov028_020dbfbc();
    func_ov028_020dc1f0();
    func_ov028_020dc33c();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1a, 6);
}

void Unkov028_020db9d8::func_ov028_020dba64() {
    u32 v2;
    ObjFiles *v1;

    v1 = mUnk_04;
    v2 = 0;
    do {
        v1->UnloadCellFile();
        v1->UnloadAnimFile();
        v2++;
        v1++;
    } while (v2 < 2);
    mUnk_234.UnloadScreenFile();
    mUnk_00 = 0;
}

void Unkov028_020db9d8::func_ov028_020dbaa8(s32 a1) {
    if ((mUnk_00 & 1) == 0) {
        return;
    }
    for (u32 v3 = 0; v3 < 2; v3++) {
        if (mUnk_f4[v3].mUnk_00 == 1) {
            mUnk_f4[v3].mUnk_04.AdvanceAnimation();
        }
    }
}

void Unkov028_020db9d8::func_ov028_020dbaf0() {
    if ((mUnk_00 & 1) == 0) {
        return;
    }
    struct OamBuffer *tex = gScreenOamBuffers;
    if (gCurrentDemoContext->mShowsLowerHalf != FALSE) {
        return;
    }
    for (u32 i = 0; i < 2; i++) {
        if (mUnk_f4[i].mUnk_00 == 1) {
            DrawOamsToOamBuffer(&mUnk_f4[i].mUnk_04, reg_GX_DISPCNT & 0x300010, tex, &mUnk_f4[i].mUnk_8c);
        }
    }
}

void Unkov028_020db9d8::func_ov028_020dbb7c() {
    CDemoContext *v1;
    u32 pl0;
    u32 pl1;
    u32 pl2;
    u32 pl3;

    v1 = (gCurrentDemoContext);
    if ((mUnk_00 & 1) != 0) {
        if (v1->mShowsLowerHalf == FALSE) {
            pl0 = (reg_GX_DISPCNT & 0x1f00) >> 8;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl0 | 0x18) << 8;
            reg_G2_BG2OFS = 0x1000000;
            reg_G2_BG3OFS = 0x100;
            return;
        }
        pl1 = (reg_GX_DISPCNT & 0x1f00) >> 8;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl1 & ~0x18) << 8;
        reg_G2_BG2OFS = 0x100;
        return;
    }
    reg_G2_BG2OFS = 0x100;
    reg_G2_BG3OFS = 0;
    if (v1->mShowsLowerHalf != FALSE) {
        pl2 = (reg_GX_DISPCNT & 0x1f00) >> 8;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl2 & ~0x18 | 4) << 8;
        return;
    }
    pl3 = (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl3 & ~4 | 0x18) << 8;
}

static inline BOOL func_ov028_020dbc7c_inline(const UnkS16x4 *a0, s16 a1, s16 a2) {
    if (a1 >= a0->mUnk_00 && a1 < (s16) (a0->mUnk_00 + a0->mUnk_04) && a2 >= a0->mUnk_02 &&
        a2 < (s16) (a0->mUnk_02 + a0->mUnk_06)) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_ov028_020dbc7c_inline2(Unkov028_020db9d8 *a0) {
    return a0->mUnk_28c;
}

static inline s32 func_ov028_020dbc7c_inline3(const UnkS16x4 *a0) {
    return a0->mUnk_00;
}

s32 Unkov028_020db9d8::func_ov028_020dbc7c() {
    CTouchPanel *t = gTouchInput.GetTouchPanel();
    s32 v1 = func_ov028_020dbc7c_inline2(this);
    SoundManager *v3 = &gSoundManager;
    CPadKey *v4 = &gKeyInput.mPad;
    s32 v2 = 0;

    if (t->mPressed) {
        s32 i;
        s16 x = t->mX;
        s16 y = t->mY;

        for (i = 0; i < 3; i++) {
            if (mUnk_21c[i].mUnk_00 == 1) {
                if (func_ov028_020dbc7c_inline(mUnk_21c[i].mUnk_04, x, y) == TRUE) {
                    mUnk_28c = i;
                    v2 = 1;
                    break;
                }
            }
        }
    } else if (v4->func_ov016_020d0b0c_inline(1)) {
        if (v1 >= 0) {
            v2 = 1;
        }
    } else if (v4->func_ov016_020d0b0c_inline(0x40)) {
        do {
            if (--mUnk_28c < 0) {
                mUnk_28c = 2;
            }
        } while (mUnk_21c[mUnk_28c].mUnk_00 == 0);
    } else if (v4->func_ov016_020d0b0c_inline(0x80)) {
        do {
            if (++mUnk_28c >= 3) {
                mUnk_28c = 0;
            }
        } while (mUnk_21c[mUnk_28c].mUnk_00 == 0);
    }
    if (v1 != mUnk_28c) {
        v3->StartSeqArc(0xf2);
        func_ov028_020dbef0();
    }
    if (v2 == 1) {
        v3->StartSeqArc(0xe3);
        u16 *p = mUnk_234.mScreenFile.GetRawData();
        const struct UnkS16x4 *r = mUnk_21c[mUnk_28c].mUnk_04;
        p += (func_ov028_020dbc7c_inline3(r) >> 3) + r->mUnk_02 * 4;
        for (s32 i = 0; i < mUnk_21c[mUnk_28c].mUnk_04->mUnk_06 >> 3; i++) {
            for (s32 j = 0; j < mUnk_21c[mUnk_28c].mUnk_04->mUnk_04 >> 3; j++) {
                p[j] = (p[j] & 0xfff) + 0xb000;
            }
            p += 0x20;
        }
        s32 n = mUnk_234.mScreenFile.GetDataSize();
        DC_FlushRange(mUnk_234.mScreenFile.GetRawData(), n);
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x800, mUnk_234.mScreenFile.GetRawData(), 0x600);
    }
    return v2;
}

void Unkov028_020db9d8::func_ov028_020dbef0() {
    mUnk_f4[0].mUnk_8c = mUnk_21c[mUnk_28c].mUnk_04->mUnk_00 << 0xc;
    mUnk_f4[0].mUnk_90 = mUnk_21c[mUnk_28c].mUnk_04->mUnk_02 << 0xc;
    mUnk_f4[0].mUnk_04.SetAnimation(mUnk_28c, 0x1000, 0);
}

void Unkov028_020db9d8::func_ov028_020dbf40(char *a1) {
    s32 v1;
    s32 v2;

    v1 = gSaveData.GetSaveValue_inline()->mPlayHours;
    v2 = gSaveData.GetSaveValue_inline()->mPlayMinutes;
    if (v1 > 0x3e7) {
        v1 = 0x3e7;
        v2 = 0x3b;
    }
    OS_SPrintf(a1, "%3d%s%02d", v1, gMessageFiles.GetMessage(0x10000e8, 0xa), v2);
}

void Unkov028_020db9d8::func_ov028_020dbfbc() {
    s32 charOfs;
    s32 palOfs;
    s32 i;

    LoadBinaryFile(&mUnk_04[0].mCellFile, 0x2578);
    LoadBinaryFile(&mUnk_04[0].mAnimFile, 0x2577);
    LoadBinaryFile(&mUnk_04[0], 0x2579);
    LoadBinaryFile(&mUnk_04[0].mPaletteFile, 0x257a);
    DC_StoreAll();
    charOfs = 0x1800;
    palOfs = 0x60;
    charOfs += mUnk_04[0].UploadChars(0, 0, charOfs, 0);
    palOfs += mUnk_04[0].UploadPalette(0, 0, palOfs, 0x20);
    mUnk_04[0].UnloadCharFile();
    mUnk_04[0].UnloadPaletteFile();
    mUnk_f4[0].mUnk_04.mFiles = &mUnk_04[0];
    mUnk_f4[0].mUnk_04.SetAnimation(0, 0x1000, 0);
    mUnk_f4[0].mUnk_00 = 1;
    mUnk_f4[0].mUnk_8c = 0x130000;
    mUnk_f4[0].mUnk_90 = 0;
    if (mUnk_00 & 4) {
        for (i = 0; i < 3; i++) {
            mUnk_21c[i].mUnk_00 = 1;
            mUnk_21c[i].mUnk_04 = &data_ov028_020dc980[i];
        }
        LoadBinaryFile(&mUnk_04[1].mCellFile, 0x9fd);
        LoadBinaryFile(&mUnk_04[1].mAnimFile, 0x9fe);
        LoadBinaryFile(&mUnk_04[1], 0x9ff);
        LoadBinaryFile(&mUnk_04[1].mPaletteFile, 0xa00);
        DC_StoreAll();
        mUnk_04[1].UploadChars(0, 0, charOfs, 0x3c0);
        mUnk_04[1].UploadPalette(0, 0, palOfs, 0x140);
        mUnk_04[1].UnloadCharFile();
        mUnk_04[1].UnloadPaletteFile();
        mUnk_f4[1].mUnk_04.mFiles = &mUnk_04[1];
        mUnk_f4[1].mUnk_04.SetAnimation(gSaveData.GetSaveValue_inline2(), 0x1000, 0);
        mUnk_f4[1].mUnk_00 = 1;
        mUnk_f4[1].mUnk_8c = 0x50000;
        mUnk_f4[1].mUnk_90 = 0x20000;
        mUnk_28c = 0;
    } else {
        mUnk_21c[0].mUnk_00 = 0;
        for (i = 1; i < 3; i++) {
            mUnk_21c[i].mUnk_00 = 1;
            mUnk_21c[i].mUnk_04 = (UnkS16x4 *) &data_ov028_020dc970[i - 1];
        }
        mUnk_28c = 1;
    }
    func_ov028_020dbef0();
}

void Unkov028_020db9d8::func_ov028_020dc1f0() {
    u8 *v1;
    u16 *v2;
    s32 v3;

    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x208 | 0x4400;
    mUnk_234.mBg = 3;
    mUnk_234.LoadFile(&mUnk_234.mCharFile, 0x2572, 0);
    mUnk_234.LoadFile(&mUnk_234.mPaletteFile, 0x2573, 0);
    mUnk_234.LoadFile(&mUnk_234.mScreenFile, (mUnk_00 & 4) != 0 ? 0x2574 : 0x2575, 0);
    DC_StoreAll();
    v1 = mUnk_234.mPaletteFile.GetRawData();
    MIi_CpuCopy16(v1 + 0x60, v1 + 0x20, 0x20);
    v2 = mUnk_234.mScreenFile.GetRawData();
    for (v3 = 0; v3 < 0x300; v3++) {
        if (v2[v3] != 0) {
            v2[v3] = (v2[v3] & 0xfff) + 0xa020;
        }
    }
    DC_FlushRange(v2, mUnk_234.mScreenFile.GetDataSize());
    mUnk_234.UploadChars(0, 0x400, 0);
    mUnk_234.UploadScreenMap(0, 0x800, 0);
    mUnk_234.UploadPalette(0, 0x140, 0x40);
    mUnk_234.UnloadCharFile();
    mUnk_234.UnloadPaletteFile();
}
