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
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;

    mUnk_08.Update(0x1000);
    if (mUnk_2394 == 6) {
        if (mUnk_239c == 0 && gScreenFaders.IsFading(1) == 0) {
            v1 = mUnk_2398;
            if (v1 >= 0) {
                mUnk_08.SetButtonAnimation(1, v1, 1);
            }
            mUnk_239c = 1;
        }
        v2 = mUnk_239c;
        if (v2 > 0 && v2 < 0x1e) {
            mUnk_239c = v2 + 1;
        } else if (v2 == 0x1e) {
            if (mUnk_2398 >= 0) {
                gSoundManager.StartSeqArc(5);
                mUnk_08.SetButtonAnimation(1, mUnk_2398, 2);
            }
            mUnk_23a0 = mUnk_23a0 | (1 << mUnk_2398);
            v3 = gSaveData.GetSaveValue_inline()->mChapter;
            if (v3 == 0x21) {
                v4 = mUnk_23a0;
                if ((v4 & 0x1f) == 0x1f) {
                    mUnk_08.SetButtonVisible(1, 5, 1);
                    mUnk_08.SetButtonAnimation(1, 5, 6);
                } else if ((v4 & 0xf) == 0xf) {
                    mUnk_08.SetButtonVisible(1, 5, 1);
                    mUnk_08.SetButtonAnimation(1, 5, 5);
                } else if ((v4 & 7) == 7) {
                    mUnk_08.SetButtonVisible(1, 5, 1);
                    mUnk_08.SetButtonAnimation(1, 5, 4);
                } else if ((v4 & 3) == 3) {
                    mUnk_08.SetButtonVisible(1, 5, 1);
                    mUnk_08.SetButtonAnimation(1, 5, 3);
                } else {
                    mUnk_08.SetButtonVisible(1, 5, 0);
                }
            } else if (v3 > 0x21) {
                mUnk_08.SetButtonAnimation(1, 0, 2);
                mUnk_08.SetButtonAnimation(1, 1, 2);
                mUnk_08.SetButtonAnimation(1, 2, 2);
                mUnk_08.SetButtonAnimation(1, 3, 2);
                mUnk_08.SetButtonAnimation(1, 4, 2);
                mUnk_08.SetButtonAnimation(1, 5, 6);
            }
            mUnk_239c = 0x1f;
        }
    }
    return -2;
}

void CFieldUpperSingle::DrawScreen() {
    mUnk_08.Draw();
}

void CFieldUpperSingle::func_v9() {
    mUnk_08.NopMenuManager();
}

void CFieldUpperSingle::UpdateBeforeVBlank() {
    mUnk_08.ArrangeText();
}

CFieldUpperPokemon::CFieldUpperPokemon() {
    SetPokemonDetailMenuManager(&mUnk_08, &mUnk_40);
}

CFieldUpperPokemon::~CFieldUpperPokemon() {}

void CFieldUpperPokemon::OnLoaded() {}

void CFieldUpperPokemon::InitDisplay() {
    InitPokemonDetailSubScreen(&mUnk_08);
}

void CFieldUpperPokemon::InitScreen() {
    mUnk_40.Init(1, 0);
    mUnk_08.Init();
}

s32 CFieldUpperPokemon::LoadScreen() {
    mUnk_08.AdvanceLoad();
}

void CFieldUpperPokemon::ReleaseScreen() {
    mUnk_40.Release();
}

s32 CFieldUpperPokemon::UpdateScreen() {
    mUnk_40.Update(0x1000);
    return -2;
}

void CFieldUpperPokemon::DrawScreen() {
    mUnk_40.Draw();
}

void CFieldUpperPokemon::func_v9() {
    mUnk_40.NopMenuManager();
}

void CFieldUpperPokemon::UpdateBeforeVBlank() {
    mUnk_40.ArrangeText();
}
