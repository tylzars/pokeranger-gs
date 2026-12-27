#include "unk_plain_types.h"
#include "ov026/code_020d787c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020620e8.h"
#include "ov002/code_02108724.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d98fc.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"
#include "ov026/code_020d6390.h"
#include "main/code_02006ae4.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c000.h"
#include "main/code_0205b768.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205d0e8.h"
#include "ov026/code_020e606c.h"
#include "ov026/code_020da52c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201d73c.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "main/code_02022000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02045bb4.h"
#include "ov002/code_020d2f50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/scene_ids.h"

extern s32 data_ov026_020e6d60;

extern s32 data_ov026_020e6d60;

CMultiPlayModeSelectScene::CMultiPlayModeSelectScene() : CMultiPlayMenuScene(1) {}

CMultiPlayModeSelectScene::~CMultiPlayModeSelectScene() {}

void CMultiPlayModeSelectScene::func_v21() {
    GX_SetVisiblePlane(0x19);
    GXS_SetVisiblePlane(0x8);
}

void CMultiPlayModeSelectScene::func_v22() {
    CMultiPlayModeSelectScene *a0 = this;
    a0->func_020624e4(0xe5);
    a0->func_020624e4(0x1fb);
    a0->func_02062474(0x33, 0x32);
    a0->mUnk_2398->FindOrLoad(0x1000111);
    a0->mUnk_10.StartLoadMenu(0, 0x137f, 0x1500, 0x6000, 0, 1, 0);
    a0->mUnk_10.StartLoadMenu(1, 0x1380, 0x300, 0x8000, 0, 1, 0);
    a0->mUnk_10.SetButtonPriority(0, 1, 3);
    a0->mUnk_10.SetButtonPriority(0, 2, 3);
    a0->mUnk_10.InitLabelTextBox(0, 4, 0, 0x1000115, -1, -1);
    a0->mUnk_10.PrintLabelText(0, 4, a0->mUnk_2398->GetMessage(0x1000111, 3), 0x30, 0, 3, 1, 0);
    a0->mUnk_10.InitLabelTextBox(0, 5, 1, 0x1000115, -1, -1);
    a0->mUnk_10.PrintLabelText(0, 5, a0->mUnk_2398->GetMessage(0x1000111, 4), 0x30, 0, 3, 1, 0);
    a0->mUnk_10.InitLabelTextBox(0, 6, 2, 0x1000115, -1, -1);
    a0->mUnk_10.PrintLabelText(0, 6, a0->mUnk_2398->GetMessage(0x1000111, 2), 0, 0, 0xb, 0, 0);
    a0->mUnk_10.SetComponentPosition(0, 7, 0x36, 0x27);
}

void CMultiPlayModeSelectScene::func_v24() {
    if (func_ov026_020dadc0() != 0) {
        return;
    }
    func_ov026_020dafbc(mUnk_10.GetPressedButtonId(1));
}

s32 CMultiPlayModeSelectScene::func_ov026_020dadc0() {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = gKeyInput.GetPadKey()->mPressed;
    if ((u16) (v2 & 2) != 0) {
        func_ov026_020dafbc(0);
    } else if ((u16) (v2 & 1) != 0) {
        if (this->mUnk_10.IsButtonVisible(0, 7) != 0) {
            if (mUnk_10.GetComponentY(0, 7) == 0x27) {
                func_ov026_020dafbc(v1);
            } else {
                func_ov026_020dafbc(2);
            }
        }
    } else if ((u16) (v2 & 0x40) != 0) {
        if (this->mUnk_10.IsButtonVisible(0, 7) != 0) {
            if (mUnk_10.GetComponentY(0, 7) != 0x27) {
                func_020624f8(0xf2);
                (&mUnk_10)->SetComponentPosition(0, 7, 0x36, 0x27);
            }
        } else {
            func_020624f8(0xf2);
            mUnk_10.SetButtonVisible(0, 7, v1);
            mUnk_10.SetComponentPosition(0, 7, 0x36, 0x57);
        }
    } else if ((u16) (v2 & 0x80) != 0) {
        if (this->mUnk_10.IsButtonVisible(0, 7) != 0) {
            if (mUnk_10.GetComponentY(0, 7) != 0x57) {
                func_020624f8(0xf2);
                (&mUnk_10)->SetComponentPosition(0, 7, 0x36, 0x57);
            }
        } else {
            func_020624f8(0xf2);
            mUnk_10.SetButtonVisible(0, 7, v1);
            mUnk_10.SetComponentPosition(0, 7, 0x36, 0x27);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CMultiPlayModeSelectScene::func_ov026_020dafbc(s32 a1) {
    s32 v1;

    v1 = 1;
    switch (a1) {
        case 1:
            func_020624f8(5);
            mUnk_10.SetButtonAnimation(0, 1, 1);
            mUnk_10.SetButtonAnimation(0, 2, 0);
            mUnk_10.SetComponentPosition(0, 7, 0x36, 0x27);
            func_v27(SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK);
            break;
        case 2:
            func_020624f8(5);
            mUnk_10.SetButtonAnimation(0, v1, 0);
            mUnk_10.SetButtonAnimation(0, 2, v1);
            mUnk_10.SetComponentPosition(0, 7, 0x36, 0x57);
            func_v27(SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER);
            break;
        case 0:
            func_020624f8(6);
            mUnk_10.SetButtonAnimation(0, 0, v1);
            func_v27(v1);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}
