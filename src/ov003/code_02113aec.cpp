#include "ov003/code_02113aec.h"
#include "ov003/code_02113810.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201ab68.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021159bc.h"
#include "registers.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"

CSkyUpperFreeMap::CSkyUpperFreeMap() {
    mUnk_64 = data_ov003_02123148->mUnk_2330;
}

CSkyUpperFreeMap::~CSkyUpperFreeMap() {}

void CSkyUpperFreeMap::InitDisplay() {
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(1);
}

void CSkyUpperFreeMap::InitScreen() {
    mUnk_60 = 0;
}

s32 CSkyUpperFreeMap::LoadScreen() {
    switch (mUnk_60) {
        case 0:
            mUnk_08.mBg = 4;
            mUnk_08.LoadFile(&mUnk_08.mCharFile, mUnk_64, 0);
            mUnk_08.LoadFile(&mUnk_08.mPaletteFile, mUnk_64 + 1, 0);
            mUnk_08.LoadFile(&mUnk_08.mScreenFile, mUnk_64 + 2, 0);
            mUnk_60 = 1;
        case 1:
            if (func_ov003_02113ce4() == 0) {
                break;
            }
            func_ov003_02113d3c();
            mUnk_60 = 2;
        case 2:
            return 1;
    }
    return 0;
}

void CSkyUpperFreeMap::OnLoaded() {}

void CSkyUpperFreeMap::ReleaseScreen() {}

s32 CSkyUpperFreeMap::UpdateScreen() {
    return 0;
}

void CSkyUpperFreeMap::DrawScreen() {}

void CSkyUpperFreeMap::func_v9() {}

void CSkyUpperFreeMap::UpdateBeforeVBlank() {}

s32 CSkyUpperFreeMap::func_ov003_02113ce4() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_08.mCharFile.mFileLoadState == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = mUnk_08.mScreenFile.mFileLoadState == 5;
    if (v2 == 0) {
        return 0;
    }
    v3 = mUnk_08.mPaletteFile.mFileLoadState == 5;
    return v3 != 0;
}

void CSkyUpperFreeMap::func_ov003_02113d3c() {
    DC_StoreAll();
    mUnk_08.UploadChars(0, 0, 0);
    mUnk_08.UploadScreenMap(0, 0, 0);
    mUnk_08.UploadPalette(0, 0, 0);
    mUnk_08.UnloadCharFile();
    mUnk_08.UnloadScreenFile();
    mUnk_08.UnloadPaletteFile();
}

UnkStruct_02113da0::UnkStruct_02113da0() : mUnk_420(0), mUnk_424(-1), mUnk_428(-1) {}

UnkStruct_02113da0::~UnkStruct_02113da0() {}

void UnkStruct_02113da0::func_ov003_02113f38() {
    mUnk_1d4.func_ov003_02115bac(0x1000115, 0);
    mUnk_1d4.mAlpha = 0x10;
    mUnk_1d4.func_ov003_02115e28(0x40000, -0x12000, 0);
}

void func_ov003_02113f74(UnkStruct_02113da0 *a0) {
    a0->mUnk_1d4.func_ov003_02115c50();
}

void UnkStruct_02113da0::func_ov003_02113f84(CActorDataManage *a1) {
    mUnk_1d4.func_ov003_02115c60(a1);
}

static inline BOOL func_ov003_02113f94_inline(UnkStruct_02113da0 *a0) {
    return (a0->mUnk_420 & 1) != 0;
}

void UnkStruct_02113da0::func_ov003_02113f94(s32 a1) {
    UnkStruct_ov003_02114138 *b = &data_ov003_02123148->mUnk_128c;
    Vec2 p = *mUnk_1d4.GetPosition();

    if (!func_ov003_02113f94_inline(this)) {
        b->mUnk_cdc = -1;
        b->mUnk_cd0 &= ~0x800;
        p.mY = -0x12000;
        mUnk_1d4.StartMoveBySpeed(&p, 0x1000);
        mUnk_424 = -1;
    } else {
        s32 c = mUnk_428;

        b->mUnk_cdc = c;
        if (c >= 0) {
            b->mUnk_cd0 |= 0x800;
        }
        p.mY = 0;
        mUnk_1d4.StartMoveBySpeed(&p, 0x1000);
    }
    mUnk_1d4.Update(a1);
    mUnk_420 &= ~3;
}

void UnkStruct_02113da0::func_ov003_02114090() {
    mUnk_1d4.Draw();
}

void func_ov003_021140a8(UnkStruct_02113da0 *a0) {
    a0->mUnk_1d4.func_ov003_02115d3c();
}

static inline BOOL func_ov003_021140b8_inline(UnkStruct_02113da0 *a0) {
    return (a0->mUnk_420 & 2) != 0;
}

void UnkStruct_02113da0::func_ov003_021140b8(s32 a1, s32 a2) {
    if (func_ov003_021140b8_inline(this)) {
        return;
    }
    if (mUnk_424 < 0) {
        mUnk_1d4.func_ov003_02115d64((const u8 *) gMessageFiles.GetMessage(0x100010a, mUnk_424 = a1), 1);
        mUnk_1d4.Enable();
    }
    mUnk_420 |= 1;
    mUnk_428 = a2;
}
