#include "unk_plain_types.h"
#include "main/code_0204b960.h"
#include "main/code_02016094.h"
#include "main/code_0204d88c.h"
#include "main/code_0204e55c.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "gx_inlines.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02016d6c.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0205ea50.h"
#include "main/code_0204ccf0.h"
#include "main/code_02041f14.h"
#include "code_02069274.h"
#include "main/code_02044308.h"
#include "unk_virtuals.h"
#include "main/code_02019218.h"

s32 data_020a7cd4 = 254;
s32 data_020a7ce0 = 105;
s32 data_020a7cd0 = 174;
s32 data_020a7cd8 = 179;
s32 data_020a7cdc = 41;
s32 data_020a7ccc = 107;
s32 data_020a7ce4[3] = {0x12, 0x13, 0x14};
s32 data_020a7cf0[3] = {7, 8, 9};
s32 data_020a7cfc[3] = {0x10, 0x11, 0x12};
s32 data_020a7d28[4] = {4, 5, 6, 7};
s32 data_020a7d08[4] = {6, 7, 8, 9};
s32 data_020a7d18[4] = {0x1b, 0x1d, 0x1f, 0x21};
s32 data_020a7d38[4] = {0x15, 0x17, 0x18, 0x19};
s32 data_020a7d48[4] = {0x3b, 0x3e, 0x41, 0x44};
s32 data_020a7d58[4] = {0x1a, 0x1c, 0x1e, 0x20};
s32 data_020a7d68[4] = {0x27, 0x47, 0x4a, 0x4d};
s32 data_020a7d78[8] = {0x25, 0x26, 0, 1, 2, 3, 4, 5};
s32 data_020a7d98[9] = {0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x22};
s32 data_020a7dbc[4][4] = {{0, 1, 2, 3}, {4, 0xe, 0xa, 0xb}, {-1, 5, 0xd, 0xc}, {-1, -1, 6, 0xf}};

CCommuFieldUpperNormal data_020bcf84;

CCommuFieldUpperNormal::CCommuFieldUpperNormal() {
    mUnk_304 = 0;
    mUnk_29c = 0;
    mUnk_08 = 0;
}

CCommuFieldUpperNormal::~CCommuFieldUpperNormal() {
    if (mUnk_29c) {
        delete mUnk_29c;
        mUnk_29c = 0;
    }
}

void CCommuFieldUpperNormal::func_v4() {
    s32 i;
    s32 j;

    func_v1();
    for (i = 0; i < 4; i++) {
        mUnk_e0[i] = 0;
        mUnk_f0[i] = 0;
        mUnk_118[i] = -1;
        mUnk_128[i] = -1;
        for (j = 0; j < 6; j++) {
            mUnk_284[i][j] = 0xff;
        }
    }
    mUnk_f0[4] = 0;
    mUnk_144 = 0;
    mUnk_148 = 0;
    mUnk_149 = 0;
    mUnk_04 = data_020b99f8;
}

void CCommuFieldUpperNormal::func_v1() {
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    BgControl sp1c;
    struct BgControlParams sp0;

    sp1c.SetBg(4);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 7;
    sp0.mCharBase = 0;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(5);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 3;
    sp0.mScreenBase = 12;
    sp0.mCharBase = 0;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(6);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 14;
    sp0.mCharBase = 1;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    sp1c.SetBg(7);
    sp0.SetControl_inline();
    sp0.mKind = BG_KIND_TEXT;
    sp0.mSizeCode = 2;
    sp0.mScreenBase = 15;
    sp0.mCharBase = 0;
    sp0.mColorMode = 0;
    sp1c.SetControl(&sp0);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1f);
    OS_WaitVBlankIntr();
}

void CCommuFieldUpperNormal::func_v11() {
    reg_G2S_DB_WIN0H = 0x6dfa;
    reg_G2S_DB_WIN0V = 0x2daa;
    reg_G2S_DB_WIN1H = 0x6500;
    reg_G2S_DB_WIN1V = 0x25b2;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x3b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

static inline BOOL func_0204c5f8_inline3(ObjFiles *a) {
    return a->mPaletteFile.mUnk_14 == 5;
}

s32 CCommuFieldUpperNormal::func_v5() {
    s32 b;
    CMenuButton *d;
    class MenuManager *e;
    ObjFiles *g;
    CCommuDataManager *f;

    switch (mUnk_304) {
        case 0: {
            mUnk_30c = -1;
            mUnk_310 = -1;
            DC_StoreAll();
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (!mUnk_29c) {
                mUnk_29c = new MenuManager();
            }
            if (mUnk_16c) {
                delete mUnk_16c;
                mUnk_16c = 0;
            }
            mUnk_16c = new UnkStruct_0204e5d0;
            gHeaps.SetCurrent(a);
        }
        case 1: {
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            mUnk_128[4] = (s32) gMessageFiles.FindOrLoad(0x1000112);
            mUnk_304 = 2;
            gHeaps.SetCurrent(a);
        }
        case 2: {
            if (((LoadedMessageFile *) mUnk_128[4])->TryFinishLoad() == 0) {
                break;
            }
            mUnk_304 = 3;
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            mUnk_29c->Init(1, 0);
            mUnk_29c->StartLoadMenu(1, 0x1357, 0x3800, 0x1c00, 7, 0, 0);
            gHeaps.SetCurrent(a);
            g = new ObjFiles;
            mUnk_180 = g;
            LoadBinaryFile(&mUnk_180->mPaletteFile, 0xac8);
        }
        case 3: {
            if (mUnk_29c->AdvanceMenuLoad() == 0) {
                break;
            }
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            mUnk_16c->func_0204e5d8(mUnk_29c, mUnk_04);
            mUnk_304 = 4;
            if (mUnk_2f8) {
                delete mUnk_2f8;
                mUnk_2f8 = 0;
            }
            mUnk_2f8 = new CCommuFieldUpperMap();
            mUnk_2f8->InitShownArea(99, 35, 160, 144);
            gHeaps.SetCurrent(a);
        }
        case 4: {
            if (mUnk_2f8 && mUnk_2f8->Load(1, 2, 8) == 0) {
                break;
            }
            g = mUnk_180;
            if (!func_0204c5f8_inline3(g)) {
                break;
            }
            DC_FlushRange(g->mPaletteFile.GetRawData(), g->mPaletteFile.GetDataSize());
            MIi_CpuCopy16(mUnk_180->mPaletteFile.GetRawData(), mUnk_184, 0x100);
            mUnk_180->UnloadPaletteFile();
            if (mUnk_180) {
                delete mUnk_180;
                mUnk_180 = 0;
            }
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            s32 i;
            CMenu *c = mUnk_29c->mScreens[1].mCurrentMenu;
            mUnk_08 = (CMenuButton *) c->FindComponent(55);
            if (mUnk_04) {
                for (i = 0; i < 4; i++) {
                    if (i > 0) {
                        mUnk_0c[i] = (CMenuButton *) c->FindComponent(data_020a7ce4[i - 1]);
                        mUnk_0c[i]->mVisible = 0;
                    }
                    mUnk_170[i] = 0;
                    mUnk_1c[i] = (CMenuButton *) c->FindComponent(data_020a7d78[i * 2]);
                    mUnk_2c[i] = (CMenuButton *) c->FindComponent(data_020a7d78[i * 2 + 1]);
                    mUnk_1c[i]->mCell.mPriority = 2;
                    mUnk_2c[i]->mCell.mPriority = 2;
                    mUnk_29c->InitLabelTextBox(1, data_020a7d38[i], i, 0x1000115, -1, -1);
                    mUnk_3c[i] = (CMenuButton *) c->FindComponent(data_020a7d08[i]);
                    mUnk_3c[i]->mCell.mPriority = 2;
                    mUnk_3c[i]->mVisible = 0;
                    mUnk_15c[i] = -2;
                }
                for (i = 0; i < 9; i++) {
                    mUnk_3c[i + 4] = (CMenuButton *) c->FindComponent(data_020a7d98[i]);
                    mUnk_3c[i + 4]->mCell.mPriority = 2;
                }
                for (i = 0; i < 3; i++) {
                    mUnk_29c->SetButtonVisible(1, i + 43, 0);
                }
                for (s32 i = 0; i < 8; i++) {
                    d = (CMenuButton *) c->FindComponent(i + 46);
                    d->mCell.mPriority = 2;
                    d->mVisible = 0;
                }
                for (s32 i = 0; i < 4; i++) {
                    b = data_020a7d48[i];
                    for (s32 j = 0; j < 3; j++) {
                        mUnk_29c->SetButtonPriority(1, b + j, 2);
                    }
                }
            }
            func_0204dbd0();
            mUnk_304 = 501;
            gHeaps.SetCurrent(a);
        }
        case 501: {
            s32 i;
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (func_0204dc60()) {
                f = mUnk_04;
                for (i = 0; i < 4; i++) {
                    if (f->func_v18(i) && (data_020b874c.mUnk_12c[i].mUnk_04 != 0 || i == f->func_v29())) {
                        func_0204dcd0(i);
                    }
                }
                mUnk_304 = 511;
            }
            gHeaps.SetCurrent(a);
            break;
        }
        case 511: {
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (func_0204da44()) {
                func_v11();
                mUnk_304 = 6;
                func_0204dfac();
                func_0204d550();
            }
            gHeaps.SetCurrent(a);
            break;
        }
        case 5: {
            s32 a = gHeaps.mCurrentIndex;
            gHeaps.SetCurrent(1);
            if (mUnk_2f8->TryLocateScreen() == 0) {
                break;
            }
            Unk020031ac *pos = data_ov002_021260e0->func_v11(-1)->GetPosition();
            func_v12(pos->mUnk_00 >> 15, pos->mUnk_04 >> 15);
            mUnk_304 = 6;
            gHeaps.SetCurrent(a);
        }
        case 6:
            return 1;
    }
    return 0;
}

CFieldPlayer *CFieldContext::func_v11(s32 a1) {
    return mUnk_128;
}

void CCommuFieldUpperNormal::func_v6() {
    gMessageFiles.Unload(0x1000112);
    if (mUnk_2f8) {
        mUnk_2f8->Release();
    }
    if (mUnk_2f8) {
        delete mUnk_2f8;
        mUnk_2f8 = 0;
    }
    if (mUnk_16c != 0) {
        delete mUnk_16c;
        mUnk_16c = 0;
    }
    mUnk_304 = 0;
    mUnk_29c->Release();
}

s32 CCommuFieldUpperNormal::func_v7() {
    struct Unk020b8878 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &data_020b874c.mUnk_12c[mUnk_04->func_v29()];
    v3 = v1->mUnk_218 << 0xc;
    v2 = v1->mUnk_216 << 0xc;
    v4 = func_0204df20();
    func_0204df14((v2 >> 0xc) / v4, (v3 >> 0xc) / v4, v4);
    v5 = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(1);
    mUnk_29c->Update(0x1000);
    gHeaps.SetCurrent(v5);
    if (mUnk_2f8 != 0) {
        NopFieldUpperMapUpdate();
    }
    func_0204d668(mUnk_04);
    func_0204e2d8(mUnk_04);
    func_0204e45c(mUnk_04);
    if (mUnk_16c != 0) {
        mUnk_16c->func_0204e620();
    }
    func_0204da00();
    v5 = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(1);
    func_0204cf2c();
    gHeaps.SetCurrent(v5);
    return -2;
}

void CCommuFieldUpperNormal::func_v8() {
    s32 v1;
    CCommuFieldUpperMap *v2;

    v1 = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(1);
    mUnk_29c->Draw();
    gHeaps.SetCurrent(v1);
    v2 = mUnk_2f8;
    if (!v2) {
        return;
    }
    v2->ScrollAndCopyNewTiles(mUnk_2fc, mUnk_300);
    NopFieldUpperMap(mUnk_2f8);
}

void CCommuFieldUpperNormal::func_v9() {}

void CCommuFieldUpperNormal::func_v10() {
    struct UnkStruct_0204e5d0 *v1;
    CFieldUpperMap *v2;

    v1 = mUnk_16c;
    if (v1 != 0) {
        v1->func_0204e640();
    }
    v2 = mUnk_2f8;
    if (v2 == 0) {
        return;
    }
    v2->SetViewBgOffsetWrapper();
}

s32 CCommuFieldUpperNormal::func_0204cf2c() {
    CCommuDataManager *v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_04;
    v1->func_v29();
    func_0204dfac();
    v1->func_v17();
    for (v2 = 0; v2 < 4; v2++) {
        v3 = func_0204e0f8(v2);
        if (v3 != -1) {
            func_0204dcd0(v3);
        }
    }
    if (mUnk_148 != 0) {
        func_0204da44();
    }
    func_0204d550();
    return 0;
}

// non-matching: regs, order
void CCommuFieldUpperNormal::func_0204cfb8(s32 a1, s32 a2) {
    s32 v2;
    CMenu *v3 = mUnk_29c->mScreens[1].mCurrentMenu;
    if (v3 == 0) {
        return;
    }
    if (a2 < 0) {
        if (a1 > 0) {
            mUnk_29c->ClearLabel(1, data_020a7d38[a1], 0);
            v3->QueueScreenCopy(data_020a7cf0[a1 - 1]);
            s32 v4 = data_020a7d48[a1];
            for (s32 i = 0; i < 3; i++) {
                mUnk_29c->SetButtonVisible(1, v4 + i, 0);
            }
            v4 = data_020a7d68[a1];
            for (s32 j = 0; j < 3; j++) {
                mUnk_29c->SetButtonVisible(1, v4 + j, 0);
            }
            return;
        }
    } else if (a1 > 0) {
        v3->QueueScreenCopy(data_020a7cfc[a1 - 1]);
        func_0204e110(a2, data_020a7d68[a1], 0x1e);
    } else {
        func_0204e110(a2, 0x27, 0xf);
    }
    func_0204e1cc(a2, data_020a7d48[a1]);
    s32 v5 = mUnk_04->func_v29();
    s32 v6 = -1;
    v2 = -1;
    switch (a1) {
        case 0:
            v6 = v5;
            v2 = v5;
            break;
        case 1:
        case 2:
        case 3:
            v2 = a2;
            v6 = a2 + a1 * 4;
            break;
    }
    if (v6 >= 0) {
        s32 v7 = data_020a7dbc[0][v6];
        if (v7 >= 0) {
            v3->QueueScreenCopy(v7);
        }
    }
    if (a1 > 0 && v2 >= 0) {
        struct Unk020b8878 *v8 = &data_020b874c.mUnk_12c[(u8) a2];
        mUnk_0c[a1]->mCell.mPaletteNumber = v2;
        s32 v9 = v8->mUnk_0a;
        if (v9 != mUnk_170[a1]) {
            mUnk_170[a1] = v9;
            s32 v10 = (v2 + 2) << 5;
            NNS_GfdRegisterNewVramTransferTask(0x1e, v10, mUnk_184 + ((v9 == 0 ? v2 : v2 + 4) << 5), 0x20);
        }
    }
    if (v2 < 0) {
        return;
    }
    s32 v11;
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
            v11 = 0;
            break;
        default:
            v11 = 0;
            break;
    }
    s32 v12 = 3;
    if (a1 == 0) {
        v12 = 2;
    }
    CCommuDataManager *v13 = mUnk_04;
    mUnk_29c->ClearLabel(1, data_020a7d38[a1], 0);
    char *v14 = a1 == 0 ? v13->func_02044630() : v13->func_020445fc(v2);
    mUnk_29c->PrintLabelText(1, data_020a7d38[a1], v14, v11, v12, 0xb, 0, 0);
}

static inline s32 data_020b974c_isFlag178() {
    if (data_020b874c.mUnk_1178 != 0) {
        return 1;
    }
    return 0;
}
void CCommuFieldUpperNormal::func_v0(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5) {
    CCommuDataManager *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = mUnk_04;
    if (mUnk_2f8 == 0 || !v1) {
        return;
    }
    if (mUnk_29c->mScreens[1].mCurrentMenu == 0) {
        return;
    }
    v1->func_v29();
    v2 = func_0204df20();
    v3 = a4 / v2;
    v4 = a5 / v2;
    if (a2 >= 0) {
        func_0204d45c(a1, data_020b874c.mUnk_12c[a2].mUnk_21a.mUnk_00 & 0x7f, a2,
                      data_020b874c_inline3(a2)->mUnk_04[0] / v2, data_020b874c_inline3(a2)->mUnk_04[1] / v2, v3, v4,
                      a3, v1);
        if (a1 > 0) {
            v6 = data_020b874c.mUnk_12c[a2].mUnk_21a.mUnk_00;
            v8 = v6 & 0x7f;
            if (data_020b974c_isFlag178()) {
                v8 = 0;
            }
            if (v1->func_02043d20(((u8) a2)) == 2) {
                v8 = 4;
            }
            func_0204d800(a1, v8, data_020b874c_inline2(a2 & 0xff)->mUnk_0a);
            func_0204d88c(a1, data_020b874c_inline4(a2)[0], data_020b874c_inline4(a2)[1]);
            return;
        }
        func_0204d88c(a1, data_020b874c_inline4(a2)[0], data_020b874c_inline4(a2)[1]);
        return;
    }
    if (a1 <= 0) {
        return;
    }
    mUnk_0c[a1]->mVisible = 0;
    mUnk_1c[a1]->mVisible = 0;
    mUnk_2c[a1]->mVisible = 0;
}

static inline u8 func_0204d45c_inline(s32 a0) {
    return data_020b874c_inline3(a0)->mUnk_01 & 0xf;
}

void CCommuFieldUpperNormal::func_0204d45c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, void *a9) {
    s32 v1;
    s32 v2;
    s32 v3;
    CMenuButton *v4;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = mUnk_3c[a3];
    if (a8 == func_0204d45c_inline(a3)) {
        v1 = data_020a7cd8 + (a4 - a6) - 8;
        v2 = data_020a7ccc + (a5 - a7) - 8;
        v3 = 1;
    }
    if (v3 == 0 || v1 <= data_020a7ce0 - 4 || v1 >= data_020a7cd4 + 4 || v2 <= data_020a7cdc - 4 ||
        v2 >= data_020a7cd0 + 4) {
        v4->mVisible = 0;
        return;
    }
    v4->mVisible = 1;
    v4->mX = v1;
    if (a2 == 4) {
        a3 += 4;
    }
    v4->mY = v2;
    v4->SetAnimation(a3);
}

void CCommuFieldUpperNormal::func_0204d550() {
    CCommuDataManager *v1;
    s32 v2;
    struct Unk020b8878 *v3;
    s32 v6;
    s32 v4;
    s32 v5;
    s32 v7;
    CMenuButton *v9;
    s32 v10;

    v1 = mUnk_04;
    v2 = v1->func_v29();
    v3 = data_020b874c_inline2(v2);
    v4 = v3->mUnk_216;
    v5 = v3->mUnk_218;
    v6 = data_020b874c_inline3(v2)->mUnk_01 & 0xf;
    v7 = 0;
    do {
        v9 = mUnk_3c[v7];
        v7++;
        v9->mVisible = 0;
    } while (v7 < 4);
    for (s32 v8 = 0; v8 < 4; v8++) {
        v10 = func_0204e0f8(v8);
        if (mUnk_148 == 0) {
            if (v10 != mUnk_15c[v8]) {
                func_0204d638(v8, v10, v6, v4, v5);
            }
            ((UnkVirtuals *) this)->func_v0(v8, v10, v6, v4, v5);
        }
    }
}

void CCommuFieldUpperNormal::func_0204d638(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_0204cfb8(a1, a2);
    func_0204daa0(a1, a2);
    mUnk_15c[a1] = a2;
}

static inline s32 func_0204d668_inline0(Unk020b8878 *a0) {
    return a0->mUnk_218 << 0xc;
}

static inline s32 func_0204d668_inline1(CCommuFieldUpperNormal *a0) {
    return a0->mUnk_d8;
}

void CCommuFieldUpperNormal::func_0204d668(CCommuDataManager *a1) {
    Unk020b8878 *v1 = &data_020b874c.mUnk_12c[a1->func_v29()];
    s32 v2 = func_0204d668_inline0(v1);
    s32 v3 = v1->mUnk_216 << 0xc;
    s32 v4 = func_0204df20();
    s32 v5 = (v3 >> 0xc) / v4;
    s32 v7 = (v2 >> 0xc) / v4;
    s32 n = func_0204d668_inline1(this);
    s32 i;
    for (i = 0; i < n; i++) {
        s32 x = data_020a7cd8 + ((s16) mUnk_70[i].mUnk_00 / v4 - v5) - 4;
        s32 y = data_020a7ccc + ((s16) mUnk_70[i].mUnk_02 / v4 - v7) - 4;
        if (!(x > data_020a7ce0 - 4 && x < data_020a7cd4 && y > data_020a7cdc - 4 && y < data_020a7cd0)) {
            mUnk_3c[4 + i]->mVisible = 0;
        } else {
            mUnk_3c[4 + i]->mVisible = 1;
            CMenuButton *p = mUnk_3c[4 + i];
            p->mX = x;
            p->mY = y;
            s32 v6 = 8;
            switch (mUnk_70[i].mUnk_04) {
                case 1:
                case 3:
                    v6 = 9;
                    break;
                case 2:
                    v6 = 0x29;
                    break;
            }
            mUnk_3c[4 + i]->SetAnimation(v6);
        }
    }
    for (; i < 9; i++) {
        mUnk_3c[4 + i]->mVisible = 0;
    }
}

void CCommuFieldUpperNormal::func_0204d800(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CMenuButton *v2;

    v1 = -1;
    switch (a2) {
        case 4:
            v1 = 4;
            break;
        case 0:
        case 5:
            v1 = 0;
            break;
        case 1:
        case 3:
        case 0xa:
            v1 = 2;
            break;
    }
    if (v1 < 0) {
        return;
    }
    v2 = mUnk_0c[a1];
    if (a3 != 0) {
        v1++;
    }
    v2->SetAnimation(v1);
    mUnk_0c[a1]->mVisible = 1;
}

void CCommuFieldUpperNormal::func_0204d88c(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CMenuButton *v5;
    s32 v6;
    CMenuButton *v7;
    s32 v8;
    CMenuButton *v9;
    s32 v10;

    if (a2 > 0) {
        v1 = a2 << 0xc;
        v2 = a3 << 0xc;
        v3 = (((s64) v1 << 0xc) / v2);
        v4 = ((((s64) v3 * 0x38000) + 0x800) >> 12);
        if (v3 <= 0x333) {
            mUnk_2c[a1]->mVisible = 0;
            mUnk_1c[a1]->SetAnimation(0xd);
        } else if (v3 <= 0x666) {
            mUnk_2c[a1]->mVisible = 0;
            mUnk_1c[a1]->SetAnimation(0xc);
        } else if (v4 <= 0x18000) {
            mUnk_2c[a1]->mVisible = 0;
            mUnk_1c[a1]->SetAnimation(0xb);
        } else {
            mUnk_1c[a1]->SetAnimation(0xb);
            mUnk_2c[a1]->mVisible = 1;
        }
        mUnk_1c[a1]->mVisible = 1;
        if (v4 < 0x18000) {
            mUnk_2c[a1]->mVisible = 0;
            v5 = mUnk_1c[a1];
            v6 = v5->mY;
            v5->mX = (v4 >> 0xc) + 0x10;
            v5->mY = v6;
            return;
        }
        v7 = mUnk_2c[a1];
        v8 = v7->mY;
        v7->mX = v4 + 0x10000 >> 0xc;
        v7->mY = v8;
        v9 = mUnk_1c[a1];
        v10 = v9->mY;
        v9->mX = 0x28;
        v9->mY = v10;
        return;
    }
    mUnk_1c[a1]->mVisible = 0;
    mUnk_2c[a1]->mVisible = 0;
}

void CCommuFieldUpperNormal::func_0204da00() {
    if (data_020b874c.mUnk_1028 == 0) {
        mUnk_08->mVisible = 0;
        return;
    }
    if (!mUnk_08) {
        return;
    }
    mUnk_08->SetAnimation(func_02042298());
}

s32 CCommuFieldUpperNormal::func_0204da44() {
    CCommuDataManager *v1;

    if (mUnk_148 == 0) {
        return 1;
    }
    if (mUnk_29c->AdvanceSlotObjLoads() == 0) {
        return 0;
    }
    mUnk_149 = mUnk_149 | mUnk_148;
    mUnk_148 = 0;
    v1 = mUnk_04;
    mUnk_144 = v1->func_v17();
    return 1;
}

void CCommuFieldUpperNormal::func_0204daa0(s32 a1, s32 a2) {
    MenuManager *v1;
    void *v2;
    void *v3;
    s32 v4 = data_020a7d28[a1];

    v1 = mUnk_29c;
    if (a2 < 0) {
        v1->SetExtObjVisible(1, data_020a7d58[a1], 0);
        mUnk_29c->SetExtObjVisible(1, data_020a7d18[a1], 0);
        mUnk_29c->ClearComponentCell(1, data_020a7d58[a1]);
        mUnk_29c->ClearComponentCell(1, data_020a7d18[a1]);
        return;
    }
    v2 = mUnk_e0[a2];
    if (v2 != 0) {
        v1->SetExtObjAnimation(1, data_020a7d58[a1], v2, 0);
        mUnk_29c->SetExtObjVisible(1, data_020a7d58[a1], 1);
        mUnk_149 = mUnk_149 | (1 << a2);
    }
    v3 = mUnk_f0[a2];
    if (v3 == 0) {
        return;
    }
    mUnk_29c->SetExtObjAnimation(1, data_020a7d18[a1], v3, 0);
    mUnk_29c->SetExtObjVisible(1, data_020a7d18[a1], 1);
    mUnk_149 = mUnk_149 | (1 << a2);
}

void CCommuFieldUpperNormal::func_0204dbd0() {
    s32 v1;

    v1 = (data_020bd37c.func_0205f25c(data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20)->mUnk_08))->mUnk_3c << 2;
    mUnk_f0[4] = mUnk_29c->LoadObjFilesAt(1, 0, v1 + 0xe7a, v1 + 0xe79, v1 + 0xe7b, v1 + 0xe7c, 0x1d1);
}

s32 CCommuFieldUpperNormal::func_0204dc60() {
    if (mUnk_29c->AdvanceSlotObjLoads() == 0) {
        return 0;
    }
    mUnk_29c->SetExtObjAnimation(1, 0x3a, mUnk_f0[4], 0);
    mUnk_29c->SetExtObjVisible(1, 0x3a, 1);
    mUnk_f0[5] = (struct ObjFiles *) mUnk_29c->GetExtObjX(1, 0x3a);
    return 1;
}

void CCommuFieldUpperNormal::func_0204dcd0(s32 a1) {
    s32 v1;
    CCommuDataManager *v3;
    ObjFiles *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0205f25c *v11;
    s32 v12;
    ObjFiles *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = 1;
    s32 v2 = v1 << a1;
    if ((v2 & mUnk_148) == 0) {
        v1 = 0;
    }
    v3 = mUnk_04;
    if (v1 != 0) {
        return;
    }
    struct Unk020b8878 *v4 = &data_020b874c.mUnk_12c[a1];
    s32 v5 = v3->func_020443e8((s16) v4->mUnk_08);
    if (v5 != mUnk_128[a1]) {
        mUnk_148 = mUnk_148 | v2;
        v6 = mUnk_f0[a1];
        v7 = (v5 << 2) + 0x4a;
        v8 = (v5 << 2) + 0xe49;
        v9 = (v5 << 2) + 0xe4b;
        v10 = (v5 << 2) + 0xe4c;
        if (v6) {
            v6->Unload();
        }
        mUnk_f0[a1] = mUnk_29c->LoadObjFilesAt(1, (a1 << 2) + 1, v7 + 0xe00, v8, v9, v10, 0x172);
        mUnk_128[a1] = v5;
    }
    v11 = data_020bd37c.func_0205f25c(v4->mUnk_08);
    if (!v11) {
        return;
    }
    v12 = v11->mUnk_3c;
    if (v12 == mUnk_118[a1]) {
        return;
    }
    mUnk_148 = mUnk_148 | v2;
    v13 = mUnk_e0[a1];
    v14 = (v12 << 2) + 0x7a;
    v15 = (v12 << 2) + 0xe79;
    v16 = (v12 << 2) + 0xe7b;
    v17 = (v12 << 2) + 0xe7c;
    v18 = (a1 + 9 << 4) + 0x101;
    if (v13) {
        v13->Unload();
    }
    mUnk_e0[a1] = mUnk_29c->LoadObjFilesAt(1, (a1 << 2) + 2, v14 + 0xe00, v15, v16, v17, v18);
    mUnk_118[a1] = v12;
}

void CCommuFieldUpperNormal::func_0204de5c(s32 a1) {
    CCommuFieldUpperMap *v1;

    if (a1 < 0) {
        a1 = data_ov002_021260e0->mUnk_1f34;
    }
    func_v13(a1);
    mUnk_128[5] = 0;
    v1 = mUnk_2f8;
    v1->TryLocateScreen();
}

void CCommuFieldUpperNormal::func_v13(s32 a1) {
    CCommuFieldUpperMap *v1;

    v1 = mUnk_2f8;
    if (!v1) {
        return;
    }
    v1->LoadScreenFile(a1);
}

s32 func_0204decc(CCommuFieldUpperNormal *a0) {
    return a0->func_v5();
}

void CCommuFieldUpperNormal::func_v12(s32 a1, s32 a2) {
    CCommuFieldUpperMap *v1;

    mUnk_2fc = a1;
    mUnk_300 = a2;
    v1 = mUnk_2f8;
    if (!v1) {
        return;
    }
    v1->ScrollAndCopyView(mUnk_2fc, mUnk_300);
}

void CCommuFieldUpperNormal::func_0204df14(s32 a1, s32 a2, s32 a3) {
    mUnk_2fc = a1;
    mUnk_300 = a2;
}

s32 CCommuFieldUpperNormal::func_0204df20() {
    return 8;
}

void CCommuFieldUpperNormal::func_0204df28() {
    s32 v3;

    for (s32 v1 = 0; v1 < 9; v1++) {
        mUnk_70[v1].mUnk_00 = 0;
        mUnk_70[v1].mUnk_02 = 0;
        mUnk_70[v1].mUnk_04 = -1;
    }
    mUnk_d8 = 0;
    for (v3 = 0; v3 < 8; v3++) {
        mUnk_a6[v3].mUnk_00 = 0;
        mUnk_a6[v3].mUnk_02 = 0;
        mUnk_a6[v3].mUnk_04 = -1;
        mUnk_29c->SetButtonVisible(1, v3 + 0x2e, 0);
    }
    mUnk_dc = 0;
}

static inline s32 func_0204dfac_inline(u8 a0, s32 a1) {
    return (a0 & (1 << a1)) ? 1 : 0;
}

void CCommuFieldUpperNormal::func_0204dfac() {
    s32 v2;
    s32 v3;
    s32 j;
    s32 v4;
    CCommuDataManager *v1;
    s32 i;

    v1 = mUnk_04;
    switch (data_020b874c.mUnk_1178) {
        case 2:
        case 3:
            return;
    }
    v2 = v1->func_v29();
    mUnk_14c[0] = v2;
    v3 = v1->func_02043d20(v2 & 0xff);
    for (j = 1; j < 4; j++) {
        v4 = 1;
        for (i = 0; i < 4; i++) {
            if (i == v2) {
                continue;
            }
            if (v1->func_v18(i) == 0) {
                continue;
            }
            if (func_0204dfac_inline(mUnk_148, i)) {
                continue;
            }
            switch (v1->func_02043d20(i & 0xff)) {
                case 4:
                    if (data_020b874c.mUnk_12c[i].mUnk_04 == 0) {
                        continue;
                    }
                case 1:
                case 2:
                case 3:
                case 7:
                    break;
                default:
                    switch (v3) {
                        case 1:
                        case 2:
                        case 3:
                        case 7:
                            break;
                        default:
                            continue;
                    }
                    break;
            }
            if (v4 == j) {
                break;
            }
            v4++;
        }
        mUnk_14c[j] = i < 4 ? i : -1;
    }
}

s32 CCommuFieldUpperNormal::func_0204e0f8(s32 a1) {
    return mUnk_14c[a1 % 4];
}

void CCommuFieldUpperNormal::func_0204e110(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    mUnk_29c->SetButtonVisible(1, a2, 1);
    v1 = data_020b874c.mUnk_10a0[a1].mUnk_02;
    if (v1 > 0x63) {
        v1 = 0x63;
    }
    mUnk_29c->SetButtonAnimation(1, a2 + 1, v1 / 0xa + a3);
    mUnk_29c->SetButtonVisible(1, a2 + 1, 1);
    mUnk_29c->SetButtonAnimation(1, a2 + 2, v1 % 0xa + a3);
    mUnk_29c->SetButtonVisible(1, a2 + 2, 1);
}

void CCommuFieldUpperNormal::func_0204e1cc(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020445a8(mUnk_04, a1);
    v2 = func_020445c4(mUnk_04, a1);
    v3 = func_020445e0(mUnk_04, a1);
    v4 = mUnk_29c->mScreens[1].mCurrentMenu->FindComponent(a2)->mHomeX;
    mUnk_29c->SetComponentPosition(1, a2, v4 + (v1 << 1), mUnk_29c->GetComponentY(1, a2));
    mUnk_29c->SetButtonVisible(1, a2, 1);
    mUnk_29c->SetComponentPosition(1, a2 + 1, v4 + (v2 << 1), mUnk_29c->GetComponentY(1, a2 + 1));
    mUnk_29c->SetButtonVisible(1, a2 + 1, 1);
    mUnk_29c->SetComponentPosition(1, a2 + 2, v4 + (v3 << 1), mUnk_29c->GetComponentY(1, a2 + 2));
    mUnk_29c->SetButtonVisible(1, a2 + 2, 1);
}

void CCommuFieldUpperNormal::func_0204e2d8(CCommuDataManager *a1) {
    Unk020b8878 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = &data_020b874c.mUnk_12c[a1->func_v29()];
    s32 v2 = v1->mUnk_218 * 0x1000;
    v3 = v1->mUnk_216 * 0x1000;
    v4 = func_0204df20();
    v5 = (v3 >> 0xc) / v4;
    v6 = (v2 >> 0xc) / v4;
    v7 = 0;
    if (mUnk_dc <= 0) {
        return;
    }
    do {
        v9 = mUnk_a6[v7].mUnk_04;
        if (v9 == 0x1000 || (a1)->func_02043e98(v9) != 0) {
            v10 = data_020a7cd8 + ((s16) mUnk_a6[v7].mUnk_00 / v4 - v5) - 4;
            v11 = data_020a7ccc + ((s16) mUnk_a6[v7].mUnk_02 / v4 - v6) - 4;
            if (!(v10 > data_020a7ce0 - 4 && v10 < data_020a7cd4 && v11 > data_020a7cdc - 4 && v11 < data_020a7cd0)) {
                mUnk_29c->SetButtonVisible(1, v7 + 0x2e, 0);
            } else {
                mUnk_29c->SetButtonVisible(1, v7 + 0x2e, 1);
                mUnk_29c->SetComponentPosition(1, v7 + 0x2e, v10, v11);
            }
        }
        v7++;
    } while (v7 < mUnk_dc);
}

void CCommuFieldUpperNormal::func_0204e45c(CCommuDataManager *a1) {
    s32 v1;
    s32 v2;
    s32 i;

    for (i = 0; i < 3; i++) {
        mUnk_29c->SetButtonVisible(1, i + 0x2b, 0);
    }
    v1 = a1->func_v29();
    if ((data_020b874c.mUnk_12c[v1].mUnk_21a.mUnk_00 & 0x7f) != 4) {
        return;
    }
    v2 = a1->func_020448dc(v1);
    if (v2 < 0) {
        return;
    }
    for (i = 1; i < 4; i++) {
        if (v2 == a1->func_020448dc(func_0204e0f8(i))) {
            mUnk_29c->SetButtonVisible(1, i + 0x2a, 1);
        }
    }
}
