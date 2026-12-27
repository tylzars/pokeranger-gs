#include "unk_plain_types.h"
#include "ov008/code_020d00c0_ov008.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "gx_inlines.h"
#include "ov008/code_020d0390.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "code_02076ecc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov008/code_020d0ef4.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "ov008/code_020d0f2c.h"
#include "main/code_0201cfa4.h"
#include "ov008/code_020d1644_ov008.h"
#include "main/code_0200148c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02016d6c.h"
#include "ov008/code_020d00c0.h"
#include "ov008/code_020d25e8_ov008.h"
#include "ov008/code_020d28a4.h"
#include "main/code_02013b3c.h"
#include "main/code_0204ccf0.h"
#include "main/code_02041f14.h"
#include "main/code_0205d0e8.h"
#include "ov015/code_020d0c0c.h"
#include "ov008/code_020d34b0.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ab40.h"
#include "ov008/code_020d3f9c_ov008.h"
#include "main/code_020218b4.h"
#include "main/scene_ids.h"

CBrowserScene::CBrowserScene() {
    gSoundManager.func_02021d7c();
    SetPokemonDetailMenuManager(&mUnk_2b98, &mUnk_2c);
}

CBrowserScene::~CBrowserScene() {}

void CBrowserScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "BrowserScene.cpp", 0x48, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    GX_SetOBJVRamModeChar(0x10);
    BgControl b32;
    struct BgControlParams b4;

    b32.SetBg(0);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0;
    b4.mCharBase = 3;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(1);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 1;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(2);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 2;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(3);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 3;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(1, 0);
    SetBgPriority(0, 1);
    SetBgPriority(2, 2);
    SetBgPriority(3, 3);
    GX_SetVisiblePlane(0x17);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    InitPokemonDetailSubScreen(&mUnk_2b98);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CBrowserScene::LoadResource() {
    MessageFiles *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    char v8[4];

    gBrowserTable.NopBrowserTable();
    if (gSaveData.GetSaveValue(0x25) == 1) {
        gBrowserTable.Load(0x9b6);
    } else {
        gBrowserTable.Load(0x9b5);
    }
    gBrowserNameOrderTable.Load(0x9b7);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_2b84 = gBrowserTable.mUnk_00.GetRowCount();
    for (v2 = 0; v2 < mUnk_2b84; v2++) {
        mUnk_23b4[v2] = -1;
    }
    mUnk_2b88 = mUnk_2b84;
    mUnk_2b8c = 0;
    mUnk_2b90 = 0;
    v1 = &gMessageFiles;
    mUnk_20 = 0;
    mUnk_24 = -1;
    mUnk_2bd8 = 0;
    v1->FindOrLoad(0x1000105);
    v1->FindOrLoad(0x10000e4);
    v1->FindOrLoad(0x100010c);
    v1->FindOrLoad(0x1000106);
    v1->FindOrLoad(0x1000108);
    v1->FindOrLoad(0x1000109);
    v1->FindOrLoad(0x100003d);
    mUnk_2c.Init(1, 0);
    mUnk_2c.StartLoadMenu(0, 0x1378, 0x2b00, 0x4000, 0, 1, 0);
    mUnk_2c.InitLabelTextBox(0, 29, 0, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 30, 1, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 13, 0, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 14, 1, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 15, 2, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 16, 3, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 17, 4, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 18, 5, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 19, 6, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 20, 7, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 21, 8, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 22, 9, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 23, 10, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 24, 11, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 25, 12, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 26, 13, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 27, 14, 0x1000115, -1, -1);
    mUnk_2c.InitLabelTextBox(0, 28, 15, 0x1000115, -1, -1);
    mUnk_2c.SetComponentPosition(0, 13, mUnk_2c.GetComponentX(0, 13), mUnk_2c.GetComponentY(0, 13) + 1);
    mUnk_2c.SetComponentPosition(0, 14, mUnk_2c.GetComponentX(0, 14), mUnk_2c.GetComponentY(0, 14) - 2);
    mUnk_2c.SetComponentPosition(0, 15, mUnk_2c.GetComponentX(0, 15), mUnk_2c.GetComponentY(0, 15) - 2);
    mUnk_2c.SetComponentPosition(0, 16, mUnk_2c.GetComponentX(0, 16), mUnk_2c.GetComponentY(0, 16) - 1);
    mUnk_2c.SetComponentPosition(0, 17, mUnk_2c.GetComponentX(0, 17), mUnk_2c.GetComponentY(0, 17) - 2);
    mUnk_2c.SetComponentPosition(0, 18, mUnk_2c.GetComponentX(0, 18), mUnk_2c.GetComponentY(0, 18) - 1);
    mUnk_2c.SetComponentPosition(0, 19, mUnk_2c.GetComponentX(0, 19), mUnk_2c.GetComponentY(0, 19) - 2);
    mUnk_2c.SetComponentPosition(0, 20, mUnk_2c.GetComponentX(0, 20), mUnk_2c.GetComponentY(0, 20) - 2);
    mUnk_2c.SetComponentPosition(0, 21, mUnk_2c.GetComponentX(0, 21), mUnk_2c.GetComponentY(0, 21) - 2);
    mUnk_2c.SetComponentPosition(0, 22, mUnk_2c.GetComponentX(0, 22), mUnk_2c.GetComponentY(0, 22) - 2);
    mUnk_2c.SetComponentPosition(0, 23, mUnk_2c.GetComponentX(0, 23), mUnk_2c.GetComponentY(0, 23) - 2);
    mUnk_2c.SetComponentPosition(0, 24, mUnk_2c.GetComponentX(0, 24), mUnk_2c.GetComponentY(0, 24) - 2);
    mUnk_2c.SetComponentPosition(0, 25, mUnk_2c.GetComponentX(0, 25), mUnk_2c.GetComponentY(0, 25) - 2);
    mUnk_2c.SetComponentPosition(0, 26, mUnk_2c.GetComponentX(0, 26), mUnk_2c.GetComponentY(0, 26) - 2);
    mUnk_2c.SetComponentPosition(0, 27, mUnk_2c.GetComponentX(0, 27), mUnk_2c.GetComponentY(0, 27) - 2);
    mUnk_2c.SetComponentPosition(0, 28, mUnk_2c.GetComponentX(0, 28), mUnk_2c.GetComponentY(0, 28) - 2);
    v3 = gSaveData.GetSceneArg(0);
    v4 = gSaveData.GetSceneArg(1);
    v5 = gSaveData.GetSceneArg(2);
    v6 = gSaveData.GetSceneArg(3);
    v7 = gSaveData.GetSceneArg(4);
    if (v3 == 0) {
        mUnk_2b94 = 0;
    } else {
        mUnk_14 = v4;
        mUnk_18 = v5;
        mUnk_2b94 = v3 - 1;
    }
    func_ov008_020d28a4(mUnk_14);
    mUnk_2c.CreateScrollList(7, mUnk_2b88, 256, 16, 40, 208, 112, 6, 7, 8, 9, 2);
    mUnk_2c.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
    if (v3 == 0) {
        for (v2 = 0; v2 < 7; v2++) {
            func_ov008_020d260c(v2, v2);
        }
    } else {
        for (v2 = v6; v2 < 7; v2++) {
            func_ov008_020d260c(v2, v2);
        }
        mUnk_2c.SetListScrollAndRow(v6, v7);
        func_ov008_020d286c();
    }
    if (mUnk_14 == 0) {
        mUnk_2c.PrintLabelText(0, 14, v1->GetMessage(0x1000105, 6), 40, 2, 5, 1, 0);
    } else {
        mUnk_2c.PrintLabelText(0, 14, v1->GetMessage(0x1000105, 8), 40, 2, 5, 1, 0);
    }
    OS_SPrintf(v8, "%03d", mUnk_2b8c);
    mUnk_2c.PrintLabelText(0, 15, v8, 16, 2, 5, 1, 0);
    mUnk_2c.SetButtonPriority(0, 10, 1);
    func_ov008_020d3024();
    func_ov008_020d30ac();
    gSaveData.SetSceneArg(1, -1);
    mUnk_2b98.Init();
    mUnk_2b98.InitContents();
    mUnk_2b98.SetPokemonId(mUnk_23b4[0]);
    mUnk_2b98.ReloadPokemon();
    func_ov008_020d3e74();
    mUnk_2c.SetScrollListEnabled(0);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, 1);
    gScreenFaders.StartFadeIn(1, 30, 1);
}

void CBrowserScene::ReleaseResource() {
    gMessageFiles.UnloadAll();
    mUnk_2c.Release();
    gBrowserTable.Unload();
    gBrowserNameOrderTable.Unload();
}

s32 CBrowserScene::Update() {
    SoundManager *a = &gSoundManager;
    s32 b;
    s32 c;
    s32 d;
    u16 e;

    if (mUnk_10 == -1) {
        if (gScreenFaders.IsFading(0) != 0) {
            mUnk_2c.Update(0x1000);
            if (mUnk_2b98.mIsReloadPending == FALSE && mUnk_1c == 0) {
                c = mUnk_23b4[mUnk_2c.GetScrollSelectedIndex()];
                if (c != mUnk_2b98.mPokemonId) {
                    mUnk_2b98.SetPokemonId(c);
                    func_ov008_020d3e74();
                }
            } else if (mUnk_2b98.mIsReloadPending == TRUE) {
                mUnk_2b98.ReloadPokemon();
            }
            return -2;
        }
        mUnk_10 = 0;
        mUnk_2c.SetScrollListEnabled(1);
    }
    mUnk_2c.Update(0x1000);
    if (mUnk_2b98.mIsReloadPending == FALSE && mUnk_1c == 0) {
        c = mUnk_23b4[mUnk_2c.GetScrollSelectedIndex()];
        if (c != mUnk_2b98.mPokemonId) {
            mUnk_2b98.SetPokemonId(c);
            func_ov008_020d3e74();
        }
    } else if (mUnk_2b98.mIsReloadPending == TRUE) {
        mUnk_2b98.ReloadPokemon();
    }
    func_ov008_020d286c();
    if (mUnk_2bd8 == 1) {
        func_ov008_020d30ac();
        return -2;
    }
    if (mUnk_10 == 0) {
        switch (mUnk_1c) {
            case 0:
                b = func_ov008_020d1644();
                break;
            case 1:
                b = func_ov008_020d164c();
                break;
            case 2:
                b = func_ov008_020d1818();
                break;
            case 3:
                b = func_ov008_020d1a7c();
                break;
        }
    }
    if (mUnk_10 == 0 && b == 0) {
        if (func_ov008_020d3f9c() == 1) {
            return -2;
        }
        if (mUnk_2c.IsScreenMoving(0) == 1) {
            return -2;
        }
        switch (mUnk_2c.GetPressedButtonId(1)) {
            case 0:
                if (mUnk_1c != 0 || mUnk_14 != 0) {
                    mUnk_14 = 0;
                    mUnk_18 = 0;
                    a->StartSeqArc(0xf1);
                    mUnk_1c = 0;
                    func_ov008_020d28a4(mUnk_14);
                    mUnk_2c.ResetScrollList(mUnk_2b88);
                    for (d = 0; d < 7; d++) {
                        func_ov008_020d260c(d, d);
                    }
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 1:
                if (mUnk_1c != 1) {
                    mUnk_14 = 1;
                    a->StartSeqArc(0xf1);
                    mUnk_1c = 1;
                    mUnk_2b98.SetPokemonId(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 2:
                if (mUnk_1c != 2) {
                    mUnk_14 = 2;
                    a->StartSeqArc(0xf1);
                    mUnk_1c = 2;
                    mUnk_2b98.SetPokemonId(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 3:
                if (mUnk_1c != 3) {
                    mUnk_14 = 3;
                    a->StartSeqArc(0xf1);
                    mUnk_1c = 3;
                    mUnk_2b98.SetPokemonId(-1);
                    func_ov008_020d41c8();
                    func_ov008_020d3024();
                    return -2;
                }
                break;
            case 5:
                a->StartSeqArc(0xe7);
                mUnk_2c.SetButtonAnimation(0, 5, 1);
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mUnk_10 = 5;
                mUnk_2bd4 = SCENE_ID_FIELD_MENU;
                mUnk_2c.SetScrollListEnabled(0);
                return -2;
        }
        e = gKeyInput.GetPadKey()->mPressed;
        if ((u16) (e & 2)) {
            a->StartSeqArc(0xe7);
            mUnk_2c.SetButtonAnimation(0, 5, 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_2bd4 = SCENE_ID_FIELD_MENU;
            mUnk_2c.SetScrollListEnabled(0);
            return -2;
        }
        if ((u16) (e & 0x200)) {
            a->StartSeqArc(0xf1);
            if (mUnk_14 == 0) {
                mUnk_1c = mUnk_14 = 3;
            } else {
                mUnk_1c = mUnk_14 = mUnk_14 - 1;
            }
            if (mUnk_1c == 0) {
                mUnk_14 = 0;
                mUnk_18 = 0;
                func_ov008_020d28a4(mUnk_14);
                mUnk_2c.ResetScrollList(mUnk_2b88);
                for (d = 0; d < 7; d++) {
                    func_ov008_020d260c(d, d);
                }
            } else {
                mUnk_2b98.SetPokemonId(-1);
                func_ov008_020d41c8();
            }
            func_ov008_020d3024();
            return -2;
        }
        if ((u16) (e & 0x100)) {
            a->StartSeqArc(0xf1);
            if (mUnk_14 == 3) {
                mUnk_1c = mUnk_14 = 0;
            } else {
                mUnk_1c = mUnk_14 = mUnk_14 + 1;
            }
            if (mUnk_1c == 0) {
                mUnk_14 = 0;
                mUnk_18 = 0;
                func_ov008_020d28a4(mUnk_14);
                mUnk_2c.ResetScrollList(mUnk_2b88);
                for (d = 0; d < 7; d++) {
                    func_ov008_020d260c(d, d);
                }
            } else {
                mUnk_2b98.SetPokemonId(-1);
                func_ov008_020d41c8();
            }
            func_ov008_020d3024();
            return -2;
        }
    }
    if (mUnk_10 == 5 && gScreenFaders.IsFading(0) == 0) {
        if (mUnk_2bd4 == SCENE_ID_FIELD_MENU) {
            gSaveData.SetSceneArg(0, 5);
        } else {
            gSaveData.SetSceneArg(0, (s16) (mUnk_2b94 + 1));
            gSaveData.SetSceneArg(1, (s16) mUnk_14);
            gSaveData.SetSceneArg(2, (s16) mUnk_18);
            gSaveData.SetSceneArg(3, (s16) mUnk_2c.GetListScroll());
            gSaveData.SetSceneArg(4, (s16) mUnk_2c.GetListRow());
            gSaveData.SetSceneArg(5, (s16) mUnk_23b4[mUnk_2c.GetScrollSelectedIndex()]);
        }
        return mUnk_2bd4;
    }
    return -2;
}

s32 CBrowserScene::func_ov008_020d1644() {
    return 0;
}

s32 CBrowserScene::func_ov008_020d164c() {
    s32 v1;
    class SoundManager *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_28;
    v2 = &gSoundManager;
    if (v1 != 0) {
        v3 = v1 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 1;
            mUnk_18 = mUnk_20;
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.ResetScrollList(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c(v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.IsScreenMoving(0) == 1) {
        return 1;
    }
    if (mUnk_2c.GetPressedButtonId(1) == 0xa) {
        v2->StartSeqArc(0xe6);
        mUnk_2c.SetButtonAnimation(0, 0xa, 1);
        v5 = mUnk_2c.GetComponentX(0, 0x11);
        mUnk_2c.SetComponentPosition(0, 0x11, v5, mUnk_2c.GetComponentY(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & 1) != 0) {
        v2->StartSeqArc(0xe6);
        mUnk_2c.SetButtonAnimation(0, 0xa, 1);
        v6 = mUnk_2c.GetComponentX(0, 0x11);
        mUnk_2c.SetComponentPosition(0, 0x11, v6, mUnk_2c.GetComponentY(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    return func_ov008_020d1d18() != 0;
}

s32 CBrowserScene::func_ov008_020d1818() {
    s32 v1;
    class SoundManager *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_28;
    v2 = &gSoundManager;
    if (v1 != 0) {
        v3 = v1 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 2;
            mUnk_18 = mUnk_20;
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.ResetScrollList(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c(v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.IsScreenMoving(0) == 1) {
        return 1;
    }
    if (mUnk_2c.GetPressedButtonId(1) == 0xa) {
        v2->StartSeqArc(0xe6);
        mUnk_2c.SetButtonAnimation(0, 0xa, 1);
        v5 = mUnk_2c.GetComponentX(0, 0x11);
        mUnk_2c.SetComponentPosition(0, 0x11, v5, mUnk_2c.GetComponentY(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & 1) != 0) {
        v2->StartSeqArc(0xe6);
        mUnk_2c.SetButtonAnimation(0, 0xa, 1);
        v6 = mUnk_2c.GetComponentX(0, 0x11);
        mUnk_2c.SetComponentPosition(0, 0x11, v6, mUnk_2c.GetComponentY(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if (func_ov008_020d1d18() != 0) {
        if (mUnk_24 != mUnk_20) {
            mUnk_2c.ClearLabel(0, 0x10, 0);
            mUnk_2c.PrintLabelText(0, 0x10, ((gMessageFiles.GetMessage(0x1000106, mUnk_20 + 1))), 0x28, 2, 1, 1, 0);
        }
        return 1;
    }
    return 0;
}

struct Unkov008_020d42f4B {
    /* 00 */ s32 mUnk_00[11];
};

struct Unkov008_020d1a7cZ {
    /* 00 */ struct Unkov008_020d42f4B mUnk_00;
};

s32 CBrowserScene::func_ov008_020d1a7c() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov008_020d1a7cZ sp14 = {0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11};
    SoundManager *pS = &gSoundManager;

    v2 = mUnk_28;
    if (v2 != 0) {
        v3 = v2 - 1;
        mUnk_28 = v3;
        if (v3 == 0) {
            mUnk_14 = 3;
            mUnk_18 = sp14.mUnk_00.mUnk_00[mUnk_20];
            mUnk_1c = 0;
            func_ov008_020d28a4(mUnk_14);
            mUnk_2c.ResetScrollList(mUnk_2b88);
            for (v4 = 0; v4 < 7; v4++) {
                func_ov008_020d260c(v4, v4);
            }
            func_ov008_020d3024();
        }
        return 1;
    }
    if (mUnk_2c.IsScreenMoving(0) == 1) {
        return 1;
    }
    if (mUnk_2c.GetPressedButtonId(1) == 0xa) {
        pS->StartSeqArc(0xe6);
        mUnk_2c.SetButtonAnimation(0, 0xa, 1);
        v5 = mUnk_2c.GetComponentX(0, 0x11);
        mUnk_2c.SetComponentPosition(0, 0x11, v5, mUnk_2c.GetComponentY(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & 1) != 0) {
        pS->StartSeqArc(0xe6);
        mUnk_2c.SetButtonAnimation(0, 0xa, 1);
        v6 = mUnk_2c.GetComponentX(0, 0x11);
        mUnk_2c.SetComponentPosition(0, 0x11, v6, mUnk_2c.GetComponentY(0, 0x11) + 1);
        mUnk_28 = 0xa;
        return 1;
    }
    if (func_ov008_020d1d18() != 0) {
        if (mUnk_24 != mUnk_20) {
            mUnk_2c.ClearLabel(0, 0x10, 0);
            mUnk_2c.PrintLabelText(0, 0x10, (gMessageFiles.GetMessage(0x1000108, sp14.mUnk_00.mUnk_00[mUnk_20] + 1)),
                                   0x28, 2, 1, 1, 0);
        }
        return 1;
    }
    return 0;
}

s32 CBrowserScene::func_ov008_020d1d18() {
    s32 a[10] = {40, 72, 104, 136, 168, 40, 72, 104, 136, 168};
    s32 b[10] = {60, 60, 60, 60, 60, 92, 92, 92, 92, 92};
    SoundManager *t = &gSoundManager;
    s32 c[18] = {24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184};
    s32 d[18] = {56, 56, 56, 56, 56, 56, 80, 80, 80, 80, 80, 80, 104, 104, 104, 104, 104, 104};
    mUnk_24 = mUnk_20;
    CTouchPanel *p = gTouchInput.GetTouchPanel();
    if (p->mPressed) {
        s32 e = p->mX;
        s32 f = p->mY;
        switch (mUnk_1c) {
            case 1:
                for (s32 i = 0; i < 9; i++) {
                    s32 g = a[i];
                    s32 h = b[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x20;
                    if (e > g && e < j && f > h && f < k) {
                        t->StartSeqArc(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.SetComponentPosition(0, 11, a[mUnk_20], b[mUnk_20]);
                        return 1;
                    }
                }
                break;
            case 2:
                for (s32 i = 0; i < 18; i++) {
                    s32 g = c[i];
                    s32 h = d[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x18;
                    if (e > g && e < j && f > h && f < k) {
                        t->StartSeqArc(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                        return 1;
                    }
                }
                break;
            case 3:
                for (s32 i = 0; i < 11; i++) {
                    s32 g = c[i];
                    s32 h = d[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x18;
                    if (e > g && e < j && f > h && f < k) {
                        t->StartSeqArc(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                        return 1;
                    }
                }
                break;
        }
    }
    CPadKey *q = gKeyInput.GetPadKey();
    switch (mUnk_1c) {
        case 1:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 4) {
                t->StartSeqArc(0xf2);
                mUnk_20 -= 5;
                mUnk_2c.SetComponentPosition(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 5) {
                t->StartSeqArc(0xf2);
                mUnk_20 += 5;
                if (mUnk_20 == 9) {
                    mUnk_20 = 8;
                }
                mUnk_2c.SetComponentPosition(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 4 &&
                mUnk_20 != 8) {
                t->StartSeqArc(0xf2);
                mUnk_20 += 1;
                mUnk_2c.SetComponentPosition(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 5) {
                t->StartSeqArc(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.SetComponentPosition(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            break;
        case 2:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 5) {
                t->StartSeqArc(0xf2);
                mUnk_20 -= 6;
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 12) {
                t->StartSeqArc(0xf2);
                mUnk_20 += 6;
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 5 &&
                mUnk_20 != 11 && mUnk_20 != 17) {
                t->StartSeqArc(0xf2);
                mUnk_20 += 1;
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 6 && mUnk_20 != 12) {
                t->StartSeqArc(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            break;
        case 3:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 5) {
                t->StartSeqArc(0xf2);
                mUnk_20 -= 6;
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 6) {
                t->StartSeqArc(0xf2);
                mUnk_20 += 6;
                if (mUnk_20 == 11) {
                    mUnk_20 = 10;
                }
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 5 &&
                mUnk_20 != 11 && mUnk_20 != 17) {
                t->StartSeqArc(0xf2);
                mUnk_20 += 1;
                if (mUnk_20 == 11) {
                    mUnk_20 = 5;
                }
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 6 && mUnk_20 != 12) {
                t->StartSeqArc(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.SetComponentPosition(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            break;
    }
    return 0;
}

void CBrowserScene::Draw() {
    mUnk_2c.Draw();
}

void CBrowserScene::func_v5() {}

void CBrowserScene::UpdateAfterVBlank(s32 a1) {
    mUnk_2c.ArrangeText();
}

s32 CBrowserScene::func_ov008_020d260c(s32 a1, s32 a2) {
    class MessageFiles *v2;
    PokeParam *v7;
    s32 v4;
    s32 v1;
    s32 v5;
    s32 v6;
    char v3[4];

    v1 = mUnk_23b4[a2];
    v2 = &gMessageFiles;
    mUnk_2c.ClearLabelArea(0, 0x1d, 0, 0, a1 * 0x10, 0x40, 0x10);
    mUnk_2c.ClearLabelArea(0, 0x1e, 0, 0, a1 * 0x10, 0x40, 0x10);
    mUnk_2c.QueueScreenCopy(0, (a1 * 5 + 0x4a));
    v4 = mUnk_2b88;
    if (v4 <= a1) {
        return v4;
    }
    v5 = func_ov008_020d2fcc(v1);
    if (v5 <= 0x12d) {
        v6 = (a1 << 4) + 1;
        mUnk_2c.PrintLabelText(0, 0x1d, v2->GetMessage(0x10000e4, 5), 6, v6, 1, 0, 0);
    } else {
        v5 -= 0x12d;
        v6 = (a1 << 4) + 1;
        mUnk_2c.PrintLabelText(0, 0x1d, v2->GetMessage(0x10000e4, 7), 6, v6, 1, 0, 0);
    }
    OS_SPrintf(v3, "%03d", v5);
    mUnk_2c.PrintLabelText(0, 0x1d, v3, 0x13, v6, 1, 0, 0);
    v7 = gPokeParamTable.GetEntry(v1);
    s32 v8 = gSaveData.GetBrowserEntry(v7->mBrowserNumber)->mUnk_00;
    v8 > 0 ? mUnk_2c.PrintLabelText(0, 0x1e, v2->GetMessage(0x100010c, v7->mBrowserNumber), 3, v6, 1, 0, 1)
           : mUnk_2c.PrintLabelText(0, 0x1e, v2->GetMessage(0x100010c, 0), 3, v6, 1, 0, 0);
    if (v8 <= 2) {
        return;
    }
    mUnk_2c.QueueScreenCopy(0, v8 - 2 + (a1 * 5 + 0x4a));
}

void CBrowserScene::func_ov008_020d286c() {
    struct Vec2 *v2;

    while (TRUE) {
        v2 = mUnk_2c.GetScrollRowToRedraw();
        if (!v2) {
            break;
        }
        func_ov008_020d260c(v2->mX, v2->mY);
        v2->mX = -1;
        v2->mY = -1;
    }
}

void CBrowserScene::func_ov008_020d28a4(s32 a1) {
    char b20[4];

    mUnk_2b88 = 0;
    mUnk_2b90 = 0;
    mUnk_2b8c = 0;
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        mUnk_23b4[v1] = -1;
    }
    mUnk_2c.ResetPressedId();
    switch (a1) {
        case 0:
            func_ov008_020d2a84(mUnk_18);
            break;
        case 1:
            func_ov008_020d2b4c(mUnk_18);
            break;
        case 2:
            func_ov008_020d2db8(mUnk_18);
            break;
        case 3:
            func_ov008_020d2e78(mUnk_18);
            break;
    }
    MessageFiles *m = &gMessageFiles;
    mUnk_2c.ClearLabel(0, 0xe, 0);
    mUnk_2c.ClearLabel(0, 0xf, 0);
    if (mUnk_14 == 0) {
        mUnk_2c.PrintLabelText(0, 0xe, m->GetMessage(0x1000105, 6), 0x28, 2, 5, 1, 0);
    } else {
        mUnk_2c.PrintLabelText(0, 0xe, m->GetMessage(0x1000105, 8), 0x28, 2, 5, 1, 0);
    }
    OS_SPrintf(b20, "%03d", mUnk_2b8c);
    mUnk_2c.PrintLabelText(0, 0xf, b20, 0x10, 2, 5, 1, 0);
    mUnk_2b90 = mUnk_23b4[0];
}

void CBrowserScene::func_ov008_020d2a84(s32 a1) {
    s32 v1 = 0;
    for (s32 i = 0; i < mUnk_2b84; i++) {
        BrowserRow *v5 = gBrowserTable.GetEntry(i);
        s32 v6 = gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(v5->mPokemonId))->mBrowserNumber)->mUnk_00;
        mUnk_23b4[mUnk_2b88] = v5->mPokemonId;
        mUnk_2b88++;
        if (v6 > 0) {
            v1 = mUnk_2b88;
        }
        if (v6 > 2) {
            mUnk_2b8c++;
        }
    }
    mUnk_2b88 = v1;
    mUnk_2b94 = mUnk_2b8c;
}

void CBrowserScene::func_ov008_020d2b4c(s32 a1) {
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        struct BrowserNameOrderRow *v4 = gBrowserNameOrderTable.GetEntry(v1);
        switch (gSaveData.GetLanguage()) {
            case 1: {
                s32 v6 = gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(v4->mPokemonIdLanguage1))->mBrowserNumber)
                             ->mUnk_00;
                if (v6 > 0 && a1 == v4->mNameGroupLanguage1) {
                    mUnk_23b4[mUnk_2b88] = v4->mPokemonIdLanguage1;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 2: {
                s32 v6 = gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(v4->mPokemonIdLanguage2))->mBrowserNumber)
                             ->mUnk_00;
                if (v6 > 0 && a1 == v4->mNameGroupLanguage2) {
                    mUnk_23b4[mUnk_2b88] = v4->mPokemonIdLanguage2;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 3: {
                s32 v6 = gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(v4->mPokemonIdLanguage3))->mBrowserNumber)
                             ->mUnk_00;
                if (v6 > 0 && a1 == v4->mNameGroupLanguage3) {
                    mUnk_23b4[mUnk_2b88] = v4->mPokemonIdLanguage3;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 4: {
                s32 v6 = gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(v4->mPokemonIdLanguage4))->mBrowserNumber)
                             ->mUnk_00;
                if (v6 > 0 && a1 == v4->mNameGroupLanguage4) {
                    mUnk_23b4[mUnk_2b88] = v4->mPokemonIdLanguage4;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
            case 5: {
                s32 v6 = gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(v4->mPokemonIdLanguage5))->mBrowserNumber)
                             ->mUnk_00;
                if (v6 > 0 && a1 == v4->mNameGroupLanguage5) {
                    mUnk_23b4[mUnk_2b88] = v4->mPokemonIdLanguage5;
                    mUnk_2b88++;
                    mUnk_2b8c++;
                }
                break;
            }
        }
    }
}

void CBrowserScene::func_ov008_020d2db8(s32 a1) {
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        BrowserRow *v4 = gBrowserTable.GetEntry(v1);
        PokeParam *v5 = gPokeParamTable.GetEntry(v4->mPokemonId);
        s32 v6 = gSaveData.GetBrowserEntry(v5->mBrowserNumber)->mUnk_00;
        if (v6 > 2 && a1 == v5->mAssistKind) {
            mUnk_23b4[mUnk_2b88] = v4->mPokemonId;
            mUnk_2b88++;
            mUnk_2b8c++;
        }
    }
}

void CBrowserScene::func_ov008_020d2e78(s32 a1) {
    s32 count[6] = {0};
    s32 ids[6][30];
    for (s32 v1 = 0; v1 < mUnk_2b84; v1++) {
        BrowserRow *v5 = gBrowserTable.GetEntry(v1);
        PokeParam *v6 = gPokeParamTable.GetEntry(v5->mPokemonId);
        s32 v7 = gSaveData.GetBrowserEntry(v6->mBrowserNumber)->mUnk_00;
        if (v7 > 2 && a1 == v6->mFieldMoveKind) {
            s32 v8 = v6->mFieldMoveLevel;
            ids[v8][count[v8]] = v5->mPokemonId;
            count[v8]++;
            mUnk_2b88++;
            mUnk_2b8c++;
        }
    }
    s32 v10 = 0;
    for (s32 i = 0; i < 6; i++) {
        for (s32 j = 0; j < count[i]; j++) {
            mUnk_23b4[v10] = ids[i][j];
            v10++;
        }
    }
}

s32 CBrowserScene::func_ov008_020d2fcc(s32 a1) {
    s32 v1;
    struct BrowserRow *v2;

    for (v1 = 0; v1 < mUnk_2b84; v1++) {
        v2 = gBrowserTable.GetEntry(v1);
        if (a1 == v2->mPokemonId) {
            return v2->mShownNumber;
        }
    }
    return 0;
}

void CBrowserScene::func_ov008_020d3024() {
    s32 v1;

    mUnk_20 = 0;
    mUnk_2c.ResetComponentPosition(0, 0xb);
    mUnk_2c.ResetComponentPosition(0, 0xc);
    mUnk_2bd8 = 1;
    v1 = mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d30fc();
            break;
        case 1:
            func_ov008_020d34b0();
            break;
        case 2:
            func_ov008_020d37f0();
            break;
        case 3:
            func_ov008_020d3b20();
            break;
    }
}

void CBrowserScene::func_ov008_020d30ac() {
    s32 v1;

    mUnk_2bd8 = 0;
    v1 = mUnk_1c;
    switch (v1) {
        case 0:
            func_ov008_020d3370();
            break;
        case 1:
            func_ov008_020d369c();
            break;
        case 2:
            func_ov008_020d39b8();
            break;
        case 3:
            func_ov008_020d3d0c();
            break;
    }
}

void CBrowserScene::func_ov008_020d30fc() {
    s32 v1;

    v1 = mUnk_14;
    switch (v1) {
        case 0:
            mUnk_2c.SetButtonAnimation(0, 4, 0xc);
            mUnk_2c.SetButtonAnimation(0, 0, 0);
            mUnk_2c.SetButtonAnimation(0, 1, 4);
            mUnk_2c.SetButtonAnimation(0, 2, 7);
            mUnk_2c.SetButtonAnimation(0, 3, 0xa);
            break;
        case 1:
            mUnk_2c.SetButtonAnimation(0, 4, 0xd);
            mUnk_2c.SetButtonAnimation(0, 0, 1);
            mUnk_2c.SetButtonAnimation(0, 1, 3);
            mUnk_2c.SetButtonAnimation(0, 2, 7);
            mUnk_2c.SetButtonAnimation(0, 3, 0xa);
            break;
        case 2:
            mUnk_2c.SetButtonAnimation(0, 4, 0xf);
            mUnk_2c.SetButtonAnimation(0, 0, 1);
            mUnk_2c.SetButtonAnimation(0, 1, 4);
            mUnk_2c.SetButtonAnimation(0, 2, 6);
            mUnk_2c.SetButtonAnimation(0, 3, 0xa);
            break;
        case 3:
            mUnk_2c.SetButtonAnimation(0, 4, 0xe);
            mUnk_2c.SetButtonAnimation(0, 0, 1);
            mUnk_2c.SetButtonAnimation(0, 1, 4);
            mUnk_2c.SetButtonAnimation(0, 2, 7);
            mUnk_2c.SetButtonAnimation(0, 3, 9);
            break;
    }
    mUnk_2c.SetButtonVisible(0, 6, 1);
    mUnk_2c.SetButtonVisible(0, 7, 1);
    mUnk_2c.SetButtonVisible(0, 0xa, 0);
    mUnk_2c.SetButtonVisible(0, 0xb, 0);
    mUnk_2c.SetButtonVisible(0, 0xc, 0);
    mUnk_2c.QueueScreenCopy(0, 0x9a);
    mUnk_2c.QueueScreenCopy(0, 0x9b);
    func_ov008_020d3e74();
    if (mUnk_2bd0 != 1) {
        return;
    }
    mUnk_2c.QueueScreenCopy(0, 0x9e);
}

void CBrowserScene::func_ov008_020d3370() {
    class MessageFiles *v1;
    s32 v2;

    v1 = &gMessageFiles;
    mUnk_2c.SetScrollListEnabled(1);
    GX_SetVisiblePlane(0x17);
    mUnk_2c.ClearLabel(0, 0xd, 0);
    mUnk_2c.PrintLabelText(0, 0xd, gMessageFiles.GetMessage(0x1000105, mUnk_14 + 1), 0x28, 1, 3, 1, 0);
    if (mUnk_2bd0 == 1) {
        mUnk_2c.PrintLabelText(0, 0x12, v1->GetMessage(0x1000105, 5), 0x21, 2, 1, 1, 0);
    }
    mUnk_2c.ClearLabel(0, 0x10, 0);
    mUnk_2c.ClearLabel(0, 0x11, 0);
    for (v2 = 0; v2 < 0xa; v2++) {
        mUnk_2c.ClearLabel(0, v2 + 0x13, 0);
    }
}

void CBrowserScene::func_ov008_020d34b0() {
    s32 v1;
    s32 v2;
    s32 v3;

    mUnk_2c.SetScrollListEnabled(0);
    mUnk_2c.SetButtonAnimation(0, 4, 0xd);
    mUnk_2c.SetButtonAnimation(0, 0, 1);
    mUnk_2c.SetButtonAnimation(0, 1, 3);
    mUnk_2c.SetButtonAnimation(0, 2, 7);
    mUnk_2c.SetButtonAnimation(0, 3, 0xa);
    mUnk_2c.SetButtonVisible(0, 6, 0);
    mUnk_2c.SetButtonVisible(0, 7, 0);
    mUnk_2c.SetButtonVisible(0, 8, 0);
    mUnk_2c.SetButtonVisible(0, 9, 0);
    mUnk_2c.SetButtonAnimation(0, 0xa, 0);
    mUnk_2c.SetButtonVisible(0, 0xa, 1);
    mUnk_2c.SetButtonVisible(0, 0xb, 1);
    mUnk_2c.SetButtonVisible(0, 0xc, 0);
    mUnk_2c.QueueScreenCopy(0, 0x9c);
    mUnk_2c.QueueScreenCopy(0, 0x9d);
    mUnk_2c.QueueScreenCopy(0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        mUnk_2c.QueueScreenCopy(0, v1 + 0x38);
    }
    for (v2 = 0; v2 < 9; v2++) {
        mUnk_2c.QueueScreenCopy(0, v2);
    }
    mUnk_2c.ResetComponentPosition(0, 0x11);
    v3 = mUnk_2c.GetComponentX(0, 0x11);
    mUnk_2c.SetComponentPosition(0, 0x11, v3, mUnk_2c.GetComponentY(0, 0x11) - 2);
}

void CBrowserScene::func_ov008_020d369c() {
    MessageFiles *v1;
    s32 v2;

    v1 = &gMessageFiles;
    GX_SetVisiblePlane(0x1a);
    mUnk_2c.ClearLabel(0, 0xd, 0);
    mUnk_2c.PrintLabelText(0, 0xd, v1->GetMessage(0x1000105, 2), 0x28, 1, 3, 1, 0);
    mUnk_2c.ClearLabel(0, 0x12, 0);
    mUnk_2c.ClearLabel(0, 0x10, 0);
    mUnk_2c.PrintLabelText(0, 0x11, v1->GetMessage(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v2 = 0; v2 < 9; v2++) {
        mUnk_2c.PrintLabelText(0, v2 + 0x13, (v1->GetMessage(0x1000105, v2 + 9)), 8, 3, 1, 1, 0);
    }
}

void CBrowserScene::func_ov008_020d37f0() {
    s32 v1;
    s32 v2;

    mUnk_2c.SetScrollListEnabled(0);
    mUnk_2c.SetButtonAnimation(0, 4, 0xf);
    mUnk_2c.SetButtonAnimation(0, 0, 1);
    mUnk_2c.SetButtonAnimation(0, 1, 4);
    mUnk_2c.SetButtonAnimation(0, 2, 6);
    mUnk_2c.SetButtonAnimation(0, 3, 0xa);
    mUnk_2c.SetButtonVisible(0, 6, 0);
    mUnk_2c.SetButtonVisible(0, 7, 0);
    mUnk_2c.SetButtonVisible(0, 8, 0);
    mUnk_2c.SetButtonVisible(0, 9, 0);
    mUnk_2c.SetButtonAnimation(0, 0xa, 0);
    mUnk_2c.SetButtonVisible(0, 0xa, 1);
    mUnk_2c.SetButtonVisible(0, 0xb, 0);
    mUnk_2c.SetButtonVisible(0, 0xc, 1);
    mUnk_2c.QueueScreenCopy(0, 0x9c);
    mUnk_2c.QueueScreenCopy(0, 0x9d);
    mUnk_2c.QueueScreenCopy(0, 0xa0);
    for (v1 = 0; v1 < 0x12; v1++) {
        mUnk_2c.QueueScreenCopy(0, v1 + 0x26);
    }
    mUnk_2c.ResetComponentPosition(0, 0x11);
    v2 = mUnk_2c.GetComponentX(0, 0x11);
    mUnk_2c.SetComponentPosition(0, 0x11, v2, mUnk_2c.GetComponentY(0, 0x11) - 2);
}

void CBrowserScene::func_ov008_020d39b8() {
    s32 v1;

    GX_SetVisiblePlane(0x1a);
    mUnk_2c.ClearLabel(0, 0xd, 0);
    mUnk_2c.PrintLabelText(0, 0xd, gMessageFiles.GetMessage(0x1000105, 3), 0x28, 1, 3, 1, 0);
    mUnk_2c.ClearLabel(0, 0x12, 0);
    mUnk_2c.ClearLabel(0, 0x10, 0);
    mUnk_2c.PrintLabelText(0, 0x10, gMessageFiles.GetMessage(0x1000106, mUnk_20 + 1), 0x28, 2, 1, 1, 0);
    mUnk_2c.PrintLabelText(0, 0x11, gMessageFiles.GetMessage(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        mUnk_2c.ClearLabel(0, v1 + 0x13, 0);
    }
}

void CBrowserScene::func_ov008_020d3b20() {
    s32 v1;
    s32 v2;
    s32 v3;

    mUnk_2c.SetScrollListEnabled(0);
    mUnk_2c.SetButtonAnimation(0, 4, 0xe);
    mUnk_2c.SetButtonAnimation(0, 0, 1);
    mUnk_2c.SetButtonAnimation(0, 1, 4);
    mUnk_2c.SetButtonAnimation(0, 2, 7);
    mUnk_2c.SetButtonAnimation(0, 3, 9);
    mUnk_2c.SetButtonVisible(0, 6, 0);
    mUnk_2c.SetButtonVisible(0, 7, 0);
    mUnk_2c.SetButtonVisible(0, 8, 0);
    mUnk_2c.SetButtonVisible(0, 9, 0);
    mUnk_2c.SetButtonAnimation(0, 0xa, 0);
    mUnk_2c.SetButtonVisible(0, 0xa, 1);
    mUnk_2c.SetButtonVisible(0, 0xb, 0);
    mUnk_2c.SetButtonVisible(0, 0xc, 1);
    mUnk_2c.QueueScreenCopy(0, 0x9c);
    mUnk_2c.QueueScreenCopy(0, 0x9d);
    mUnk_2c.QueueScreenCopy(0, 0xa0);
    for (v1 = 0; v1 < 0xb; v1++) {
        mUnk_2c.QueueScreenCopy(0, v1 + 0x14);
    }
    for (v2 = 0; v2 < 7; v2++) {
        mUnk_2c.QueueScreenCopy(0, v2 + 0x43);
    }
    mUnk_2c.ResetComponentPosition(0, 0x11);
    v3 = mUnk_2c.GetComponentX(0, 0x11);
    mUnk_2c.SetComponentPosition(0, 0x11, v3, mUnk_2c.GetComponentY(0, 0x11) - 2);
}

void CBrowserScene::func_ov008_020d3d0c() {
    s32 v1;

    GX_SetVisiblePlane(0x1a);
    mUnk_2c.ClearLabel(0, 0xd, 0);
    mUnk_2c.PrintLabelText(0, 0xd, gMessageFiles.GetMessage(0x1000105, 4), 0x28, 1, 3, 1, 0);
    mUnk_2c.ClearLabel(0, 0x12, 0);
    mUnk_2c.ClearLabel(0, 0x10, 0);
    mUnk_2c.PrintLabelText(0, 0x10, gMessageFiles.GetMessage(0x1000108, mUnk_20 + 1), 0x28, 2, 1, 1, 0);
    mUnk_2c.PrintLabelText(0, 0x11, gMessageFiles.GetMessage(0x1000105, 7), 0x20, 3, 1, 1, 0);
    for (v1 = 0; v1 < 0xa; v1++) {
        mUnk_2c.ClearLabel(0, v1 + 0x13, 0);
    }
}

void CBrowserScene::func_ov008_020d3e74() {
    PokeParam *v1;

    v1 = gPokeParamTable.GetEntry(mUnk_23b4[mUnk_2c.GetScrollSelectedIndex()]);
    if (v1 == 0) {
        mUnk_2bd0 = 0;
        mUnk_2c.ClearLabel(0, 0x12, 0);
        mUnk_2c.QueueScreenCopy(0, 0xa0);
        return;
    }
    if (gSaveData.GetBrowserEntry(v1->mBrowserNumber)->mUnk_00 == 0) {
        mUnk_2bd0 = 0;
        mUnk_2c.ClearLabel(0, 0x12, 0);
        mUnk_2c.QueueScreenCopy(0, 0xa0);
        return;
    }
    mUnk_2bd0 = 1;
    mUnk_2c.PrintLabelText(0, 0x12, gMessageFiles.GetMessage(0x1000105, 5), 0x21, 2, 1, 1, 0);
    mUnk_2c.QueueScreenCopy(0, 0x9e);
}

s32 CBrowserScene::func_ov008_020d3f9c() {
    CTouchPanel *v1;
    CPadKey *v2;
    SoundManager *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (mUnk_2c.IsScreenMoving(0) == 1 || mUnk_1c != 0) {
        return 0;
    }
    v1 = gTouchInput.GetTouchPanel();
    v2 = gKeyInput.GetPadKey();
    v3 = &gSoundManager;
    if (mUnk_2bd0 == 1) {
        if (v1->mPressed != 0) {
            v4 = v1->mX;
            v5 = v1->mY;
            if (v4 >= 0x9b && v4 < 0xf7 && v5 >= 0xa5 && v5 < 0xb7) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                v3->StartSeqArc(0xe6);
                mUnk_2c.QueueScreenCopy(0, 0x9f);
                v7 = mUnk_2c.GetComponentX(0, 0x12);
                mUnk_2c.SetComponentPosition(0, 0x12, v7, mUnk_2c.GetComponentY(0, 0x12) + 1);
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mUnk_10 = 5;
                mUnk_2bd4 = SCENE_ID_MAP;
                mUnk_2c.SetScrollListEnabled(0);
                return 1;
            }
        }
        if ((u16) (v2->mPressed & 1) != 0 && mUnk_1c == 0) {
            v3->StartSeqArc(0xe6);
            mUnk_2c.QueueScreenCopy(0, 0x9f);
            v8 = mUnk_2c.GetComponentX(0, 0x12);
            mUnk_2c.SetComponentPosition(0, 0x12, v8, mUnk_2c.GetComponentY(0, 0x12) + 1);
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_2bd4 = SCENE_ID_MAP;
            mUnk_2c.SetScrollListEnabled(0);
            return 1;
        }
    }
    return 0;
}

void CBrowserScene::func_ov008_020d41c8() {
    char b20[4];

    mUnk_2c.ClearLabel(0, 0xe, 0);
    mUnk_2c.ClearLabel(0, 0xf, 0);
    mUnk_2c.PrintLabelText(0, 0xe, gMessageFiles.GetMessage(0x1000105, 6), 0x28, 2, 5, 1, 0);
    OS_SPrintf(b20, "%03d", mUnk_2b94);
    mUnk_2c.PrintLabelText(0, 0xf, b20, 0x10, 2, 5, 1, 0);
}
