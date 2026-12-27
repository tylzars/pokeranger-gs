#include "unk_plain_types.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02052d68.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055370.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020ea688.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020f06f8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f26f4.h"

void Unkov003_020ea56cV::func_ov003_020e9ebc() {
    CPokemonSkill *v1;

    v1 = mUnk_f4;
    if (v1 != 0) {
        v1->Release();
        mUnk_f4 = 0;
    }
    mUnk_4b4.Release();
    mUnk_23 = 0;
    mUnk_2dc = 0;
}

void Unkov003_020ea56cV::func_ov003_020e9ef8(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    mUnk_00 = a1;
    if (a2 == 0) {
        v1 = func_ov003_020e9b44(a1, 0);
    } else {
        s32 v2 = gPokeParamTable.GetEntry(a1)->mSkillNumber;
        v1 = func_ov003_020e9b44(a1, v2 + a2);
    }
    mUnk_02 = v1;
    mUnk_4f0 = gPokeParamTable.GetEntry(mUnk_00);
    mUnk_4f4 = gCapturePokemonTable.GetEntry(mUnk_00);
    mUnk_4f8 = gPokemonSkillTable.GetEntry(mUnk_02);
    mUnk_04 = 0x100;
    mUnk_27 = mUnk_4f4->mUnk_4d;
    mUnk_12 = mUnk_13 = a3;
    mUnk_15 = 0;
}

void Unkov003_020ea56cV::func_ov003_020e9fa8(s32 a1, s32 a2, s32 a3, u8 a4) {
    mUnk_00 = a1;
    mUnk_02 = func_ov003_020e9b44(a1, a3);
    mUnk_4f0 = gPokeParamTable.GetEntry(mUnk_00);
    mUnk_4f4 = gCapturePokemonTable.GetEntry(mUnk_00);
    mUnk_4f8 = gPokemonSkillTable.GetEntry(mUnk_02);
    mUnk_27 = mUnk_4f4->mUnk_4d;
    mUnk_04 = a2;
    mUnk_13 = a4;
    mUnk_12 = a4;
    mUnk_15 = 1;
}

void Unkov003_020ea56cV::func_ov003_020ea02c(s32 a1, s32 a2, s32 a3, u8 a4) {
    mUnk_00 = a1;
    mUnk_02 = func_ov003_020e9b44(a1, a3);
    mUnk_4f0 = gPokeParamTable.GetEntry(mUnk_00);
    mUnk_4f4 = gCapturePokemonTable.GetEntry(mUnk_00);
    mUnk_4f8 = gPokemonSkillTable.GetEntry(mUnk_02);
    mUnk_27 = mUnk_4f4->mUnk_4d;
    mUnk_04 = a2;
    mUnk_13 = a4;
    mUnk_12 = a4;
    func_ov003_020ea1c8();
    mUnk_15 = 1;
}

static inline BOOL func_ov003_020ea0b8_inline(s32 a1, s32 a2, s32 a3) {
    BOOL r = 0;
    if ((u32) a1 >= a2 && (u32) a1 < a3) {
        r = 1;
    }
    return r;
}

void Unkov003_020ea56cV::func_ov003_020ea0b8() {
    struct Unk02042074 *v3;
    s32 v4;
    s32 v5;
    struct Unk02042074 *v6;

    if (func_ov003_020ea0b8_inline(mUnk_22, 3, 4)) {
        return;
    }
    v3 = mUnk_4f8;
    if (!v3) {
        return;
    }
    v4 = v3->mUnk_07;
    if (v4 % 0xa != 5) {
        return;
    }
    v5 = func_ov003_020e9b44(mUnk_00, 6);
    v6 = gPokemonSkillTable.GetEntry(v5);
    if (!v6) {
        return;
    }
    if (mUnk_f4->HasSkillFiles(v6->mUnk_00) != FALSE) {
        mUnk_02 = v5;
        mUnk_4f8 = v6;
        mUnk_f4->ClearSkill();
        mUnk_f4->LoadSkill(mUnk_4f8->mUnk_00);
        return;
    }
    if (v5 != 0x1cd) {
        return;
    }
    mUnk_02 = v5;
    mUnk_4f8 = v6;
    mUnk_f4->ClearSkill();
    mUnk_f4->mActorDataManage = &gCaptureActorDataManage;
    mUnk_f4->LoadSkill(mUnk_4f8->mUnk_00);
    mUnk_06 = mUnk_06 | 1;
}

void Unkov003_020ea56cV::func_ov003_020ea1c8() {
    struct ActorData *v1;
    struct Unk02042074 *v2;

    v1 = gCaptureActorDataManage.FindData(0x18dc, 1, 0x45);
    if (gCurrentCaptureContext->IsSinglePlay() != 0) {
        gSoundManager.func_02022058();
        gHeaps.SetCurrent(3);
        RequestActorData(&mUnk_4b4, mUnk_4f0->mActorNumber + 0x6b7, 0x38, 0x4c, 0, 0, 0, 0, 0, 0);
        v2 = mUnk_4f8;
        if (v2) {
            mUnk_f4->SetSkill(v2->mUnk_00);
            LoadCaptureSkillVram(&gCaptureBuffers.mAssistSkillVram, mUnk_f4);
            mUnk_f4->mFlags |= SKILL_FLAG_SORT_LOWER;
            mUnk_f4->CreateShadows(v1, 0xb, 0);
        }
    } else {
        RequestActorData(&mUnk_4b4, mUnk_4f0->mActorNumber + 0x6b7, 0x38, 0x4c, 0, 0, 0, 0, 0, 0);
        v2 = mUnk_4f8;
        if (v2) {
            mUnk_f4->LoadSkill(v2->mUnk_00);
            mUnk_f4->mFlags |= SKILL_FLAG_SORT_LOWER;
            mUnk_f4->CreateShadows(v1, 0xb, 0);
        }
    }
    mUnk_d4 = 0x5e0;
    gBinaryFileLoadManage->Load(mUnk_d8, mUnk_d4, 0, 0);
    mUnk_23 = 1;
    mUnk_22 = 1;
}

s32 Unkov003_020ea56cV::func_ov003_020ea378() {
    s32 v1;
    ActorData *v2;
    s32 v3;
    s32 v4;
    s32 v6;
    ActorData *v7;

    v1 = mUnk_23;
    switch (v1) {
        case 1:
            if (mUnk_4b4.UpdateRequests() == 0) {
                return 0;
            }
            v2 = mUnk_4b4.FindData(mUnk_4f0->mActorNumber + 0x6b7, 0x38, 0x4c);
            if (v2 == 0) {
                return 0;
            }
            v3 = mUnk_f4->mLoadState == SKILL_LOAD_READY;
            if (v3 == 0) {
                return 0;
            }
            v4 = 0;
            do {
                v6 = mUnk_d8[v4].mFileLoadState == 5;
                if (v6 == 0) {
                    return 0;
                }
                v4++;
            } while (v4 < 1);
            if (gCurrentCaptureContext->IsSinglePlay() != 0) {
                mUnk_f8.SetData(v2, gCaptureBuffers.mAssistVram.mVramBlock);
            } else {
                mUnk_f8.SetData(v2, 0);
            }
            mUnk_2c = mUnk_d8->GetScriptBlock();
            mUnk_30.Reset();
            v7 = gCaptureActorDataManage.FindData(0x18e3, 1, 0x45);
            if (v7 != 0) {
                mUnk_2e0.SetData(v7, 0);
            }
            mUnk_23 = 2;
            return 1;
        case 2:
            return 1;
        case 0:
            break;
    }
    return 0;
}

void Unkov003_020ea56cV::func_ov003_020ea4ec() {
    struct ActorData *v1;
    CPokemonSkill *v2;

    mUnk_4b4.CancelRequests();
    mUnk_d8->Unload();
    mUnk_f0 = 0;
    v1 = mUnk_f8.mData;
    if (v1 != 0) {
        mUnk_4b4.DeleteData(v1);
        mUnk_f8.SetData(0, 0);
    }
    v2 = mUnk_f4;
    if (v2 && v2->mActorDataManage == &mUnk_4b4) {
        v2->DeleteSkillFiles();
    }
    mUnk_4b4.DeleteAllData();
}

void Unkov003_020ea56cV::func_ov003_020ea56c(s32 a1) {
    struct UnkS32x4 v1;

    if (mUnk_22 == 0) {
        return;
    }
    if (mUnk_2dc) {
        mUnk_2dc->Update(a1);
    }
    mUnk_f8.Update(a1);
    if (mUnk_f4) {
        mUnk_f4->Update(a1);
        v1.mUnk_00 = -0x40000;
        v1.mUnk_04 = -0x40000;
        v1.mUnk_08 = 0x180000;
        v1.mUnk_0c = 0x180000;
        mUnk_f4->RemoveEffectsOutside(&v1);
    }
    func_ov003_020eb088();
    gTouchInput.GetTouchPanel();
    switch (mUnk_22) {
        case 1:
            if (func_ov003_020ea378() == 0) {
                return;
            }
            mUnk_f8.mUnk_1d4.mUnk_08 = mUnk_4f4->mUnk_44 >> 1 << 0xc;
            mUnk_f8.mUnk_1e0 = 0;
            mUnk_22 = 2;
            break;
        case 3:
            func_ov003_020ea688(a1);
            break;
        case 0:
        case 2:
        case 4:
        default:
            break;
    }
}
