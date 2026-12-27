#include "main/code_0205f88c.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "registers.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205ea50.h"
#include "unk_plain_types.h"
#include "main/code_02060010.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_02018650.h"
#include "main/code_02019218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_02060b20.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02060000.h"
#include "gx_inlines.h"

void UnkStruct_0206003c::func_0205f88c() {
    MessageFiles *v1 = &gMessageFiles;

    v1->FindOrLoad(0x10000e4);
    v1->FindOrLoad(0x100010c);
    mUnk_00 = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_04[i] = -1;
    }
    for (s32 i = 0; i < 8; i++) {
        mUnk_24[i] = data_020bd32c.func_0205cc5c(i, -1);
        if (mUnk_24[i] < 0) {
            break;
        }
        Unk0205f25c *w = data_020bd37c.func_0205f25c(mUnk_24[i]);
        mUnk_04[i] = w->mUnk_2e;
        mUnk_44[i] = w->mUnk_3c;
        mUnk_64[i] = w->mUnk_30;
        mUnk_84[i] = w->mUnk_31;
        mUnk_a4[i] = w->mUnk_32;
        if (data_020bd32c.func_0205ccf0(i, -1) == 0x58010fff ||
            ((data_020bd32c.func_0205ccf0(i, -1) >> 16) & 0xfff) == 0x801 ||
            ((data_020bd32c.func_0205ccf0(i, -1) >> 16) & 0xfff) == 0x803) {
            mUnk_c4[i] = 1;
        } else {
            mUnk_c4[i] = 0;
        }
        mUnk_00++;
    }
    mUnk_e4->StartLoadMenu(1, 0x136d, 0x3740, 0x1400, 0, 1, 0);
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
        s32 v = mUnk_44[i] * 4;
        mUnk_e8[i] = mUnk_e4->LoadObjFiles(1, v + 0xe7a, v + 0xe79, v + 0xe7b, v + 0xe7c, 1, 1);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_64[i] * 4;
        s32 n1 = v + 0xe4a;
        s32 n2 = v + 0xe49;
        s32 n3 = v + 0xe4b;
        s32 n4 = v + 0xe4c;
        s32 w = i == 0 ? 2 : -2;
        mUnk_108[i] = mUnk_e4->LoadObjFiles(1, n1, n2, n3, n4, w, 1);
        mUnk_e4->SetButtonAnimation(1, i + 8, mUnk_84[i]);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_a4[i] * 4;
        s32 n1 = v + 0xe02;
        s32 n2 = v + 0xe01;
        s32 n3 = v + 0xe03;
        s32 n4 = v + 0xe04;
        s32 w = i == 0 ? 2 : -2;
        mUnk_128[i] = mUnk_e4->LoadObjFiles(1, n1, n2, n3, n4, w, 1);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->SetExtObjAnimation(1, i + 32, mUnk_e8[i], 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->SetExtObjAnimation(1, i + 16, mUnk_108[i], 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->SetExtObjAnimation(1, i + 24, mUnk_128[i], 0);
    }
    mUnk_e4->InitLabelTextBox(1, 41, 0, 0x1000115, -1, -1);
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->PrintLabelText(1, 41, v1->GetMessage(0x100010c, mUnk_04[i]), 41, i * 22, 1, 1, 1);
    }
    if (mUnk_00 < 8) {
        mUnk_e4->InitLabelTextBox(1, 42, 0, 0x1000115, -1, -1);
        mUnk_e4->InitLabelTextBox(1, 43, 1, 0x1000115, -1, -1);
        mUnk_e4->InitLabelTextBox(1, 44, 2, 0x1000115, -1, -1);
        func_02060044(7, 0);
        mUnk_e4->PrintLabelText(1, 42, v1->GetMessage(0x10000e4, 6), 41, 1, 7, 1, 0);
        mUnk_e4->PrintLabelText(1, 43, v1->GetMessage(0x10000e4, 2), 41, 1, 11, 1, 0);
        mUnk_e4->PrintLabelText(1, 44, v1->GetMessage(0x10000e4, 4), 37, 1, 11, 1, 0);
        s32 v = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        GXS_SetVisiblePlane(v ^ 4);
    }
    mUnk_e4->SetButtonVisible(1, 45, 0);
    for (s32 i = 0; i < mUnk_00; i++) {
        if (mUnk_c4[i] == 1) {
            s32 v = mUnk_e4->GetComponentX(1, i);
            s32 w = mUnk_e4->GetComponentY(1, i);
            mUnk_e4->SetComponentPosition(1, 45, v, w);
            mUnk_e4->SetButtonVisible(1, 45, 1);
        }
    }
}

void func_02060010(void *a0) {
    gMessageFiles.Unload(0x10000e4);
    gMessageFiles.Unload(0x100010c);
}

s32 UnkStruct_0206003c::func_0206003c() {
    return 0;
}

void UnkStruct_0206003c::func_02060044(s32 a1, s32 a2) {
    mUnk_e4->SetButtonVisible(1, a1, a2);
    mUnk_e4->SetButtonVisible(1, a1 + 8, a2);
    mUnk_e4->SetExtObjVisible(1, a1 + 0x10, a2);
    mUnk_e4->SetExtObjVisible(1, a1 + 0x18, a2);
    mUnk_e4->SetExtObjVisible(1, a1 + 0x20, a2);
    if (mUnk_c4[a1] == 1) {
        mUnk_e4->SetButtonVisible(1, 0x2d, a2);
    }
    if (a2 == 0) {
        mUnk_e4->ClearLabelArea(1, 0x29, 0, 0, a1 * 0x16 + 1, 0x50, 0xc);
    }
    if (a1 != 7) {
        return;
    }
    mUnk_e4->SetButtonVisible(1, 0x28, a2);
}

void UnkStruct_0206003c::func_02060148(s32 a1, s32 a2) {
    if (a2 == 1) {
        mUnk_e4->SetButtonAnimation(1, a1, 1);
        if (mUnk_c4[a1] != 1) {
            return;
        }
        mUnk_e4->SetButtonAnimation(1, 0x2d, 4);
        return;
    }
    mUnk_e4->SetButtonAnimation(1, a1, 0);
    if (mUnk_c4[a1] != 1) {
        return;
    }
    mUnk_e4->SetButtonAnimation(1, 0x2d, 3);
}

UnkStruct_020601cc::UnkStruct_020601cc() {}

UnkStruct_020601cc::~UnkStruct_020601cc() {}

void func_020601d4(UnkStruct_020601cc *a0, MenuManager *a1) {
    a0->mUnk_00 = a1;
}

void func_020601dc(UnkStruct_020601cc *a0) {
    BgControl b32;
    struct BgControlParams b4;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    b32.SetBg(4);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(5);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 1;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(6);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 2;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(7);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 3;
    b4.mCharBase = 1;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1b);
}

void UnkStruct_020601cc::func_0206038c() {
    s32 v1;

    v1 = gBinaryFileLoadManage->mIsAsync;
    mUnk_34 = 0;
    if (v1 == 0) {
        mUnk_00->StartLoadMenu(1, 0x136b, 0x1800, 0x1800, 0, 1, 0);
        func_02060bfc();
        return;
    }
    mUnk_14 = data_020bd32c.func_0205c418(0);
    func_02060b20();
    mUnk_00->StartLoadMenu(1, 0x136b, 0x1800, 0x1800, 0, 1, 0);
    mUnk_04 = 0;
}

s32 UnkStruct_020601cc::func_02060444() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            if (mUnk_00->AdvanceMenuLoad() != 0) {
                v2 = mUnk_1c << 1;
                mUnk_08 = (mUnk_00->LoadObjFiles(1, 0x143a, 0x1439, v2 + 0x143b, v2 + 0x143c, 1, 1));
                v3 = mUnk_28 << 2;
                mUnk_0c = (mUnk_00->LoadObjFiles(1, v3 + 0xe02, v3 + 0xe01, v3 + 0xe03, v3 + 0xe04, 2, 1));
                v4 = mUnk_20 << 2;
                mUnk_10 = (mUnk_00->LoadObjFiles(1, v4 + 0xe4a, v4 + 0xe49, v4 + 0xe4b, v4 + 0xe4c, 2, 1));
                mUnk_00->SetButtonAnimation(1, 0xb, mUnk_24);
                mUnk_04 = 1;
            }
            return 0;
        case 1:
            if (mUnk_00->AdvanceObjLoads() == 0) {
                return 0;
            }
            mUnk_00->SetExtObjAnimation(1, 0xe, mUnk_08, 0);
            mUnk_00->SetExtObjAnimation(1, 0xd, mUnk_0c, 0);
            mUnk_00->SetExtObjAnimation(1, 0xc, mUnk_10, 0);
            func_02060bfc();
            func_02060d7c();
            func_02060e54();
            func_02060980(mUnk_30);
            func_02061200();
            mUnk_04 = 2;
            return 1;
        case 3:
            return 1;
        default:
            return 0;
    }
}

void func_0206063c(UnkStruct_020601cc *a0, s32 a1) {}

void UnkStruct_020601cc::func_02060640() {
    mUnk_08 = mUnk_00->LoadObjFiles(1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 1);
    mUnk_0c = mUnk_00->LoadObjFiles(1, 0xe02, 0xe01, 0xe03, 0xe04, 2, 1);
    mUnk_10 = mUnk_00->LoadObjFiles(1, 0xe4a, 0xe49, 0xe4b, 0xe4c, 2, 1);
    mUnk_00->SetExtObjAnimation(1, 0xe, mUnk_08, 0);
    mUnk_00->SetExtObjAnimation(1, 0xd, mUnk_0c, 0);
    mUnk_00->SetExtObjAnimation(1, 0xc, mUnk_10, 0);
    func_02060d7c();
}

void UnkStruct_020601cc::func_02060750(s32 a1) {
    mUnk_14 = a1;
    mUnk_00->SetButtonVisible(1, 0xb, 0);
    mUnk_00->SetExtObjVisible(1, 0xe, 0);
    mUnk_00->SetExtObjVisible(1, 0xd, 0);
    mUnk_00->SetExtObjVisible(1, 0xc, 0);
    mUnk_00->ClearLabel(1, 1, 0);
    mUnk_00->ClearLabel(1, 3, 0);
    mUnk_00->ClearLabel(1, 5, 0);
    mUnk_00->ClearLabel(1, 6, 0);
    mUnk_00->ClearLabel(1, 7, 0);
    mUnk_00->ClearLabel(1, 0xa, 0);
    func_02060980(0);
    if (mUnk_14 == -1) {
        mUnk_34 = 0;
    } else {
        mUnk_34 = 1;
    }
}

void UnkStruct_020601cc::func_0206084c() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_14 == -1) {
        mUnk_34 = 0;
        return;
    }
    func_02060b20();
    v1 = mUnk_1c << 1;
    mUnk_00->ReloadObjFiles(1, mUnk_08, 0x143a, 0x1439, v1 + 0x143b, v1 + 0x143c, 1);
    v2 = mUnk_28 << 2;
    mUnk_00->ReloadObjFiles(1, mUnk_0c, v2 + 0xe02, v2 + 0xe01, v2 + 0xe03, v2 + 0xe04, 2);
    v3 = mUnk_20 << 2;
    mUnk_00->ReloadObjFiles(1, mUnk_10, v3 + 0xe4a, v3 + 0xe49, v3 + 0xe4b, v3 + 0xe4c, 2);
    func_02061200();
    func_02060e54();
    func_02060980(mUnk_30);
    mUnk_34 = 0;
}

void UnkStruct_020601cc::func_02060980(s32 a1) {
    switch (a1) {
        case 0:
        case 1:
        case 2:
            mUnk_00->SetButtonVisible(1, 8, 0);
            break;
        case 3:
            mUnk_00->SetButtonVisible(1, 8, 1);
            mUnk_00->SetButtonAnimation(1, 8, 3);
            break;
        case 4:
            mUnk_00->SetButtonVisible(1, 8, 1);
            mUnk_00->SetButtonAnimation(1, 8, 2);
            break;
        case 5:
            mUnk_00->SetButtonVisible(1, 8, 1);
            mUnk_00->SetButtonAnimation(1, 8, 1);
            break;
        case 6:
            mUnk_00->SetButtonVisible(1, 8, 1);
            mUnk_00->SetButtonAnimation(1, 8, 0);
            break;
        case 7:
            mUnk_00->SetButtonVisible(1, 8, 1);
            mUnk_00->SetButtonAnimation(1, 8, 4);
            break;
    }
}

s32 UnkStruct_020601cc::func_02060aa8(s32 a1) {
    struct Unk0205f450 *v4;
    s32 v1;
    s32 v3;
    s32 v2;

    v1 = (data_020bd37c.func_0205f25c(a1))->mUnk_2e;
    v2 = data_020bd444.mUnk_00.func_0202272c();
    for (v3 = 0; v3 < v2; v3++) {
        v4 = data_020bd444.func_0205f450(v3);
        if (v1 == (data_020bd37c.func_0205f25c(v4->mUnk_02))->mUnk_2e) {
            return v4->mUnk_00;
        }
    }
    return 0;
}
