#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"

s32 CFieldUpperSingle::UpdateScreen() {
    s32 newIndex;
    s32 buttonFrames;
    u32 chapter;
    s32 markedMask;

    mMenuManager.Update(0x1000);
    if (mMenuNumber == 6) {
        if (mNewButtonFrames == 0 && gScreenFaders.IsFading(1) == FALSE) {
            newIndex = mNewButtonIndex;
            if (newIndex >= 0) {
                mMenuManager.SetButtonAnimation(1, newIndex, 1);
            }
            mNewButtonFrames = 1;
        }
        buttonFrames = mNewButtonFrames;
        if (buttonFrames > 0 && buttonFrames < 0x1e) {
            mNewButtonFrames = buttonFrames + 1;
        } else if (buttonFrames == 0x1e) {
            if (mNewButtonIndex >= 0) {
                gSoundManager.StartSeqArc(SE_COM_YES_01);
                mMenuManager.SetButtonAnimation(1, mNewButtonIndex, 2);
            }
            mMarkedButtonMask = mMarkedButtonMask | (1 << mNewButtonIndex);
            chapter = gSaveData.GetBlock()->mChapter;
            if (chapter == 0x21) {
                markedMask = mMarkedButtonMask;
                if ((markedMask & 0x1f) == 0x1f) {
                    mMenuManager.SetButtonVisible(1, 5, TRUE);
                    mMenuManager.SetButtonAnimation(1, 5, 6);
                } else if ((markedMask & 0xf) == 0xf) {
                    mMenuManager.SetButtonVisible(1, 5, TRUE);
                    mMenuManager.SetButtonAnimation(1, 5, 5);
                } else if ((markedMask & 7) == 7) {
                    mMenuManager.SetButtonVisible(1, 5, TRUE);
                    mMenuManager.SetButtonAnimation(1, 5, 4);
                } else if ((markedMask & 3) == 3) {
                    mMenuManager.SetButtonVisible(1, 5, TRUE);
                    mMenuManager.SetButtonAnimation(1, 5, 3);
                } else {
                    mMenuManager.SetButtonVisible(1, 5, FALSE);
                }
            } else if (chapter > 0x21) {
                mMenuManager.SetButtonAnimation(1, 0, 2);
                mMenuManager.SetButtonAnimation(1, 1, 2);
                mMenuManager.SetButtonAnimation(1, 2, 2);
                mMenuManager.SetButtonAnimation(1, 3, 2);
                mMenuManager.SetButtonAnimation(1, 4, 2);
                mMenuManager.SetButtonAnimation(1, 5, 6);
            }
            mNewButtonFrames = 0x1f;
        }
    }
    return -2;
}

void CFieldUpperSingle::DrawScreen() {
    mMenuManager.Draw();
}

void CFieldUpperSingle::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CFieldUpperSingle::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

CFieldUpperPokemon::CFieldUpperPokemon() {
    SetPokemonDetailMenuManager(&mPokemonDetail, &mMenuManager);
}

CFieldUpperPokemon::~CFieldUpperPokemon() {}

void CFieldUpperPokemon::OnLoaded() {}

void CFieldUpperPokemon::InitDisplay() {
    InitPokemonDetailSubScreen(&mPokemonDetail);
}

void CFieldUpperPokemon::InitScreen() {
    mMenuManager.Init(1, 0);
    mPokemonDetail.Init();
}

s32 CFieldUpperPokemon::LoadScreen() {
    mPokemonDetail.AdvanceLoad();
}

void CFieldUpperPokemon::ReleaseScreen() {
    mMenuManager.Release();
}

s32 CFieldUpperPokemon::UpdateScreen() {
    mMenuManager.Update(0x1000);
    return -2;
}

void CFieldUpperPokemon::DrawScreen() {
    mMenuManager.Draw();
}

void CFieldUpperPokemon::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CFieldUpperPokemon::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}
