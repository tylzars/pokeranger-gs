#include "unk_plain_types.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020f81fc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205167c.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "main/code_02062d28.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f752c.h"
#include "array_delete.h"
#include "main/code_02012fe8.h"
#include "main/code_02003060.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_020f26f4.h"
#include "ov003/code_020f26f4.h"
#include "main/code_02010000.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f8eac.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02016094.h"
#include "main/code_020422a4.h"
#include "main/code_0201ab68.h"
#include "code_02076ecc.h"
#include "main/code_02028e3c.h"
#include "main/code_020218b4.h"
#include "main/code_02006cf8.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_0200e724.h"
#include "main/code_0201f814.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "g3_inlines.h"

struct PokeParam;

Unkov003_020f8eacT::Unkov003_020f8eacT() {}

Unkov003_020f8eacT::~Unkov003_020f8eacT() {}

CCaptureBeforeState data_ov003_02122498;

char data_ov003_0211c1b0[5] = "%s%s";
void Unkov003_020f8eacT::func_ov003_020f8eac() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s32 v12;
    s32 v13;
    s32 v11;
    s32 v14;
    COBJText *v10;
    COBJText *v16;
    struct Unkov003_020f8eacX *v15;

    struct BgFiles b0;
    b0.Unload();
    b0.mBg = 1;
    b0.LoadFile(&b0.mCharFile, 0x2546, 0);
    b0.LoadFile(&b0.mScreenFile, 0x2548, 0);
    b0.LoadFile(&b0.mPaletteFile, 0x2547, 0);
    DC_StoreAll();
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UploadPalette(0, 0, 0);
    b0.UnloadCharFile();
    b0.UnloadScreenFile();
    b0.UnloadPaletteFile();
    mUnk_00.Unload();
    LoadBinaryFile(&mUnk_00.mCellFile, 0x254a);
    LoadBinaryFile(&mUnk_00.mAnimFile, 0x2549);
    LoadBinaryFile(&mUnk_00, 0x254b);
    LoadBinaryFile(&mUnk_00.mPaletteFile, 0x254c);
    DC_StoreAll();
    mUnk_00.UploadChars(0, 0, 0x4000, 0);
    v2 = gCommuDataManager->GetAid();
    v3 = 7;
    v4 = 0x100;
    v5 = 0xe0;
    for (; v3 >= 0; v3--) {
        if (v3 != v2 && v3 != v2 + 4) {
            mUnk_00.UploadPalette(0, v5, v4, 0x20);
            v4 -= 0x20;
        }
        v5 -= 0x20;
    }
    mUnk_00.UnloadCharFile();
    mUnk_00.UnloadPaletteFile();
    for (v7 = 0; v7 < 3; v7++) {
        mUnk_78[v7].ResetDrawParams();
        mUnk_78[v7].mFiles = (ObjFiles *) this;
        mUnk_78[v7].SetCell(0);
    }
    v10 = &mUnk_210;
    v10->InitBoxes(3);
    gPaletteFiles.UploadRowByFileId(1, 0, 0xf, 0x1000117);
    v12 = 0x50;
    v13 = 0x10c;
    v14 = 0x60;
    for (v11 = 0; v11 < 3; v11++) {
        InitObjTextBox(&mUnk_210, v11, 0, (v12 << 3) + 0x7000000, 0x1c, 2, 0x10, v14, v13, -1, 2, 0xf, 0x1000115, 0, 0);
        v12 += ((Unkov003_020f8eacU *) mUnk_210.mObjBoxes)->mUnk_0c[v11].mUnk_00;
        v15 = &((Unkov003_020f8eacW *) mUnk_210.mBoxes)->mUnk_00[v11];
        v16 = &mUnk_210;
        v13 += v15->mUnk_30 * v15->mUnk_34;
        v16->ClearBox(v11, 0);
        v14 += 0x10;
    }
    mUnk_258 = 0;
    mUnk_259 = 0;
    mUnk_25a = 0;
}

void Unkov003_020f8eacT::func_ov003_020f91ac(s32 a1) {
    s32 v1;
    COBJText *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &mUnk_210;
        v2->func_v9(v1);
    }
}

void Unkov003_020f8eacT::func_ov003_020f91dc() {}

void Unkov003_020f8eacT::func_ov003_020f91e0() {
    s32 v1;
    COBJText *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &mUnk_210;
        v2->ArrangeBox(v1);
    }
}

struct Unkov003_020f8eacT *Unkov003_020f8eacT::func_ov003_020f9210() {
    mUnk_258 = 0;
    mUnk_259 = 0;
    mUnk_25a = 0;
    return this;
}

void Unkov003_020f8eacT::func_ov003_020f9224(s32 a1, s32 a2) {
    mUnk_25a = mUnk_25a | (~mUnk_259 & 0xff & a2);
    mUnk_259 = mUnk_259 | a2;
    mUnk_258 = a1;
}

void Unkov003_020f8eacT::func_ov003_020f9254() {
    s32 v1;
    COBJText *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &mUnk_210;
        v2->ClearBox(v1, 0);
    }
}

s32 Unkov003_020f8eacT::func_ov003_020f928c() {
    return 3;
}

CG2DCell *Unkov003_020f8eacT::func_ov003_020f9294(s32 a1) {
    return &mUnk_78[a1];
}

extern char data_ov003_0211c1b0[];

void Unkov003_020f8eacT::func_ov003_020f92a4(s32 a1, s32 a2) {
    void *v1;
    COBJText *v2;
    char spc[72];

    v1 = gCommuDataManager->GetPlayerName(a2);
    OS_SPrintf(spc, data_ov003_0211c1b0, v1, gMessageFiles.GetMessage(0x1000001, 1));
    v2 = &mUnk_210;
    v2->PrintText(a1, 0x70, 0, 1, spc, 1);
}

s32 Unkov003_020f8eacT::func_ov003_020f9330() {
    s32 v1;

    v1 = mUnk_25a;
    mUnk_25a = 0;
    return v1;
}

CCaptureBeforeState::CCaptureBeforeState() {}

void CCaptureBeforeState::Init(CCaptureContext *a1) {
    CBinaryFileLoadManage *v1;
    s32 v2;

    v1 = gBinaryFileLoadManage;
    v2 = v1->mIsAsync;
    v1->SetAsync(0, "CaptureBeforeState.cpp", 0x5c, __FUNCTION__);
    a1->mEnableFlags = a1->mEnableFlags & ~4;
    if (a1->IsSinglePlay() != 0) {
        gMessageWindow.ReleaseMessageWindow();
    }
    mUnk_68 = GX_GetVisiblePlane();
    mUnk_60 = GetBgVramBanks();
    mUnk_64 = GetObjVramBanks();
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_SetBankForBG(0x10);
    func_ov003_020f99f0(a1);
    func_ov003_020f9aec(a1);
    func_ov003_020f9fd4(a1);
    gBinaryFileLoadManage->SetAsync(v2, "CaptureBeforeState.cpp", 0x70, __FUNCTION__);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 3, 0x1d, 2);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    GX_SetVisiblePlane(0x7);
    CDrawable::mUnk_04 = -0x80000001;
    mStateFrames = 0;
    CCaptureState::mState = 0;
}

void CCaptureBeforeState::Leave(CCaptureContext *a1) {
    a1->mEnableFlags = a1->mEnableFlags | 4;
    mUnk_28.Release();
    CActorManage::ReleaseActors();
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_SetBankForBG(mUnk_60);
    GX_SetBankForOBJ(mUnk_64);
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    GX_SetVisiblePlane(mUnk_68);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    BgControl b32;
    struct BgControlParams b4;

    b32.SetBg(1);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 6;
    b4.mCharBase = 0;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    reg_G2_BG1OFS = 0;
    gMessageFiles.Unload(0x1000000);
    gMessageFiles.Unload(0x100010c);
    if (a1->IsSinglePlay() != 0) {
        gMessageWindow.Init(1, 2, 1);
    }
}

static inline s32 done967c(CActor *p) {
    return p->mAnimPlayer.mCommandPos == 0;
}
void CCaptureBeforeState::Proc(CCaptureContext *a1, s32 a2) {
    CCaptureContext *p1 = a1;
    s32 v2;
    s32 v3;
    struct CActor *v4;
    s32 v8;
    s32 v10;
    Vec2 sp8;
    Vec2 sp0;

    switch (CCaptureState::CCaptureState::mState) {
        case 0:
            gScreenFaders.StartFadeIn(0, 2, 0);
            mUnk_70 = 0x60;
            mStateFrames = 0;
            CCaptureState::CCaptureState::mState = 1;
            mStateFrames = 0;
        case 1:
            v2 = mUnk_70;
            if (v2 != 0) {
                v3 = v2 - 6;
                mUnk_70 = v3;
                if (v3 < 0) {
                    mUnk_70 = 0;
                }
            } else {
                mStateFrames = mStateFrames + 1;
                if (mStateFrames >= 0x28) {
                    v4 = GetActor(2);
                    v4->Enable();
                    sp8.mX = 0x30000;
                    sp8.mY = 0x90000;
                    (GetActor(2))->mMover.StartMoveByFrames(&sp8, 0xf);
                    mStateFrames = 0;
                    CCaptureState::mState = 2;
                    mStateFrames = 0;
                }
            }
            break;
        case 2:
            if ((GetActor(2))->mAnimPlayer.mElapsedTime >= 0x2c000) {
                gSoundManager.StartStream(0x21a, 0x40);
                ((GetActor(0)))->Enable();
                sp0.mX = 0xa8000;
                sp0.mY = 0x88000;
                (GetActor(0))->mMover.StartMoveByFrames(&sp0, 3);
                CCaptureState::mState = 3;
                mStateFrames = 0;
            }
            break;
        case 3:
            if (((GetActor(0)))->IsMoving() == 0) {
                ((GetActor(1)))->Enable();
                (GetActor(1))->mAlpha = 0x1f;
                mStateFrames = 0;
                CCaptureState::mState = 5;
                mStateFrames = 0;
            }
            break;
        case 5:
            mStateFrames = mStateFrames + 1;
            v8 = mStateFrames;
            v10 = 0x1f - ((v8 << 5) - v8) / 8;
            if (v10 <= 0) {
                v10 = 0;
                ((GetActor(1)))->Disable();
                CCaptureState::mState = 6;
                mStateFrames = v10;
            }
            (GetActor(1))->mAlpha = v10;
            break;
        case 6:
            if (done967c(GetActor(2)) == 1) {
                CCaptureState::mState = 7;
                mStateFrames = 0;
            }
            break;
        case 7:
            mStateFrames = mStateFrames + 1;
            if (mStateFrames > 9) {
                gScreenFaders.StartFadeOut(0, 8, 2);
                CCaptureState::CCaptureState::mState = 8;
                mStateFrames = 0;
            }
            break;
        case 8:
            if (gScreenFaders.IsFading(0) == 0) {
                p1->RequestState(CAPTURE_STATE_NORMAL);
            }
            break;
    }
    CActorManage::UpdateActors(a2);
}

void CCaptureBeforeState::Draw() {
    if (mUnk_70 != 0) {
        gRenderer.AddDrawable(this);
    }
    CActorManage::Draw();
}

s32 CCaptureBeforeState::UpdateAfterVBlank() {
    s32 v1;
    s32 v2;

    v1 = mUnk_6c - 0xc;
    mUnk_6c = v1;
    v2 = v1 & 0x1ff;
    reg_G2_BG1OFS = v2;
    return v2;
}

void CCaptureBeforeState::func_ov003_020f99f0(CCaptureContext *a1) {
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc;
    struct BgFiles b0;
    b0.mBg = 1;
    b0.LoadFile(&b0.mCharFile, 0x255b, 0);
    b0.LoadFile(&b0.mPaletteFile, 0x255c, 0);
    b0.LoadFile(&b0.mScreenFile, 0x255d, 0);
    DC_StoreAll();
    b0.UploadChars(0, 0, 0);
    b0.UploadPalette(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UnloadCharFile();
    b0.UnloadPaletteFile();
    b0.UnloadScreenFile();
}

void CCaptureBeforeState::func_ov003_020f9aec(CCaptureContext *a1) {
    u16 c;
    MessageFiles *g;
    CCapturePokemonManage *b;
    struct CaptureSetup *h;
    const char *d;
    const char *e;
    CBGText *a;
    char f[128];

    gMessageFiles.FindOrLoad(0x1000000);
    gMessageFiles.FindOrLoad(0x100010c);
    gPaletteFiles.UploadRowByFileId(0, 0, 0xf, 0x1000117);
    a = new CBGText;
    a->SetupBg(2, 1, 3);
    a->InitBoxes(1);
    a->InitBox(0, 0x20, 2, 0, 0x15, 0x1c0, -1, 0, 0xf, 0x1000115, 0);
    b = gCapturePokemonManage;
    c = gPokeParamTable.GetEntry((b->GetActor(0))->mUnk_1e6)->mBrowserNumber;
    g = &gMessageFiles;
    h = &gCaptureData.mSetup;
    d = g->GetMessage(0x1000000, h->mMessageIndex);
    if (b->func_ov003_020f3c0c() > 1) {
        if (h->mMessageIndex == 1) {
            d = g->GetMessage(0x1000000, 0x12);
        }
        if (h->mMessageIndex == 2) {
            d = g->GetMessage(0x1000000, 0x13);
        }
    }
    e = g->GetMessage(0x100010c, c);
    if (b->func_ov003_020f3c0c() > 1) {
        e = g->GetMessage(0x100010c, 0x1f0);
    }
    switch (gSaveData.GetLanguage()) {
        case 1:
            if (b->func_ov003_020f3c0c() > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", d, " ", e, " ", g->GetMessage(0x1000000, 0x10));
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", d, " ", e, " ", g->GetMessage(0x1000000, 0xf));
            }
            break;
        case 2:
            if (b->func_ov003_020f3c0c() > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", g->GetMessage(0x1000000, 0x10));
            } else {
                const char *k = g->GetMessage(0x1000000, 0xf);

                if (h->mMessageIndex == 10 || h->mMessageIndex == 11) {
                    OS_SPrintf(f, "%s%s%s%s%s", e, ", ", d, " ", k);
                } else {
                    OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", k);
                }
            }
            break;
        case 3:
            if (b->func_ov003_020f3c0c() > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", g->GetMessage(0x1000000, 0x10));
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", e, " ", d, " ", g->GetMessage(0x1000000, 0xf));
            }
            break;
        case 4:
            if (b->func_ov003_020f3c0c() > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", g->GetMessage(0x1000000, 0x10), " ", e, " ", d);
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", g->GetMessage(0x1000000, 0xf), " ", e, " ", d);
            }
            break;
        case 5:
            if (b->func_ov003_020f3c0c() > 1) {
                OS_SPrintf(f, "%s%s%s%s%s", g->GetMessage(0x1000000, 0x10), " ", e, " ", d);
            } else if (h->mMessageIndex == 10 || h->mMessageIndex == 11) {
                OS_SPrintf(f, "%s%s%s%s%s", g->GetMessage(0x1000000, 0xf), " ", e, ", ", d);
            } else {
                OS_SPrintf(f, "%s%s%s%s%s", g->GetMessage(0x1000000, 0xf), " ", e, " ", d);
            }
            break;
    }
    a->PrintText(0, 0x80, 0, 1, f, 1);
    delete a;
}

static inline void func_ov003_020f9fd4_inline2(CActor *a0, s32 a1) {
    a0->mDrawImp.mScaleX = a1;
    a0->mDrawImp.mScaleY = a1;
}

static inline s32 func_ov003_020f9fd4_inline3(CActor *a0) {
    return a0->mHeightMotion.mBaseHeight + a0->mHeightMotion.mOffset;
}

void CCaptureBeforeState::func_ov003_020f9fd4(CCaptureContext *a1) {
    struct ActorData *b;
    struct ActorData *b2;
    CCapturePokemonManage *c;
    s32 d;

    mUnk_28.Init(8);
    CActorManage::InitActors(20);
    for (s32 i = 0; i < 20; i++) {
        ((&(CActorManage &) *this))->AddActor(NULL, 1);
    }
    b = mUnk_28.FindOrLoadData(0x100011b, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_ov003_020f9fd4_inline(0)->SetData(b, 0);
    func_ov003_020f9fd4_inline(0)->SetAnim(1, 0);
    func_ov003_020f9fd4_inline(0)->mUsesFixedSortKey = 1;
    func_ov003_020f9fd4_inline(0)->mFixedSortKey = 0x200;
    func_ov003_020f9fd4_inline(0)->SetPositionXY(0x150000, 0x88000);
    func_ov003_020f9fd4_inline(1)->SetData(b, 0);
    func_ov003_020f9fd4_inline(1)->SetAnim(1, 0);
    func_ov003_020f9fd4_inline(1)->mUsesFixedSortKey = 1;
    func_ov003_020f9fd4_inline(1)->mFixedSortKey = 0x201;
    func_ov003_020f9fd4_inline(1)->SetPositionXY(0xa8000, 0x88000);
    func_ov003_020f9fd4_inline(1)->SetSolidColor(0x7fff);
    if (a1->func_ov003_020d40e0() != 0) {
        d = !gSaveData.GetSaveValue_inline2() ? 0x2559 : 0x255a;
    } else {
        d = !gSaveData.GetSaveValue_inline2() ? 0x2557 : 0x2558;
    }
    b = mUnk_28.FindOrLoadData(d, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_ov003_020f9fd4_inline(2)->SetData(b, 0);
    func_ov003_020f9fd4_inline(2)->SetAnim(1, 0);
    func_ov003_020f9fd4_inline(2)->SetPositionXY(0x120000, 0x90000);
    b = mUnk_28.FindOrLoadData(0x18fb, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    func_ov003_020f9fd4_inline(3)->SetData(b, 0);
    func_ov003_020f9fd4_inline(3)->SetAnim(1, 0);
    func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(3), 0x800);
    func_ov003_020f9fd4_inline(3)->SetPositionXY(0x48000, 0x88000);
    func_ov003_020f9fd4_inline(3)->mUsesFixedSortKey = 1;
    func_ov003_020f9fd4_inline(3)->mFixedSortKey = 0x200;
    c = gCapturePokemonManage;
    d = c->func_ov003_020f3c0c();
    s32 i = 0;
    if (d > 0) {
        for (; i < d; i++) {
            CCapturePokemon *e = c->GetActor(i);
            Unkov003_020f26f4B *f = e->mUnk_248;
            PokeParam *g = e->mUnk_24c;
            CActor *k;
            s32 h;

            b2 = gCaptureActorDataManage.FindData(f->mUnk_0c + 0x6b7, 1, e->mUnk_230);
            func_ov003_020f9fd4_inline(i + 4)->SetData(b2, 0);
            func_ov003_020f9fd4_inline(i + 4)->SetAnim(1, 1);
            func_ov003_020f9fd4_inline(i + 4)->SetPositionXY((0xd0 - i * 24) << 12, (0x54 - i) << 12);
            h = f->mUnk_4a << 12;
            func_ov003_020f9fd4_inline(i + 4)->mHeightMotion.mBaseHeight = h;
            func_ov003_020f9fd4_inline(i + 4)->Enable();
            if (e->mUnk_1e6 == 0x68) {
                func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(i + 4), 0x2000);
            }
            b2 = gCaptureActorDataManage.FindData(0x18dc, 1, 0x45);
            func_ov003_020f9fd4_inline(i + 12)->SetData(b2, 0);
            func_ov003_020f9fd4_inline(i + 12)->SetAnim(1, 1);
            k = func_ov003_020f9fd4_inline(i + 12);
            k->SetPosition(func_ov003_020f9fd4_inline(i + 4)->GetPosition());
            h = (g->mShadowScale << 12) >> 6;
            h = MUL_FIXED12_ROUNDED(
                h, (s32) (((s64) (0x60000 - func_ov003_020f9fd4_inline3(func_ov003_020f9fd4_inline(i + 4))) << 12) /
                          0x60000));
            func_ov003_020f9fd4_inline2(func_ov003_020f9fd4_inline(i + 12), h);
            func_ov003_020f9fd4_inline(i + 12)->mAlpha = 0x10;
            func_ov003_020f9fd4_inline(i + 12)->mSortOffsetY = -0x100;
            func_ov003_020f9fd4_inline(i + 12)->Enable();
        }
    }
}

s32 CCaptureBeforeState::func_v2(s32 a1, struct Vec2 *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

void CCaptureBeforeState::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
    G3_Color(0);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    reg_G3_VTX_XY = (u16) (s16) mUnk_70 << 0x10;
    reg_G3_VTX_XY = (u16) (s16) mUnk_70 << 0x10 | 0x100;
    G3_VtxXY(0x100, 0);
    G3_End();
    G3_Begin(1);
    reg_G3_VTX_16 = (u16) (s16) (0xc0 - mUnk_70) << 0x10;
    reg_G3_VTX_16 = 0;
    G3_VtxXY(0, 0xc0);
    G3_VtxXY(0x100, 0xc0);
    reg_G3_VTX_XY = (u16) (s16) (0xc0 - mUnk_70) << 0x10 | 0x100;
    G3_End();
    if (a1 != 0) {
        a1->OnDrawDone();
    }
}
