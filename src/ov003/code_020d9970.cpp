#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"

void CCaptureUpperPokemonScreen::InitScreen() {
    mUnk_08 = gMessageFiles.FindOrLoad(0x100010c);
    mUnk_0c = gMessageFiles.FindOrLoad(0x1000106);
    mUnk_10 = gMessageFiles.FindOrLoad(0x1000108);
    mUnk_14 = gMessageFiles.FindOrLoad(0x1000109);
    mUnk_18 = gMessageFiles.FindOrLoad(0x100003d);
    mUnk_54.Init(1, data_ov003_0211e224->func_ov003_020d4088());
    mUnk_23e0 = 0;
}

s32 CCaptureUpperPokemonScreen::LoadScreen() {
    CCaptureUpperPokemonScreen *a0 = this;
    if (a0->mUnk_23e0 == 0) {
        if (a0->mUnk_08->TryFinishLoad() != 0 && a0->mUnk_0c->TryFinishLoad() != 0 &&
            a0->mUnk_10->TryFinishLoad() != 0 && a0->mUnk_14->TryFinishLoad() != 0 &&
            a0->mUnk_18->TryFinishLoad() != 0) {
            SetPokemonDetailMenuManager(&a0->mUnk_1c, &a0->mUnk_54);
            a0->mUnk_1c.Init();
            a0->mUnk_23e0 = 1;
        }
        return 0;
    }
    return a0->mUnk_1c.AdvanceLoad();
}

void CCaptureUpperPokemonScreen::ReleaseScreen() {
    s32 v1 __attribute__((aligned(4)));

    gMessageFiles.Unload(0x100010c);
    gMessageFiles.Unload(0x1000106);
    gMessageFiles.Unload(0x1000108);
    gMessageFiles.Unload(0x1000109);
    gMessageFiles.Unload(0x100003d);
    v1 = 0;
    do {
        (&mUnk_08)[v1] = 0;
        v1++;
    } while (v1 < 5);
    NopPokemonDetail(&mUnk_1c, 0);
    mUnk_54.Release();
}

s32 CCaptureUpperPokemonScreen::UpdateScreen() {
    mUnk_54.Update(0x1000);
    return -2;
}

void CCaptureUpperPokemonScreen::DrawScreen() {
    mUnk_54.Draw();
}

void CCaptureUpperPokemonScreen::func_v9() {
    mUnk_54.NopMenuManager();
}

void CCaptureUpperPokemonScreen::UpdateBeforeVBlank() {
    mUnk_54.ArrangeText();
}

void UnkStruct_ov003_020d9b80::func_ov003_020d9b80() {
    struct CapturePlayerEntry *w = gCaptureData.mPlayers;
    s32 i;
    CapturePokemonEntry *x = gCaptureData.mPokemon;
    mPokemonCount = 0;
    for (s32 i = 0; i < 8; i++) {
        mBrowserNumbers[i] = -1;
    }
    for (i = 0; i < w->mPartyCount; i++) {
        mPokemonIds[i] = w->mPartyPokemonIds[i];
        if (mPokemonIds[i] < 0) {
            break;
        }
        struct PokeParam *v5 = gPokeParamTable.GetEntry(mPokemonIds[i]);
        mBrowserNumbers[i] = v5->mBrowserNumber;
        mIconIndices[i] = v5->mIconNumber;
        mUnk_64[i] = v5->mFieldMoveKind;
        mRowAnims[i] = v5->mFieldMoveLevel;
        mUnk_a4[i] = v5->mAssistKind;
        mPokemonCount++;
    }
    mPokemonIds[mPokemonCount] = x->mPokemonId;
    if (mPokemonIds[mPokemonCount] >= 0) {
        struct PokeParam *v8 = gPokeParamTable.GetEntry(mPokemonIds[mPokemonCount]);
        mBrowserNumbers[mPokemonCount] = v8->mBrowserNumber;
        mIconIndices[mPokemonCount] = v8->mIconNumber;
        mUnk_64[mPokemonCount] = v8->mFieldMoveKind;
        mRowAnims[mPokemonCount] = v8->mFieldMoveLevel;
        mUnk_a4[mPokemonCount] = v8->mAssistKind;
        mPokemonCount++;
    }
    mUnk_14c = gMessageFiles.FindOrLoad(0x10000e4);
    mUnk_150 = gMessageFiles.FindOrLoad(0x100010c);
    mUnk_148 = 0;
}

s32 UnkStruct_ov003_020d9b80::func_ov003_020d9cf8() {
    s32 v1;

    switch (mUnk_148) {
        case 0:
            if (mUnk_14c->TryFinishLoad() != 0 && mUnk_150->TryFinishLoad() != 0) {
                mMenuManager->StartLoadMenu(1, 0x136d, 0x3900, 0x1400, 0, 1, 0);
                mUnk_148 = 1;
            }
            break;
        case 1:
            if (mMenuManager->AdvanceMenuLoad()) {
                mMenuManager->SetButtonPriority(1, 0, 3);
                mMenuManager->SetButtonPriority(1, 1, 3);
                mMenuManager->SetButtonPriority(1, 2, 3);
                mMenuManager->SetButtonPriority(1, 3, 3);
                mMenuManager->SetButtonPriority(1, 4, 3);
                mMenuManager->SetButtonPriority(1, 5, 3);
                mMenuManager->SetButtonPriority(1, 6, 3);
                mMenuManager->SetButtonPriority(1, 7, 3);
                for (s32 i = mPokemonCount; i < 8; i++) {
                    mMenuManager->SetButtonVisible(1, i, 0);
                    mMenuManager->SetButtonVisible(1, i + 8, 0);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    v1 = mIconIndices[i] * 4;
                    mIconFiles[i] = mMenuManager->LoadObjFiles(1, v1 + 0xe7a, v1 + 0xe79, v1 + 0xe7b, v1 + 0xe7c, 1, 1);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    v1 = mUnk_64[i] * 4;
                    s32 v2 = v1 + 0xe4a;
                    s32 v3 = v1 + 0xe49;
                    s32 v4 = v1 + 0xe4b;
                    s32 v5 = v1 + 0xe4c;
                    s32 v6 = i == 0 ? 2 : -2;
                    mUnk_108[i] = mMenuManager->LoadObjFiles(1, v2, v3, v4, v5, v6, 1);
                    mMenuManager->SetButtonAnimation(1, i + 8, mRowAnims[i]);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    v1 = mUnk_a4[i] * 4;
                    s32 v2 = v1 + 0xe02;
                    s32 v3 = v1 + 0xe01;
                    s32 v4 = v1 + 0xe03;
                    s32 v5 = v1 + 0xe04;
                    s32 v6 = i == 0 ? 2 : -2;
                    mUnk_128[i] = mMenuManager->LoadObjFiles(1, v2, v3, v4, v5, v6, 1);
                }
                mUnk_148 = 2;
            }
            break;
        case 2:
            if (mMenuManager->AdvanceObjLoads()) {
                MessageFiles *v2 = &gMessageFiles;
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->SetExtObjAnimation(1, i + 0x20, mIconFiles[i], 0);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->SetExtObjAnimation(1, i + 0x10, mUnk_108[i], 0);
                }
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->SetExtObjAnimation(1, i + 0x18, mUnk_128[i], 0);
                }
                mMenuManager->InitLabelTextBox(1, 0x29, 0, 0x1000115, -1, -1);
                for (s32 i = 0; i < mPokemonCount; i++) {
                    mMenuManager->PrintLabelText(1, 0x29, v2->GetMessage(0x100010c, mBrowserNumbers[i]), 0x29,
                                                 i * 0x16 - 1, 1, 1, 1);
                }
                if (mPokemonCount < 8) {
                    SetRowVisible(7, FALSE);
                }
                mUnk_148 = 3;
            }
            break;
        case 3:
            return 1;
    }
    return 0;
}

CCaptureUpperPartyScreen::CCaptureUpperPartyScreen() {
    mUnk_24e4 = 0;
}

CCaptureUpperPartyScreen::~CCaptureUpperPartyScreen() {}

void CCaptureUpperPartyScreen::OnLoaded() {}

void CCaptureUpperPartyScreen::InitDisplay() {
    InitPartyListSubScreen(&mUnk_08);
}

void CCaptureUpperPartyScreen::InitScreen() {
    mUnk_15c.Init(1, data_ov003_0211e224->func_ov003_020d4088());
    mUnk_24e4 = 0;
}

s32 CCaptureUpperPartyScreen::LoadScreen() {
    UnkStruct_ov003_020d9b80 *v1;

    v1 = &mUnk_08;
    if (mUnk_24e4 == 0) {
        v1->SetMenuManager(&mUnk_15c);
        mUnk_08.func_ov003_020d9b80();
        mUnk_24e4 = 1;
        return 0;
    }
    return v1->func_ov003_020d9cf8();
}

void CCaptureUpperPartyScreen::ReleaseScreen() {
    ReleasePartyList(&mUnk_08);
    mUnk_15c.Release();
}

s32 CCaptureUpperPartyScreen::UpdateScreen() {
    mUnk_15c.Update(0x1000);
    return -2;
}

void CCaptureUpperPartyScreen::DrawScreen() {
    mUnk_15c.Draw();
}

void CCaptureUpperPartyScreen::func_v9() {
    mUnk_15c.NopMenuManager();
}

void CCaptureUpperPartyScreen::UpdateBeforeVBlank() {
    mUnk_15c.ArrangeText();
}
