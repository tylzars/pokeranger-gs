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

void CCaptureUpperPokemonScreen::func_v4() {
    mUnk_08 = gMessageFiles.FindOrLoad(0x100010c);
    mUnk_0c = gMessageFiles.FindOrLoad(0x1000106);
    mUnk_10 = gMessageFiles.FindOrLoad(0x1000108);
    mUnk_14 = gMessageFiles.FindOrLoad(0x1000109);
    mUnk_18 = gMessageFiles.FindOrLoad(0x100003d);
    mUnk_54.Init(1, data_ov003_0211e224->func_ov003_020d4088());
    mUnk_23e0 = 0;
}

s32 CCaptureUpperPokemonScreen::func_v5() {
    CCaptureUpperPokemonScreen *a0 = this;
    if (a0->mUnk_23e0 == 0) {
        if (a0->mUnk_08->TryFinishLoad() != 0 && a0->mUnk_0c->TryFinishLoad() != 0 &&
            a0->mUnk_10->TryFinishLoad() != 0 && a0->mUnk_14->TryFinishLoad() != 0 &&
            a0->mUnk_18->TryFinishLoad() != 0) {
            func_020601d4(&a0->mUnk_1c, &a0->mUnk_54);
            a0->mUnk_1c.func_0206038c();
            a0->mUnk_23e0 = 1;
        }
        return 0;
    }
    return a0->mUnk_1c.func_02060444();
}

void CCaptureUpperPokemonScreen::func_v6() {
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
    func_0206063c(&mUnk_1c, 0);
    mUnk_54.Release();
}

s32 CCaptureUpperPokemonScreen::func_v7() {
    mUnk_54.Update(0x1000);
    return -2;
}

void CCaptureUpperPokemonScreen::func_v8() {
    mUnk_54.Draw();
}

void CCaptureUpperPokemonScreen::func_v9() {
    mUnk_54.NopMenuManager();
}

void CCaptureUpperPokemonScreen::func_v10() {
    mUnk_54.ArrangeText();
}

void UnkStruct_ov003_020d9b80::func_ov003_020d9b80() {
    struct CapturePlayerEntry *w = gCaptureData.mPlayers;
    s32 i;
    CapturePokemonEntry *x = gCaptureData.mPokemon;
    mUnk_00 = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_04[i] = -1;
    }
    for (i = 0; i < w->mPartyCount; i++) {
        mUnk_24[i] = w->mPartyPokemonIds[i];
        if (mUnk_24[i] < 0) {
            break;
        }
        struct Unk0205f25c *v5 = data_020bd37c.func_0205f25c(mUnk_24[i]);
        mUnk_04[i] = v5->mUnk_2e;
        mUnk_44[i] = v5->mUnk_3c;
        mUnk_64[i] = v5->mUnk_30;
        mUnk_84[i] = v5->mUnk_31;
        mUnk_a4[i] = v5->mUnk_32;
        mUnk_00++;
    }
    mUnk_24[mUnk_00] = x->mPokemonId;
    if (mUnk_24[mUnk_00] >= 0) {
        struct Unk0205f25c *v8 = data_020bd37c.func_0205f25c(mUnk_24[mUnk_00]);
        mUnk_04[mUnk_00] = v8->mUnk_2e;
        mUnk_44[mUnk_00] = v8->mUnk_3c;
        mUnk_64[mUnk_00] = v8->mUnk_30;
        mUnk_84[mUnk_00] = v8->mUnk_31;
        mUnk_a4[mUnk_00] = v8->mUnk_32;
        mUnk_00++;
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
                mUnk_e4->StartLoadMenu(1, 0x136d, 0x3900, 0x1400, 0, 1, 0);
                mUnk_148 = 1;
            }
            break;
        case 1:
            if (mUnk_e4->AdvanceMenuLoad()) {
                mUnk_e4->SetButtonPriority(1, 0, 3);
                mUnk_e4->SetButtonPriority(1, 1, 3);
                mUnk_e4->SetButtonPriority(1, 2, 3);
                mUnk_e4->SetButtonPriority(1, 3, 3);
                mUnk_e4->SetButtonPriority(1, 4, 3);
                mUnk_e4->SetButtonPriority(1, 5, 3);
                mUnk_e4->SetButtonPriority(1, 6, 3);
                mUnk_e4->SetButtonPriority(1, 7, 3);
                for (s32 i = mUnk_00; i < 8; i++) {
                    mUnk_e4->SetButtonVisible(1, i, 0);
                    mUnk_e4->SetButtonVisible(1, i + 8, 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_44[i] * 4;
                    mUnk_e8[i] = mUnk_e4->LoadObjFiles(1, v1 + 0xe7a, v1 + 0xe79, v1 + 0xe7b, v1 + 0xe7c, 1, 1);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_64[i] * 4;
                    s32 v2 = v1 + 0xe4a;
                    s32 v3 = v1 + 0xe49;
                    s32 v4 = v1 + 0xe4b;
                    s32 v5 = v1 + 0xe4c;
                    s32 v6 = i == 0 ? 2 : -2;
                    mUnk_108[i] = mUnk_e4->LoadObjFiles(1, v2, v3, v4, v5, v6, 1);
                    mUnk_e4->SetButtonAnimation(1, i + 8, mUnk_84[i]);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_a4[i] * 4;
                    s32 v2 = v1 + 0xe02;
                    s32 v3 = v1 + 0xe01;
                    s32 v4 = v1 + 0xe03;
                    s32 v5 = v1 + 0xe04;
                    s32 v6 = i == 0 ? 2 : -2;
                    mUnk_128[i] = mUnk_e4->LoadObjFiles(1, v2, v3, v4, v5, v6, 1);
                }
                mUnk_148 = 2;
            }
            break;
        case 2:
            if (mUnk_e4->AdvanceObjLoads()) {
                MessageFiles *v2 = &gMessageFiles;
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->SetExtObjAnimation(1, i + 0x20, mUnk_e8[i], 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->SetExtObjAnimation(1, i + 0x10, mUnk_108[i], 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->SetExtObjAnimation(1, i + 0x18, mUnk_128[i], 0);
                }
                mUnk_e4->InitLabelTextBox(1, 0x29, 0, 0x1000115, -1, -1);
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->PrintLabelText(1, 0x29, v2->GetMessage(0x100010c, mUnk_04[i]), 0x29, i * 0x16 - 1, 1, 1,
                                            1);
                }
                if (mUnk_00 < 8) {
                    func_02060044(7, 0);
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

void CCaptureUpperPartyScreen::func_v2() {}

void CCaptureUpperPartyScreen::func_v3() {
    func_0205f6dc(&mUnk_08);
}

void CCaptureUpperPartyScreen::func_v4() {
    mUnk_15c.Init(1, data_ov003_0211e224->func_ov003_020d4088());
    mUnk_24e4 = 0;
}

s32 CCaptureUpperPartyScreen::func_v5() {
    UnkStruct_ov003_020d9b80 *v1;

    v1 = &mUnk_08;
    if (mUnk_24e4 == 0) {
        v1->func_0205f6d4(&mUnk_15c);
        mUnk_08.func_ov003_020d9b80();
        mUnk_24e4 = 1;
        return 0;
    }
    return v1->func_ov003_020d9cf8();
}

void CCaptureUpperPartyScreen::func_v6() {
    func_02060010(&mUnk_08);
    mUnk_15c.Release();
}

s32 CCaptureUpperPartyScreen::func_v7() {
    mUnk_15c.Update(0x1000);
    return -2;
}

void CCaptureUpperPartyScreen::func_v8() {
    mUnk_15c.Draw();
}

void CCaptureUpperPartyScreen::func_v9() {
    mUnk_15c.NopMenuManager();
}

void CCaptureUpperPartyScreen::func_v10() {
    mUnk_15c.ArrangeText();
}
