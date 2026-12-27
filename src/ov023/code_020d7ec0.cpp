#include "ov023/code_020d7ec0.h"
#include "ov023/code_020d7d58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02006ae4.h"
#include "code_0206ac44.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d0d98.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "main/code_02008470.h"
#include "main/code_02010668.h"

u8 data_ov023_020d93bc[5] = "init";

void Unkov023_020d7dfc::func_ov023_020d7ec0() {
    mUnk_30.func_02065940(mUnk_54, 0x80);
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), data_ov023_020d93bc, 0);
}

void Unkov023_020d7dfc::func_ov023_020d7efc(s8 *a1) {
    mUnk_30.Reset();
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), a1);
}

void Unkov023_020d7dfc::func_ov023_020d7f2c(s8 *a1) {
    if (mUnk_30.RunNamedFunction(mUnk_18.GetScriptBlock(), a1, 0) != -1) {
        return;
    }
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), a1, 0);
}

void Unkov023_020d7dfc::func_ov023_020d7f80(s8 *a1) {
    if (mUnk_30.StartNamedFunction(mUnk_18.GetScriptBlock(), a1) != 0) {
        return;
    }
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), a1);
}

s32 Unkov023_020d7dfc::func_ov023_020d7fc8() {
    s32 v1;
    s32 v2;

    v1 = mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = mUnk_30.ExecInstructions(0xfffff);
    mUnk_254 = v2;
    return v2;
}

Unkov023_020d8004::Unkov023_020d8004() {}

Unkov023_020d8004::~Unkov023_020d8004() {}

void Unkov023_020d8004::func_ov023_020d800c() {
    u32 pl0;

    struct BgFiles b0;
    b0.mBg = 4;
    b0.LoadFile(&b0.mCharFile, 0xb30, 0);
    b0.LoadFile(&b0.mScreenFile, 0xb2f, 0);
    b0.LoadFile(&b0.mPaletteFile, 0xb31, 0);
    DC_StoreAll();
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x700;
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UploadPalette(0, 0, 0);
    b0.UnloadCharFile();
    b0.UnloadScreenFile();
    b0.UnloadPaletteFile();
    pl0 = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (pl0 | 1) << 8;
}

void func_ov023_020d8110(Unkov023_020d8004 *a0) {
    func_ov023_020d811c();
}

void func_ov023_020d811c(void) {}

void func_ov023_020d8120(Unkov023_020d8004 *a0, s32 a1) {}

CWaterObjTitle::CWaterObjTitle() {}

CWaterObjTitle::~CWaterObjTitle() {}

void CWaterObjTitle::func_v2(s32 a1) {
    if (mEnabled == 0) {
        return;
    }
    CActor::func_v2(1);
}

void CWaterObjTitle::func_v3() {
    if (mEnabled == 0) {
        return;
    }
    CActor::func_v3();
}

void CWaterObjTitle::func_ov023_020d82f8(s32 a1, s32 a2, s32 a3) {
    mUnk_1d4 = a1;
    Disable();
    SetData(data_ov023_020d9470.mUnk_1814.FindOrLoadData(mUnk_1d4, -1, 5, 0, 0, 0, 0, 0, 0), 0);
    func_v5(1, 0);
    mUsesFixedSortKey = 1;
    mFixedSortKey = 0x10001;
    mDrawImp.mPolygonId = 3;
    SetPositionXY(a2, a3);
    Enable();
}

Unkov023_020d83c0::Unkov023_020d83c0() {}

Unkov023_020d83c0::~Unkov023_020d83c0() {}

static inline u16 *func_ov023_020d83c8_inline(CNSCRFile *a0) {
    return a0->GetRawData();
}

void func_ov023_020d83c8(s32 *a0) {
    CBGText *v2;
    CBGText *v4;
    s32 v8;
    s32 v9;

    v2 = new CBGText();
    v4 = new CBGText();
    gPaletteFiles.UploadRowByFileId(0, 0, 0xf, 0x1000116);
    gPaletteFiles.UploadRowByFileId(0, 1, 0xf, 0x1000116);
    v2->SetupBg(3, 0xf, 1);
    v2->InitBoxes(2);
    v4->SetupBg(7, 0xf, 1);
    v4->InitBoxes(2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x304 | 0xc00;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x304 | 0xc00;
    struct BgFiles b0;
    b0.mBg = 7;
    b0.LoadFile(&b0.mCharFile, 0x250e, 0);
    b0.LoadFile(&b0.mScreenFile, 0x2510, 0);
    b0.LoadFile(&b0.mPaletteFile, 0x250f, 0);
    DC_StoreAll();
    u16 *v7 = func_ov023_020d83c8_inline(&b0.mScreenFile);
    v8 = 0;
    do {
        v9 = v8;
        v9 *= 0x2;
        v8++;
        *(u16 *) ((u8 *) v7 + v9) |= 0x8000;
    } while (v8 < 0x300);
    DC_FlushRange(v7, b0.mScreenFile.GetDataSize());
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UploadPalette(0, 0x100, 0);
    b0.mBg = 3;
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UploadPalette(0, 0x100, 0);
    b0.UnloadCharFile();
    b0.UnloadScreenFile();
    b0.UnloadPaletteFile();
    func_ov023_020d871c(
        a0, v2, v4, 2, 1, 0xd,
        func_ov023_020d871c(
            a0, v2, v4, 4, 1, 0xc,
            func_ov023_020d871c(
                a0, v2, v4, 6, 1, 0xb,
                func_ov023_020d871c(a0, v2, v4, 8, 1, 0xa, func_ov023_020d871c(a0, v2, v4, 0x19, 0xd, *a0, 0x80)))));
    delete v2;
    delete v4;
    *(vu16 *) HW_BG_PLTT = 0;
    *(vu16 *) HW_DB_BG_PLTT = 0;
}

void func_ov023_020d8718(Unkov023_020d83c0 *a0) {}

s32 func_ov023_020d871c(s32 *a0, CBGText *a1, CBGText *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    NNSG2dFont *v1;
    const void *v2;
    s32 v3;
    s32 v4;

    v1 = gFonts.FindFont(0x1000114);
    v2 = gMessageFiles.GetMessage(0x100010f, a5);
    v4 = 0x60 - ((v3 = NNSi_G2dFontGetStringWidth(v1, 0, (const u8 *) v2, 0)) % 2 + v3 / 2);
    a1->InitBox(0, 2, 0x18, a3, 0, a6 + 0x30, 0, 0, 0xf, 0x1000114, 0);
    a1->PrintText(0, 0xe, v4, a4, v2, 0);
    a2->InitBox(0, 2, 0x18, a3, 0, a6 + 0x30, 0, 0, 0xf, 0x1000114, 0);
    a2->PrintText(0, 0xe, v4, a4, v2, 0);
    return a6 + 0x30;
}
