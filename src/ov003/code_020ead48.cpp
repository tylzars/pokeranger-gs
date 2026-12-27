#include "unk_plain_types.h"
#include "ov003/code_020ead48.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_020528fc.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020deddc.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02052d68.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_021198c8.h"

void Unkov003_020ea56cV::func_ov003_020ead48(struct Unkov003_020eb7c4 *a1, s32 a2) {
    mUnk_08 = a1->mUnk_00;
    mUnk_0c = a1->mUnk_04;
    mUnk_10 = a2;
    mUnk_f8.SetPositionXY(mUnk_08, mUnk_0c);
    mUnk_f8.SetFacingAngle(mUnk_10);
}

void Unkov003_020ea56cV::func_ov003_020ead8c() {
    mUnk_4f0 = gPokeParamTable.GetEntry(mUnk_00);
    mUnk_4f4 = gCapturePokemonTable.GetEntry(mUnk_00);
    mUnk_4f8 = gPokemonSkillTable.GetEntry(mUnk_02);
    mUnk_27 = mUnk_4f4->mUnk_4d;
}

void Unkov003_020ea56cV::func_ov003_020eade0() {
    mUnk_22 = 4;
}

void Unkov003_020ea56cV::func_ov003_020eadec(struct Unkov003_020eb7c4 *a1, s32 a2, CActor *a3) {
    mUnk_2dc = a3;
    mUnk_08 = a1->mUnk_00;
    mUnk_0c = a1->mUnk_04;
    mUnk_10 = a2;
    mUnk_f8.SetPositionXY(mUnk_08, mUnk_0c);
    mUnk_f8.SetFacingAngle(mUnk_10);
    mUnk_f8.func_ov003_020f8dd4(0, 0);
    mUnk_f8.mUnk_1e0 = 1;
    func_ov003_020eae54();
}

void Unkov003_020ea56cV::func_ov003_020eae54() {
    mUnk_2dc->mAlpha = 0x1f;
    mUnk_f8.func_v5(8, 1);
    mUnk_f8.SetFacingAngle(mUnk_10);
    mUnk_f8.mAlpha = 0x1f;
    gSoundManager.StartStreamTwin(mUnk_4f0->mBrowserNumber, 0x40);
    mUnk_26 = 1;
    mUnk_24 = 0x3c;
    mUnk_14 = 0;
    mUnk_22 = 3;
    mUnk_28 = 0;
}

void Unkov003_020ea56cV::func_ov003_020eaed4() {
    CPokemonSkill *v1;

    if ((u32) ((mUnk_26 + 0xfb) & 0xff) <= 1) {
        return;
    }
    mUnk_24 = 0x32;
    gSoundManager.StartStreamTwin(mUnk_4f0->mBrowserNumber, 0x40);
    mUnk_2dc->mHeightMotion.StartJump(0x14000, 0x1e, 0);
    mUnk_2e0.func_v5(1, 1);
    mUnk_26 = 5;
    mUnk_28 = 1;
    v1 = mUnk_f4;
    if (!v1) {
        return;
    }
    v1->Stop();
}

void Unkov003_020ea56cV::func_ov003_020eaf6c() {
    mUnk_28 = 0;
    mUnk_2dc = 0;
    mUnk_f8.SetPositionXY(0, 0xf0000);
    mUnk_22 = 0;
}

void Unkov003_020ea56cV::func_ov003_020eafa0() {
    mUnk_2dc = 0;
    mUnk_f8.SetPositionXY(0, 0xf0000);
    if (data_ov003_0211e224->func_ov003_020d40cc()) {
        func_ov003_020ea4ec();
        gHeaps.NopHeapSet(3);
        gHeaps.SetCurrent(2);
    }
    mUnk_22 = 0;
}

void Unkov003_020ea56cV::func_ov003_020eb00c() {
    CActor *v1;
    CPokemonSkill *v2;

    if (mUnk_22 == 0) {
        return;
    }
    if (mUnk_28 == 0) {
        v1 = &mUnk_f8;
    } else {
        v1 = mUnk_2dc;
        if (!v1) {
            v1 = &mUnk_f8;
        }
    }
    v1->func_v3();
    v2 = mUnk_f4;
    if (v2) {
        if (v2->mIsRunning != FALSE) {
            v2->Draw();
        }
    }
    if (mUnk_26 < 5) {
        return;
    }
    mUnk_2e0.func_v3();
}

s32 Unkov003_020ea56cV::func_ov003_020eb088() {
    struct Unk02042074 *v1;
    s32 v2;
    CPokemonSkill *v3;
    s32 v4;
    struct Unkov003_020e45d8 *v5;
    CCapturePlayer *v6;
    s32 v7;

    v1 = mUnk_4f8;
    v2 = v1->mUnk_06;
    u8 v8[6] = {0, 1, 2, 3, 4, 7};
    if (v2 != 0x11) {
        return 0;
    }
    v3 = mUnk_f4;
    if (!v3) {
        return 0;
    }
    if (v3->mIsRunning != FALSE && (v3->mEventBits & SKILL_EVENT_LAUNCHED) != 0) {
        v4 = 0;
        v5 = data_ov003_0211e230;
        while (TRUE) {
            v6 = v5->mUnk_00[v4];
            if (!v6 || v6->mUnk_159 != 1) {
                v4++;
                if (v4 < 4) {
                    continue;
                }
                v6 = 0;
                break;
            }
            break;
        }
        v7 = v1->mUnk_07;
        v6->func_ov003_020df7d4(v8[v7], 0, v7);
        return 1;
    }
    return 0;
}
