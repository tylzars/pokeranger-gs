#include "unk_plain_types.h"
#include "ov031/code_020d00c0_ov031.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201c47c.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"

#include "main/code_0202271c.h"
#include "main/code_02003ca0.h"
#include "main/scene_ids.h"

extern class UnkStruct_020bd3f4 data_020bd3f4;
static inline void Set31_(struct Vec2 *p, s32 a, s32 b) {
    p->mX = a;
    p->mY = b;
}
void CSaveBetweenChaptersScene::LoadResource() {
    s32 v1;
    struct ChapterStartRow *v2;
    s32 v3;
    s32 v4;
    char sp0[32];

    gMessageWindow.Init(1, 0, 1);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x10000eb);
    gSoundManager.func_02021c8c();
    gDisplaySystem.EnableDisplays();
    data_020bd32c.func_0205e43c(0, 0);
    struct BgFiles b0;
    b0.Unload();
    b0.mBg = 4;
    b0.LoadFile(&b0.mCharFile, 0xb72, 0);
    b0.LoadFile(&b0.mScreenFile, 0xb71, 0);
    b0.LoadFile(&b0.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UploadPalette(0, 0, 0);
    b0.UnloadCharFile();
    b0.UnloadScreenFile();
    b0.UnloadPaletteFile();
    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
    v2 = data_020bd3f4.func_0205f364(v1);
    data_020bd32c.func_0205c310();
    data_020bd32c.func_0205c668();
    data_020bd32c.func_0205c3a4_inline()->mUnk_2c = v2->mMapId;
    Set31_(&data_020bd32c.func_0205c3a4_inline()->mUnk_24, v2->mX << 0xc, v2->mY << 0xc);
    data_020bd32c.func_0205c3a4_inline()->mUnk_2f = 0;
    OS_SPrintf(sp0, "c%03d_start", v2->mStartNo);
    data_020bd32c.func_0205c4d4(sp0, 1);
    v4 = 0;
    data_020bd32c.func_0205c3a4_inline()->mUnk_00_11 = 1;
    if (data_020bd32c.func_0205c418(v4) == 0) {
        v4 |= 0x80;
    }
    GetBackupScript()->StartSaveScript(v4);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0, 1);
    gScreenFaders.StartFadeIn(1, 0, 1);
    mUnk_10 = 0;
    if (v1 == 0x2a && data_020bd32c.func_0205c418(0) == 0) {
        mUnk_14 = SCENE_ID_DEMO;
    } else {
        mUnk_14 = SCENE_ID_FIELD;
    }
}

void CSaveBetweenChaptersScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
    BgControl sp20;
    BgControlParams sp4;
    sp20.SetBg(4);
    sp4.SetControl_inline();
    sp4.mKind = BG_KIND_TEXT;
    sp4.mSizeCode = 2;
    sp4.mScreenBase = 7;
    sp4.mCharBase = 0;
    sp4.mColorMode = 0;
    sp20.SetControl(&sp4);
    GXS_SetVisiblePlane(0x1);
}

void CSaveBetweenChaptersScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CSaveBetweenChaptersScene::func_v2() {
    s32 v1;

    gMessageWindow.Update();
    v1 = mUnk_10;
    switch (v1) {
        case 0:
            if (GetBackupScript()->Update() == 0) {
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mUnk_10 = 1;
            }
            break;
        case 1:
            if (gScreenFaders.IsFading(0) == 0) {
                return mUnk_14;
            }
            break;
    }
    return -2;
}

void CSaveBetweenChaptersScene::func_v3() {
    gMessageWindow.Draw();
}

void CSaveBetweenChaptersScene::func_v7(s32 a1) {
    gMessageWindow.ArrangeText();
}
