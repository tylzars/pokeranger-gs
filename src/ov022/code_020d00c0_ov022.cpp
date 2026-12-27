#include "unk_plain_types.h"
#include "ov022/code_020d00c0_ov022.h"
#include "registers.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205c000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0205b768.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

CBossProduceScene::CBossProduceScene() {}

CBossProduceScene::~CBossProduceScene() {}

void CBossProduceScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "BossProduceScene.cpp", 0x34, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 5, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    BgControl sp20;
    struct BgControlParams screen;

    sp20.SetBg(1);
    screen.SetControl_inline();
    screen.mKind = BG_KIND_TEXT;
    screen.mSizeCode = 2;
    screen.mScreenBase = 0x1c;
    screen.mCharBase = 0;
    screen.mColorMode = 1;
    sp20.SetControl(&screen);
    sp20.SetBg(2);
    screen.SetControl_inline();
    screen.mKind = BG_KIND_256X16_PLTT;
    screen.mSizeCode = 2;
    screen.mScreenBase = 0x1d;
    screen.mCharBase = 0;
    screen.mColorMode = 1;
    sp20.SetControl(&screen);
    sp20.SetBg(3);
    screen.SetControl_inline();
    screen.mKind = BG_KIND_256X16_PLTT;
    screen.mSizeCode = 2;
    screen.mScreenBase = 0x1e;
    screen.mCharBase = 0;
    screen.mColorMode = 1;
    sp20.SetControl(&screen);
    SetBgPriority(2, 0);
    SetBgPriority(3, 1);
    SetBgPriority(1, 2);
    SetBgPriority(0, 3);
    GX_SetVisiblePlane(0x6);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    sp20.SetBg(7);
    screen.mKind = 0;
    screen.SetControl_inline();
    screen.mKind = BG_KIND_TEXT;
    screen.mSizeCode = 2;
    screen.mScreenBase = 3;
    screen.mCharBase = 1;
    screen.mColorMode = 0;
    sp20.SetControl(&screen);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x8);
    reg_G2S_DB_BG3OFS = 0;
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CBossProduceScene::LoadResource() {
    CBossProduceScene *a0 = this;
    struct UnkS32x4 sp20;
    struct UnkS32x4 sp10;

    a0->mUnk_10 = 0;
    a0->mUnk_20 = data_020bd32c.func_0205c418(0);
    a0->mUnk_24 = data_020bd32c.func_0205c418(1);
    a0->mUnk_28.Init(1, 0);
    if (a0->mUnk_20 >= 0) {
        gSoundManager.func_02021d7c();
        gSoundManager.LoadGroup(0x150);
        gSoundManager.LoadGroup(0x151);
        a0->mUnk_28.StartLoadMenu(0, a0->mUnk_20 + 0x1395, 0, 0, 0, 0, 0);
        a0->mUnk_28.StartLoadMenu(1, 0x1365, 0, 0, 0, 1, 0);
        a0->mUnk_14 = -0xc0;
        a0->mUnk_18 = 0;
        sp20.mUnk_04 = 0;
        sp20.mUnk_08 = 0;
        sp20.mUnk_00 = 0x1000;
        sp20.mUnk_0c = 0x1000;
        G2x_SetBGyAffine_(&reg_G2_BG2PA, (const s32 *) &sp20, 0x80, 0xa0, 0, a0->mUnk_14);
        G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &sp20, 0x80, 0xa0, 0, 0x40);
        gScreenFaders.SetMinBrightness(0);
        gScreenFaders.SetMinBrightness(1);
        gScreenFaders.StartFadeIn(0, 0x1e, 1);
        gScreenFaders.StartFadeIn(1, 0x1e, 1);
        gSoundManager.StartSeqArc(0x75);
        return;
    }
    GX_SetVisiblePlane(0xc);
    a0->mUnk_28.StartLoadMenu(0, 0x13af, 0, 0, 0, 0, 0);
    a0->mUnk_28.StartLoadMenu(1, 0x1365, 0, 0, 0, 1, 0);
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    sp10.mUnk_00 = a0->mUnk_1c = 0x2000;
    sp10.mUnk_04 = 0;
    sp10.mUnk_08 = 0;
    sp10.mUnk_0c = a0->mUnk_1c;
    G2x_SetBGyAffine_(&reg_G2_BG2PA, (const s32 *) &sp10, 0x80, 0x60, 0, 0);
    GX_SetVisiblePlane(0xc);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 1, 1);
    gScreenFaders.StartFadeIn(1, 1, 1);
}

void CBossProduceScene::ReleaseResource() {
    mUnk_28.Release();
}

s32 CBossProduceScene::func_v2() {
    SoundManager *v1 = &gSoundManager;

    mUnk_28.Update(0x1000);
    if (mUnk_20 >= 0) {
        switch (mUnk_10) {
            case 0: {
                mUnk_14 += 8;
                s32 a[4];
                a[0] = 0x1000;
                a[1] = 0;
                a[2] = 0;
                a[3] = 0x1000;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0xa0, 0, mUnk_14);
                if (mUnk_14 == 0x40) {
                    mUnk_10 = 1;
                    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 0xa, 6, 0x19);
                    GX_SetVisiblePlane(0xe);
                    gScreenFaders.SetMaxBrightness(0);
                    gScreenFaders.SetMaxBrightness(1);
                    gScreenFaders.StartFadeIn(0, 0x1e, 2);
                    gScreenFaders.StartFadeIn(1, 0x1e, 2);
                    mUnk_18 = 0;
                }
                break;
            }
            case 1: {
                mUnk_18++;
                s32 b = 0x1000 - mUnk_18 * 0x66;
                s32 a[4];
                a[0] = b;
                a[1] = 0;
                a[2] = 0;
                a[3] = b;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0xa0, 0, mUnk_14);
                if (mUnk_18 == 0x14) {
                    v1->StartSeqArc(0x76);
                }
                if (mUnk_18 == 0x1e) {
                    mUnk_10 = 2;
                    GX_SetVisiblePlane(0xa);
                    mUnk_18 = 0;
                }
                break;
            }
            case 2: {
                struct Unkov022_020d0b60 a = {243, 154, 244, 160, 6,   245, 157, 445, 380, 381, 376, 250, 132,
                                              486, 169, 150, 146, 145, 144, 249, 485, 251, 487, 493, -1};
                if (++mUnk_18 == 0x3c) {
                    mUnk_10 = 3;
                    mUnk_18 = 0;
                    v1->StartStreamTwin(a.mUnk_00[mUnk_20], 0x40);
                }
                break;
            }
            case 3:
                if (++mUnk_18 == 0x1e) {
                    mUnk_10 = 4;
                    mUnk_18 = 0;
                    gScreenFaders.StartFadeOut(0, 0x1e, 1);
                    gScreenFaders.StartFadeOut(1, 0x1e, 1);
                }
                break;
            case 4: {
                mUnk_18++;
                s32 b = 0x1000 - mUnk_18 * 0x66;
                s32 a[4];
                a[0] = b;
                a[1] = 0;
                a[2] = 0;
                a[3] = b;
                G2x_SetBGyAffine_(&reg_G2_BG3PA, a, 0x80, 0xa0, 0, 0x40);
                if (mUnk_18 == 0x1e) {
                    mUnk_10 = 5;
                }
                break;
            }
            case 5:
                if (v1->IsStreamPlaying() == 0) {
                    return SCENE_ID_CAPTURE;
                }
                break;
        }
    } else {
        switch (mUnk_10) {
            case 0: {
                mUnk_18++;
                mUnk_1c -= 0x199;
                s32 a[4];
                a[0] = mUnk_1c;
                a[1] = 0;
                a[2] = 0;
                a[3] = mUnk_1c;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0x60, 0, 0);
                if (mUnk_18 == 10) {
                    mUnk_10 = 1;
                }
                break;
            }
            case 1: {
                mUnk_18++;
                mUnk_1c -= 0x28;
                s32 a[4];
                a[0] = mUnk_1c;
                a[1] = 0;
                a[2] = 0;
                a[3] = mUnk_1c;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0x60, 0, 0);
                if (mUnk_18 == 20) {
                    mUnk_10 = 2;
                }
                break;
            }
            case 2: {
                mUnk_18++;
                mUnk_1c -= 0xcc;
                s32 a[4];
                a[0] = mUnk_1c;
                a[1] = 0;
                a[2] = 0;
                a[3] = mUnk_1c;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, a, 0x80, 0x60, 0, 0);
                if (mUnk_18 == 30) {
                    gScreenFaders.StartFadeOut(0, 5, 1);
                    gScreenFaders.StartFadeOut(1, 5, 1);
                }
                if (mUnk_18 == 35) {
                    if (mUnk_24 < 0) {
                        return SCENE_ID_CAPTURE;
                    }
                    data_020bd32c.func_0205c4b0(0, (s16) mUnk_24);
                    return SCENE_ID_BOSS_PRODUCE;
                }
                break;
            }
        }
    }
    return -2;
}

void CBossProduceScene::func_v3() {
    mUnk_28.Draw();
}

void CBossProduceScene::func_v5() {}

void CBossProduceScene::func_v7(s32 a1) {
    mUnk_28.ArrangeText();
}
