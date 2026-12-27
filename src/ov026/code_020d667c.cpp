#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"
#include "main/code_02013b3c.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "code_02079d64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009000.h"
#include "main/code_02018650.h"
#include "ov002/code_02108724.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov026/code_020d6ee4.h"
#include "main/code_0205f000.h"
#include "ov026/code_020d70c8.h"
#include "main/code_02019218.h"
#include "fx_mtx44.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov026/code_020e606c.h"

CMultiPlayPartnerInfo::CMultiPlayPartnerInfo() {
    mUnk_04 = 0;
    mUnk_30 = 0;
    mUnk_34 = 0;
    MI_CpuFill8(&mUnk_0c, 0, 0x18);
    MI_CpuFill8(mUnk_24, 0, 0xc);
    mUnk_08 = &gMessageFiles;
}

CMultiPlayPartnerInfo::~CMultiPlayPartnerInfo() {
    if (mUnk_30) {
        delete mUnk_30;
        mUnk_30 = 0;
    }
    if (mUnk_34) {
        delete mUnk_34;
        mUnk_34 = 0;
    }
}

void CMultiPlayPartnerInfo::func_ov026_020d67a0(MenuManager *a1, s32 a2) {

    mUnk_04 = a1;
    gCapturePokemonTable.Init();
    gCapturePokemonTable.Load(1);
    gPokemonSkillTable.NopPokemonSkillTable();
    gPokemonSkillTable.Load();
    mUnk_08->FindOrLoad(0x10000fd);
    mUnk_08->FindOrLoad(0x10000fe);
    mUnk_08->FindOrLoad(0x100010c);
    mUnk_08->FindOrLoad(0x1000106);
    mUnk_08->FindOrLoad(0x1000108);
    mUnk_04->StartLoadMenu(1, 0x1386, 0x3500, 0x1000, 0, 1, 0);
    func_ov026_020d6ab8();
    func_ov026_020d6cb0();
    func_ov026_020d6ee4();
    mUnk_30 = new CTripleDigitCounter();
    mUnk_30->func_ov026_020d0840(mUnk_04, 1, 0x18, 0x19, 0x1a, 0xe);
    mUnk_34 = new CTripleDigitCounter();
    mUnk_34->func_ov026_020d0840(mUnk_04, 1, 0x1c, 0x1e, 0x1f, 0xe);
    for (s32 v3 = 0; v3 < 3; v3++) {
        mUnk_24[v3] = new CSingleDigitCounter();
    }
    mUnk_24[0]->func_ov026_020d0390(mUnk_04, 1, 0x12, 0, 5, 0xb);
    mUnk_24[1]->func_ov026_020d0390(mUnk_04, 1, 0x14, 0, 5, 0xb);
    mUnk_24[2]->func_ov026_020d0390(mUnk_04, 1, 0x16, 0, 5, 0xb);
    if (a2 != 0) {
        GXS_SetVisiblePlane(0x1f);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 3, 0xa, 6, 0xa);
        return;
    }
    GXS_SetVisiblePlane(0x1d);
}

void CMultiPlayPartnerInfo::func_ov026_020d6a10() {
    s32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_24[v1]) {
            delete mUnk_24[v1];
            mUnk_24[v1] = 0;
        }
    }
    if (mUnk_30) {
        delete mUnk_30;
        mUnk_30 = 0;
    }
    if (mUnk_34) {
        delete mUnk_34;
        mUnk_34 = 0;
    }
    gPokemonSkillTable.Unload();
    gCapturePokemonTable.Unload();
}

void CMultiPlayPartnerInfo::func_ov026_020d6ab8() {
    mUnk_04->InitLabelTextBox(1, 0, 0, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 1, 1, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 3, 2, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 4, 3, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 5, 4, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 6, 5, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 7, 6, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 8, 7, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 9, 8, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 0xa, 9, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 0x20, 0xa, 0x1000115, -1, -1);
    mUnk_04->InitLabelTextBox(1, 2, 0, 0x1000115, -1, -1);
}

void CMultiPlayPartnerInfo::func_ov026_020d6cb0() {
    mUnk_0c = mUnk_04->LoadObjFiles(1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 0);
    mUnk_04->SetExtObjAnimation(1, 0xb, mUnk_0c, 0);
    mUnk_04->func_0201704c(1, 0xb);
    mUnk_10 = mUnk_04->LoadObjFiles(1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 0);
    mUnk_04->SetExtObjAnimation(1, 0xc, mUnk_10, 0);
    mUnk_14 = mUnk_04->LoadObjFiles(1, 0xe02, 0xe01, 0xe03, 0xe04, 2, 1);
    mUnk_04->SetExtObjAnimation(1, 0xd, mUnk_14, 0);
    mUnk_04->func_0201704c(1, 0xd);
    mUnk_18 = mUnk_04->LoadObjFiles(1, 0xe06, 0xe05, 0xe07, 0xe08, -2, 1);
    mUnk_04->SetExtObjAnimation(1, 0xe, mUnk_18, 0);
    mUnk_1c = mUnk_04->LoadObjFiles(1, 0xe4a, 0xe49, 0xe4b, 0xe4c, 2, 1);
    mUnk_04->SetExtObjAnimation(1, 0xf, mUnk_1c, 0);
    mUnk_04->func_0201704c(1, 0xf);
    mUnk_20 = mUnk_04->LoadObjFiles(1, 0xe4e, 0xe4d, 0xe4f, 0xe50, -2, 1);
    mUnk_04->SetExtObjAnimation(1, 0x10, mUnk_20, 0);
}

void CMultiPlayPartnerInfo::func_ov026_020d6ee4() {
    mUnk_04->PrintLabelText(1, 0, mUnk_08->GetMessage(0x10000fe, 0x19), 0x38, 0, 3, 1, 0);
    mUnk_04->PrintLabelText(1, 1, mUnk_08->GetMessage(0x10000fe, 0x1a), 0x48, 0, 3, 1, 0);
    mUnk_04->PrintLabelText(1, 4, mUnk_08->GetMessage(0x10000fe, 2), 0x28, 0, 1, 1, 0);
    mUnk_04->PrintLabelText(1, 5, mUnk_08->GetMessage(0x10000fe, 5), 0x28, 0, 1, 1, 0);
    mUnk_04->PrintLabelText(1, 6, mUnk_08->GetMessage(0x10000fe, 4), 0x28, 0, 1, 1, 0);
    mUnk_04->PrintLabelText(1, 8, mUnk_08->GetMessage(0x10000fe, 1), 0x28, 0, 3, 1, 0);
    mUnk_04->PrintLabelText(1, 0xa, mUnk_08->GetMessage(0x10000fe, 3), 0x28, 0, 3, 1, 0);
}

void CMultiPlayPartnerInfo::func_ov026_020d70c8(s32 a1, s32 a2) {
    mUnk_04->ClearLabel(1, 2, 0);
    mUnk_04->ClearLabel(1, 3, 0);
    mUnk_04->ClearLabel(1, 7, 0);
    mUnk_04->ClearLabel(1, 9, 0);
    mUnk_04->ClearLabel(1, 32, 0);
    SaveData *p = &gSaveData;
    PokeParamTable *q = &gPokeParamTable;
    PokeParam *r = q->GetEntry(p->GetMultiPartnerPokemonId());
    s32 b = r->mAssistKind;
    s32 c = r->mFieldMoveKind;
    mUnk_04->PrintLabelText(1, 2, mUnk_08->GetMessage(0x0100010c, r->mBrowserNumber), 32, 4, 1, 1, 1);
    s32 d = r->mUnk_40;
    if (d == 0xffff) {
        d = 0;
    }
    mUnk_04->ReloadObjFiles(1, mUnk_0c, 0x143a, 0x1439, d * 2 + 0x143b, d * 2 + 0x143c, 1);
    mUnk_04->ReloadObjFiles(1, mUnk_14, b * 4 + 0xe02, b * 4 + 0xe01, b * 4 + 0xe03, b * 4 + 0xe04, -2);
    mUnk_04->ReloadObjFiles(1, mUnk_1c, c * 4 + 0xe4a, c * 4 + 0xe49, c * 4 + 0xe4b, c * 4 + 0xe4c, -2);
    if (a1 != 0) {
        PokeParam *s = q->GetEntry(a2);
        s32 e = FindMultiPartnerIndex(a2);
        s32 f = s->mAssistKind;
        s32 g = s->mFieldMoveKind;
        mUnk_04->PrintLabelText(1, 3, mUnk_08->GetMessage(0x0100010c, s->mBrowserNumber), 32, 0, 1, 1, 1);
        s32 h = s->mUnk_40;
        if (h == 0xffff) {
            h = 0;
        }
        mUnk_04->ReloadObjFiles(1, mUnk_10, 0x143a, 0x1439, h * 2 + 0x143b, h * 2 + 0x143c, 1);
        mUnk_04->ReloadObjFiles(1, mUnk_18, f * 4 + 0xe02, f * 4 + 0xe01, f * 4 + 0xe03, f * 4 + 0xe04, -2);
        mUnk_04->ReloadObjFiles(1, mUnk_20, g * 4 + 0xe4a, g * 4 + 0xe49, g * 4 + 0xe4b, g * 4 + 0xe4c, -2);
        mUnk_04->PrintLabelText(1, 7, mUnk_08->GetMessage(0x01000106, f + 1), 40, 0, 1, 1, 0);
        mUnk_04->PrintLabelText(1, 9, mUnk_08->GetMessage(0x01000108, g + 1), 40, 0, 1, 1, 0);
        s32 i = p->GetMultiPartnerFirstLevel(e);
        mUnk_24[0]->func_ov026_020d03c8(i);
        if (i == 5) {
            mUnk_04->SetButtonVisible(1, 17, 0);
            mUnk_04->SetComponentPosition(1, 18, 143, mUnk_04->GetComponentY(1, 18));
        } else {
            mUnk_04->SetButtonVisible(1, 17, 1);
            mUnk_04->SetComponentPosition(1, 18, 157, mUnk_04->GetComponentY(1, 18));
        }
        func_ov026_020d7cb0(0, i, i);
        s32 j = p->GetMultiPartnerSecondLevel(e);
        mUnk_24[1]->func_ov026_020d03c8(j);
        if (j == 5) {
            mUnk_04->SetButtonVisible(1, 19, 0);
            mUnk_04->SetComponentPosition(1, 20, 143, mUnk_04->GetComponentY(1, 20));
        } else {
            mUnk_04->SetButtonVisible(1, 19, 1);
            mUnk_04->SetComponentPosition(1, 20, 157, mUnk_04->GetComponentY(1, 20));
        }
        func_ov026_020d7cb0(1, j, j);
        s32 k = p->GetMultiPartnerThirdLevel(e);
        mUnk_24[2]->func_ov026_020d03c8(k);
        if (k == 5) {
            mUnk_04->SetButtonVisible(1, 21, 0);
            mUnk_04->SetComponentPosition(1, 22, 143, mUnk_04->GetComponentY(1, 22));
        } else {
            mUnk_04->SetButtonVisible(1, 21, 1);
            mUnk_04->SetComponentPosition(1, 22, 157, mUnk_04->GetComponentY(1, 22));
        }
        func_ov026_020d7cb0(2, k, k);
        struct MultiPartnerParam *l = gMultiPartnerTable.GetEntry(e);
        struct Unk02042074 *m = gPokemonSkillTable.GetEntry(FindPokemonSkillIndex((u16) a2, 7));
        s32 n = l->GetThirdValue(k);
        s32 t = FX_Mul(n << 7, m->mUnk_04 << 4) >> 12;
        if (t < 0 || t >= 1000) {
            t = 999;
        }
        mUnk_30->func_ov026_020d08d0(t, 0);
        s32 u = l->GetSecondFrames(j) * 100 / 60;
        if (u < 0 || u >= 1000) {
            u = 999;
        }
        mUnk_34->func_ov026_020d08d0(u, 0);
        mUnk_04->PrintLabelText(1, 32, mUnk_08->GetMessage(0x010000fd, func_ov026_020d7db0(a2)), 0, 0, 11, 0, 0);
    } else {
        for (s32 i = 0; i < 3; i++) {
            mUnk_04->SetButtonVisible(1, i * 2 + 17, 1);
            mUnk_04->SetComponentPosition(1, i * 2 + 18, 157, mUnk_04->GetComponentY(1, i * 2 + 18));
            func_ov026_020d7cb0(i, 0, 0);
            mUnk_24[i]->func_ov026_020d0424(12);
        }
        mUnk_30->func_ov026_020d08d0(0, 0);
        mUnk_34->func_ov026_020d08d0(0, 0);
    }
    mUnk_04->SetExtObjVisible(1, 12, a1);
    mUnk_04->SetExtObjVisible(1, 14, a1);
    mUnk_04->SetExtObjVisible(1, 16, a1);
}

void CMultiPlayPartnerInfo::func_ov026_020d787c(s32 a1, s32 a2, s32 a3, s32 a4) {
    SaveData *v1;
    s32 v2;
    struct MultiPartnerParam *v6;
    struct Unk02042074 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = &gSaveData;
    v2 = FindMultiPartnerIndex(a1);
    mUnk_24[0]->func_ov026_020d03c8(a2);
    if (a2 == 5) {
        mUnk_04->SetButtonVisible(1, 0x11, 0);
        mUnk_04->SetComponentPosition(1, 0x12, 0x8f, mUnk_04->GetComponentY(1, 0x12));
    } else {
        mUnk_04->SetButtonVisible(1, 0x11, 1);
        mUnk_04->SetComponentPosition(1, 0x12, 0x9d, mUnk_04->GetComponentY(1, 0x12));
    }
    func_ov026_020d7cb0(0, v1->GetMultiPartnerFirstLevel(v2), a2);
    mUnk_24[1]->func_ov026_020d03c8(a3);
    if (a3 == 5) {
        mUnk_04->SetButtonVisible(1, 0x13, 0);
        mUnk_04->SetComponentPosition(1, 0x14, 0x8f, mUnk_04->GetComponentY(1, 0x14));
    } else {
        mUnk_04->SetButtonVisible(1, 0x13, 1);
        mUnk_04->SetComponentPosition(1, 0x14, 0x9d, mUnk_04->GetComponentY(1, 0x14));
    }
    func_ov026_020d7cb0(1, v1->GetMultiPartnerSecondLevel(v2), a3);
    mUnk_24[2]->func_ov026_020d03c8(a4);
    if (a4 == 5) {
        mUnk_04->SetButtonVisible(1, 0x15, 0);
        mUnk_04->SetComponentPosition(1, 0x16, 0x8f, mUnk_04->GetComponentY(1, 0x16));
    } else {
        mUnk_04->SetButtonVisible(1, 0x15, 1);
        mUnk_04->SetComponentPosition(1, 0x16, 0x9d, mUnk_04->GetComponentY(1, 0x16));
    }
    func_ov026_020d7cb0(2, v1->GetMultiPartnerThirdLevel(v2), a4);
    v6 = gMultiPartnerTable.GetEntry(v2);
    v7 = gPokemonSkillTable.GetEntry(FindPokemonSkillIndex((u16) a1, 7));
    v8 = v6->GetThirdValue(a4);
    v9 = v7->mUnk_04 << 4;
    v10 = FX_Mul(v8 << 7, v9) >> 0xc;
    if (v10 < 0 || v10 >= 0x3e8) {
        v10 = 0x3e7;
    }
    mUnk_30->func_ov026_020d08d0(v10, 0);
    v11 = v6->GetSecondFrames(a3) * 0x64;
    v12 = v11 / 0x3c;
    if (v12 < 0 || v12 >= 0x3e8) {
        v12 = 0x3e7;
    }
    mUnk_34->func_ov026_020d08d0(v12, 0);
}

void CMultiPlayPartnerInfo::func_ov026_020d7b70() {
    mUnk_04->SetExtObjVisible(1, 0xc, 0);
    mUnk_04->SetExtObjVisible(1, 0xe, 0);
    mUnk_04->SetExtObjVisible(1, 0x10, 0);
}

void CMultiPlayPartnerInfo::func_ov026_020d7bb8(s32 a1) {
    s32 v1;
    class MenuManager *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = mUnk_04;
        if (v1 == a1) {
            v2->QueueScreenCopy(1, v1);
        } else {
            v2->QueueScreenCopy(1, v1 + 3);
        }
    }
}

s32 CMultiPlayPartnerInfo::func_ov026_020d7c08() {
    s32 v1;
    s32 v2;
    struct MultiPartnerParam *v3;
    struct Unk02042074 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = gSaveData.GetMultiPartnerPokemonId();
    v2 = FindMultiPartnerIndex(v1);
    v3 = gMultiPartnerTable.GetEntry(v2);
    v4 = gPokemonSkillTable.GetEntry(FindPokemonSkillIndex((u16) v1, 7));
    v5 = v3->GetThirdValue(gSaveData.GetMultiPartnerThirdLevel(v2)) << 7;
    v6 = v4->mUnk_04 << 4;
    v7 = FX_Mul(v5, v6) >> 0xc;
    if (v7 >= 0 && v7 < 0x3e8) {
        return v7;
    }
    return 0x3e7;
}

void CMultiPlayPartnerInfo::func_ov026_020d7cb0(s32 a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;

    mUnk_04->QueueScreenCopy(1, (a1 + 1) * 6);
    if (a2 > 0) {
        mUnk_04->QueueScreenCopy(1, (a1 * 6 + 6) + a2);
    }
    v2 = a1 + (a1 << 2) + 0x30;
    for (s32 v1 = 0; v1 < 5; v1++) {
        v3 = v1 >= a2 && v1 < a3;
        mUnk_04->SetButtonVisible(1, v2 + v1, v3);
    }
}

s32 MultiPartnerParam::GetThirdValue(s32 a1) {
    if (a1 == 1) {
        return mThirdValueLevel1;
    }
    if (a1 == 2) {
        return mThirdValueLevel2;
    }
    if (a1 == 3) {
        return mThirdValueLevel3;
    }
    return a1 == 4 ? mThirdValueLevel4 : mThirdValueLevel5;
}

s32 MultiPartnerParam::GetSecondFrames(s32 a1) {
    if (a1 == 1) {
        return mSecondFramesLevel1;
    }
    if (a1 == 2) {
        return mSecondFramesLevel2;
    }
    if (a1 == 3) {
        return mSecondFramesLevel3;
    }
    return a1 == 4 ? mSecondFramesLevel4 : mSecondFramesLevel5;
}

s32 CMultiPlayPartnerInfo::func_ov026_020d7db0(s32 a1) {
    UnkStruct_ov026_020e6d70 *v1;
    s32 v2;
    struct Unkov026_020d7db0Z *v3;

    v1 = &data_ov026_020e6d70;
    for (v2 = 0; v2 < ((CCsv2BinData *) v1)->GetRowCount(); v2++) {
        v3 = v1->func_ov026_020da454(v2);
        if (v3->mUnk_00 == a1) {
            return v3->mUnk_06;
        }
    }
    return 0xff;
}

extern s32 data_ov026_020e6d60;

extern s32 data_ov026_020e6d60;
