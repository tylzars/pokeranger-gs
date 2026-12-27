#include "unk_plain_types.h"
#include "ov002/code_020d1b80_ov002.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "gx_inlines.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0204e55c.h"
#include "code_0208cf78.h"
#include "main/code_0205b768.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020d5920.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "main/code_02062d28.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0205c43c.h"
#include "ov002/code_021180a8.h"
#include "ov002/code_02118d84.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_0211a728.h"
#include "ov002/code_0211b408.h"
#include "ov002/code_0211bfe4.h"
#include "ov002/code_0211ccb8.h"
#include "ov002/code_0211d97c.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_0211f2f8.h"
#include "main/scene_ids.h"

extern "C" void _ZN16MultiQuestResultC1Ev(void *self);

s32 func_ov002_020d1b80(s32 a0) {
    if (a0 != 0) {
        ((s32(*)(...)) a0)();
    }
    return ~a0;
}

CFieldScene::CFieldScene() : mUnk_18(0) {}

CFieldScene::~CFieldScene() {}

void CFieldScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(0xf);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetBankForSubOBJ(0x100);
    GX_SetVisiblePlane(0x3);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    gDisplaySystem.EnableDisplays();
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(3, 0);
}

static inline BOOL func_ov002_020d1cec_inline6(s32 a) {
    BOOL b = a != 0;
    if (b) {
        b = a % 0xb65 == 0;
    }
    return b;
}

inline void CFieldScene::func_ov002_020d1cec_inline(s32 a) {
    mUnk_10 = (CFieldState *) mUnk_14->func_v14(a);
    mUnk_14->mUnk_1f14 = a;
}

void CFieldScene::LoadResource() {
    s32 a = 0xdeff4d;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    a += (~(u32) func_ov002_020d3758 ==
          func_ov000_020d0460((void (*)(void)) func_ov002_020d1b80, func_ov002_020d3758, 0)) *
         0x3a1;
    gBinaryFileLoadManage->SetAsync(0, "FieldScene.cpp", 233, __FUNCTION__);
    gMessageFiles.FindOrLoad(0x100010e);
    gMessageFiles.FindOrLoad(0x100010a);
    a -= (~(u32) func_ov002_020d3778 ==
          func_ov000_020d0514((void (*)(void)) func_ov002_020d1b80, (void (*)(void)) func_ov002_020d3778, 0)) *
         0x40d9a;
    gMessageFiles.FindOrLoad(0x10000e4);
    gMessageFiles.FindOrLoad(0x1000106);
    a += (~(u32) func_ov002_020d3758 ==
          func_ov000_020d0550((void (*)(void)) func_ov002_020d1b80, func_ov002_020d3758, 0)) *
         0xf43;
    gMessageFiles.FindOrLoad(0x1000109);
    gMessageFiles.FindOrLoad(0x100003d);
    FS_UnloadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    gBrowserTable.NopBrowserTable();
    gBrowserTable.Load(0x9b5);
    s32 b = gSaveData.GetSaveValue_inline()->mUnk_2c;
    Unk0203f478 *c = gFieldMapDataManage.GetRow(b);
    CFieldContext *d;
    if (func_ov002_020d1cec_inline6(a)) {
        d = new CFieldContext();
    } else {
        d = new CFieldContextP();
    }
    d->func_ov002_020d3f9c();
    mUnk_14 = data_ov002_021260e0;

    SaveData *e = &gSaveData;
    char f[32];
    e->GetNextScriptFunction(f);
    BOOL g = FALSE;
    Unk020bd320A *u = e->GetSaveValue_inline();
    BOOL h = u->mUnk_00_2;
    if (u->func_ov002_020d1cec_inline4() == 0 && !e->mIsGameOverSkipped) {
        if (c->mUnk_05 == 1 || (u->mUnk_2e == 2 && u->mUnk_00_7)) {
            STD_CopyLStringZeroFill((u8 *) f, (s8 *) "sGameOverSea", 32);
        } else {
            STD_CopyLStringZeroFill((u8 *) f, (s8 *) "sGameOver", 32);
            gSaveData.GetSaveValue_inline()->mUnk_2e = -1;
        }
        h = TRUE;
        mUnk_14->mUnk_22ac = 1;
        g = TRUE;
    }
    e->mIsGameOverSkipped = FALSE;
    BOOL i = FALSE;
    if (f[0] != 0) {
        mUnk_14->func_ov002_020d8568(f, h, 0);
        func_ov002_020d1cec_inline(7);
        e->ClearNextScriptFunction();
    } else if (mPrevSceneId == SCENE_ID_SIGN) {
        s32 v;
        switch (gSignSceneData.GetSignIndex()) {
            case 0:
            case 1:
            case 2:
                func_ov002_020d1cec_inline(5);
                i = TRUE;
                break;
            case 3:
                v = gSignSceneData.GetSignScore();
                gSaveData.GetSaveValue_inline()->mUnk_30 = v;
                mUnk_14->func_ov002_020d8568("sRideRatys", FALSE, 0);
                func_ov002_020d1cec_inline(7);
                break;
            case 24:
                func_ov002_020d1cec_inline(20);
                break;
            default:
                if (gSignSceneData.GetSignIndex() >= 10) {
                    char j[32];
                    v = gSignSceneData.GetSignIndex() - 10;
                    OS_SPrintf(j, "sSecSign%02d", v);
                    mUnk_14->func_ov002_020d8568(j, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else if (gSignSceneData.GetSignIndex() >= 5) {
                    char k[32];
                    v = gSignSceneData.GetSignIndex() - 5;
                    OS_SPrintf(k, "sLegSign%02d", v);
                    mUnk_14->func_ov002_020d8568(k, FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                } else {
                    mUnk_14->func_ov002_020d8568("sRetNoSign", FALSE, 0);
                    func_ov002_020d1cec_inline(7);
                }
                break;
        }
    } else {
        func_ov002_020d1cec_inline(1);
    }

    if (!g) {
        SoundManager *l = &gSoundManager;
        if (l->HasSavedSeq()) {
            l->LoadSavedSeqGroup();
            l->StartSavedSeq(0);
        } else if (l->func_02021c0c()) {
            l->func_02021bd0(0);
        } else if (l->HasStoredSeq()) {
            l->LoadStoredSeqGroup();
            l->StartStoredSeq(0);
        } else if (!gSaveData.GetSaveValue(31)) {
            l->RestoreMapSeqGroup();
            l->StartMapSeq(0);
        } else {
            gSaveData.SetSaveValue(31, 0);
        }
    }

    Unk0203f4a8 *m = mUnk_14->func_v31();
    MIi_CpuClearFast(0, m, sizeof(Unk0203f4a8));
    gFieldMapDataManage.func_ov002_020d1cec_inline(b, m);
    if (i) {
        switch (gSignSceneData.GetSignIndex()) {
            case 0:
                m->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6ae : 0x6a3;
                break;
            case 1:
                m->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6af : 0x6a4;
                break;
            case 2:
                m->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6b0 : 0x6a5;
                break;
            default:
                m->mUnk_a8 = -1;
                break;
        }
    } else {
        switch (gSaveData.GetSaveValue_inline()->mUnk_2e) {
            case 0:
                m->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6ae : 0x6a3;
                break;
            case 1:
                m->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6af : 0x6a4;
                break;
            case 2:
                m->mUnk_a8 = gSaveData.GetSaveValue_inline2() ? 0x6b0 : 0x6a5;
                break;
            default:
                m->mUnk_a8 = -1;
                break;
        }
    }
    m->mUnk_00 = 1;
    m->mUnk_08 = gSaveData.GetSaveValue_inline()->mUnk_24;
    m->mUnk_5e = gSaveData.GetSaveValue_inline()->mUnk_2f << 8;
    m->mUnk_48 = (m->mUnk_54 << 16) | 0x20000000;
    m->mUnk_4c = (m->mUnk_54 << 16) | 0x30000000;
    InitData(m, TRUE);

    CFieldWildPokemonManage *n;
    CFieldActorManage *p;
    u32 q;
    CFieldActorManage *o;
    n = mUnk_14->mUnk_1f38;
    o = mUnk_14->mUnk_1f44;
    p = mUnk_14->mUnk_1f3c;
    if (e->mIsCaptureFailed) {
        (mUnk_14->func_v11(-1))->func_v34(0, 0, 0, 0, 60, 16);
        e->mIsCaptureFailed = FALSE;
    }
    if (gSaveData.GetSaveValue_inline()->mUnk_00_3) {
        mUnk_14->func_ov002_020d9f5c(mPrevSceneId == SCENE_ID_SKY_TO_FIELD);
    }
    if (!gSaveData.GetSaveValue_inline()->mUnk_00_3 || mPrevSceneId == SCENE_ID_SKY_TO_FIELD ||
        mPrevSceneId == SCENE_ID_MULTI_PLAY_TO_FIELD || gSaveData.GetSaveValue_inline()->mUnk_00_11) {
        e->ResetMapState();
        mUnk_14->mUnk_2048.func_ov002_02105abc();
        gSaveData.GetSaveValue_inline()->mUnk_00_3 = 1;
        for (s32 q = 0; q < 4; q++) {
            for (s32 r = 0; r < e->GetPartyCount(q); r++) {
                u32 s = e->GetPartyObjectId(r, q);
                if (((s >> 16) & 0xfff) == gSaveData.GetSaveValue_inline()->mUnk_2c) {
                    gSaveData.GetSaveValue_inline()->mUnk_1ce8 |= 1 << (s & 0xffff);
                }
            }
        }
        gSaveData.GetSaveValue_inline()->mUnk_00_11 = 0;
    } else {
        mUnk_14->mUnk_2048.func_ov002_02105b14();
        mUnk_14->func_ov002_020da68c();
        for (q = 0; q < o->mActorCount; q++) {
            CActor *r = o->GetActor(q);
            if (r != 0) {
                if (gSaveData.GetSaveValue_inline()->func_ov002_020d1cec_inline(q)) {
                    r->Enable();
                } else {
                    r->Disable();
                }
            }
        }
        for (q = 0; q < p->mActorCount; q++) {
            CActor *r = p->GetActor(q);
            if (r != 0) {
                r->SetPosition(e->GetStoredTargetObjectPosition(q));
            }
        }
    }
    for (s32 q = 0; q < 32; q++) {
        if (gSaveData.GetSaveValue_inline()->func_ov002_020d1cec_inline2(q)) {
            CActor *r = n->GetActor(q);
            if (r != 0) {
                r->Disable();
            }
        }
        if (gSaveData.GetSaveValue_inline()->func_ov002_020d1cec_inline3(q)) {
            CActor *r = n->GetActor(q);
            if (r != 0) {
                ((CFieldPokemon *) r)->func_ov002_020f9ff8();
            }
        }
    }

    ScreenFaders *t = &gScreenFaders;
    if (mUnk_14->mUnk_1f14 != 7 && mUnk_14->mUnk_1f14 != 20) {
        t->StartFadeIn(0, 30, 0);
        t->StartFadeIn(1, 30, 0);
    } else {
        t->StartFadeOut(0, 0, 0);
        t->StartFadeOut(1, 0, 0);
    }
    mUnk_14->mUnk_21c0 = 0;
}

Unk0203f4a8 *CFieldContext::func_v31() {
    return &mUnk_04;
}

static inline void func_ov002_020d31d4_inline_j(struct Vec2 a0) {
    Unk020bd320A *p;

    p = gSaveData.GetSaveValue_inline();
    p->mUnk_24.mX = a0.mX;
    p->mUnk_24.mY = a0.mY;
}

void CFieldScene::InitData(Unk02113de0 *a1, s32 a2) {
    Unk0203f4a8 *v1;
    CFieldContext *v3;

    SetSyscallPage(3, data_ov002_02125860);
    SetSyscallPage(4, data_ov002_02125d3c);
    SetSyscallPage(6, data_ov002_02125e74);
    SetSyscallPage(0xa, data_ov002_02125fdc);
    SetSyscallPage(0x10, data_ov002_021260c0);
    if (a2 != 0) {
        gMessageWindow.Init(1, 0, 1);
    }
    gSoundManager.func_02021c8c();
    v1 = (Unk0203f4a8 *) a1;
    mUnk_14->func_v2(v1);
    mUnk_10->func_v0(mUnk_14);
    v3 = mUnk_14;
    v3->mUnk_1f18 = 0;
    v3->mUnk_1f1c = 0;
    v1->mUnk_59 = -1;
    v1->mUnk_5a = mUnk_14->func_v11(-1)->GetPosition()->mX >> 0xc;
    v1->mUnk_5c = mUnk_14->func_v11(-1)->GetPosition()->mY >> 0xc;
    mUnk_14->func_v9(v1);
    gBinaryFileLoadManage->SetAsync(1, "FieldScene.cpp", 0x2b5, __FUNCTION__);
}

void CFieldScene::ReleaseResource() {
    CFieldState *v1;

    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(0, "FieldScene.cpp", 0x2c6, __FUNCTION__);
    v1 = mUnk_10;
    if (v1 != 0) {
        v1->Leave(mUnk_14);
    }
    mUnk_14->func_v3();
    mUnk_14 = 0;
    NopRandom();
    if (data_ov002_021260e0->mUnk_1f2c != SCENE_ID_BOSS_PRODUCE) {
        gSoundManager.StopSeq(0x14);
    }
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
    func_ov002_020d3fac();
    gGameSystem.mFlags.mUpdatesInput = 1;
    gBrowserTable.Unload();
}

s32 CFieldScene::func_v2() {
    s32 r;
    SaveData *d;
    CFieldContext *v;
    CActorManage *q;
    CActor *e;
    s32 i;
    s32 t;
    u16 c;

    r = -2;
    d = &gSaveData;
    mUnk_14->mUnk_21c0++;
    v = mUnk_14;
    if (v->mUnk_21bc == 1 || !(v->mUnk_21c0 & 1)) {
        func_ov002_020d31d4_inline_j(*v->func_v11(-1)->GetPosition());
        t = mUnk_14->func_v11(-1)->mFacingAngle >> 8;
        gSaveData.GetSaveValue_inline()->mUnk_2f = t;
        c = mUnk_14->mUnk_1f30;
        gSaveData.GetSaveValue_inline()->mUnk_2c = c;
        gMessageWindow.Update();
        r = func_ov002_020d337c(mUnk_14, 0);
    } else {
        gGameSystem.mFlags.mUpdatesInput = 0;
    }
    q = mUnk_14->mUnk_1f3c;
    for (i = 0; i < q->mActorCount; i++) {
        e = q->GetActor(i);
        if (e) {
            SetStoredTargetObjectPosition(d, i, e->GetPosition());
        }
    }
    if (r == SCENE_ID_COMMU_WIRELESS) {
        _ZN16MultiQuestResultC1Ev(&gMultiQuestResult);
    }
    if (r != -2) {
        mUnk_14->func_ov002_020da5d4();
    }
    return r;
}

static inline void func_ov002_020d31d4_inline(struct Vec2 a0) {
    Unk020bd320A *p;

    p = gSaveData.GetSaveValue_inline();
    p->mUnk_24.mX = a0.mX;
    p->mUnk_24.mY = a0.mY;
}

s32 CFieldScene::func_ov002_020d337c(CFieldContext *a1, CCommuDataManager *a2) {
    s32 v2;
    CFieldState *v3;
    CFieldState *v4;
    CFieldState *v5;
    s32 v6;
    CFieldState *v7;
    CFieldState *v8;
    CFieldState *v9;
    s32 v10;

    s32 v1 = a1->mUnk_21bc;
    v2 = -2;
    a1->func_ov002_020d5d8c(0);
    a1->mUnk_2334.mUnk_00_0 = 0;
    a1->mUnk_2334.mUnk_00_1 = 0;
    a1->mUnk_2334.mUnk_00_2 = 0;
    a1->mUnk_2334.mUnk_00_3 = 0;
    a1->mUnk_2334.mUnk_00_4 = 0;

    a1->mUnk_2338 = 0;
    a1->mUnk_2334.mUnk_00_5 = 0;
    a1->mUnk_233c = 0;
    a1->mUnk_2334.mUnk_00_6 = 0;
    a1->mUnk_2340 = 0;
    a1->mUnk_2334.mUnk_00_7 = 0;
    a1->mUnk_2344 = 0;
    v3 = mUnk_10;
    if (v3) {
        v3->UpdateBeforeProc(a1, v1);
    }
    a1->func_ov002_020d5170(v1);
    v4 = mUnk_10;
    if (v4) {
        v4->Proc(a1, v1);
    }
    a1->func_v4(v1, a2);
    v5 = mUnk_10;
    if (v5) {
        v5->UpdateAfterField(a1, v1);
    }
    v6 = a1->mUnk_1f18;
    if (v6 != 0) {
        gGameSystem.mFlags.mUpdatesInput = 1;
        a1->mUnk_21bc = 1;
        a1->mUnk_21c0 = 0;
        v7 = (CFieldState *) a1->func_v14(v6);
        v8 = v7;
        if (v8) {
            v7 = mUnk_10;
            if (v8 != v7) {
                if (v7) {
                    v7->Leave(a1);
                }
                mUnk_10 = v8;
                a1->mUnk_1f14 = v6;
                v9 = mUnk_10;
                if (v9) {
                    v9->func_v0(a1);
                }
            }
        }
        a1->mUnk_1f18 = 0;
        a1->mUnk_1f1c = 0;
        data_ov002_021298b0.func_ov002_020ec858();
        data_ov002_021298dc.func_ov002_020eccd4();
    }
    v10 = a1->mUnk_1f2c;
    if (v10 >= 0) {
        v2 = v10;
    }
    return v2;
}

void CFieldScene::func_v3() {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    CActorManage *v6 = &gTutorialManage;

    v6->func_v3();
    v1 = mUnk_14;
    if (v1->mUnk_21bc != 1) {
        v2 = v1->mUnk_21c0;
        if ((v2 & 1) == 0 && v2 != 0) {
            return;
        }
    }
    func_ov002_020d3660();
    gMessageWindow.Draw();
    v3 = 0;
    v4 = gSaveData.mBlock->mUnk_1a8[gSaveData.mWordOffset];
    v5 = gSaveData.GetScriptTimerStatus();
    switch (v5) {
        case SCRIPT_TIMER_COUNTING_DOWN:
        case SCRIPT_TIMER_COUNTDOWN_ENDED:
            v4 += 0x3b;
            v3 = 1;
            break;
        case SCRIPT_TIMER_COUNTING_UP:
        case SCRIPT_TIMER_COUNT_UP_ENDED:
            v3 = 1;
            break;
    }
    if (v3 != 0) {
        mUnk_14->mUnk_2184->mShowsTime = TRUE;
        mUnk_14->mUnk_2184->SetTimeLeft(v4);
        return;
    }
    mUnk_14->mUnk_2184->mShowsTime = FALSE;
}

void CFieldScene::func_ov002_020d3660() {
    CRenderer *v1;
    CFieldContext *v2;
    CFieldState *v3;

    v1 = &gRenderer;
    v2 = mUnk_14;
    G3X_Reset();
    v1->Reset();
    v1->SetCamera(&v2->mUnk_b0.mUnk_00);
    v2->mUnk_c50.AddDrawablesAt(&v2->mUnk_b0.mUnk_00.mPos);
    v2->func_v5();
    v3 = mUnk_10;
    if (v3) {
        v3->DrawState();
    }
    v1->SetupMatrices();
    v1->Draw();
}

void CFieldScene::func_v4() {
    mUnk_14->func_v6();
}

void CFieldScene::func_v7(s32 a1) {
    CFieldContext *v1;

    gMessageWindow.ArrangeText();
    v1 = mUnk_14;
    if (v1 == 0) {
        return;
    }
    v1->func_v17();
}

void CFieldScene::func_v6() {
    CFieldContext *v1;
    s32 v2;

    v1 = mUnk_14;
    if (v1->mUnk_21bc != 1) {
        v2 = v1->mUnk_21c0;
        if ((v2 & 1) == 0 && v2 != 0) {
            return;
        }
    }
    reg_G3_SWAP_BUFFERS = 1;
}

void func_ov002_020d3758(void) {
    SetSceneCreator(gGameSystem.mSceneManage, (CScene * (*) (s32)) CreateSceneWithCaptureToFieldP);
}

void func_ov002_020d3778(s32 a0, CScene *(*a1)(s32)) {
    a1 = (CScene * (*) (s32))(data_020b4d94 ? *data_020b4d94 : 0);
    SetSceneCreator(gGameSystem.mSceneManage, a1);
}

void UnkStruct_020d3894::func_ov002_020d37a8() {
    mUnk_14 = 0;
    s32 b0[4] = {0, 0, 8388608, 8388608};
    mUnk_4c.mUnk_00 = b0[0];
    mUnk_4c.mUnk_04 = b0[1];
    mUnk_4c.mUnk_08 = b0[2];
    mUnk_4c.mUnk_0c = b0[3];
    func_ov002_020d3bc8();
}

void UnkStruct_020d3894::func_ov002_020d3800(const struct Vec2 &a1, s32 a2) {
    s32 v1;
    s32 v2;

    mUnk_14 = 0;
    mUnk_30 = 0;
    mUnk_34 = a2;
    if (a2 == 0) {
        func_ov002_020d3a54(a1);
        mUnk_18.mX = a1.mX;
        mUnk_18.mY = a1.mY;
        return;
    }
    mUnk_20 = a1.mX;
    mUnk_24 = a1.mY;
    mUnk_18.mX = mUnk_70.mX;
    v1 = mUnk_70.mY;
    mUnk_18.mY = v1;
    v2 = mUnk_24 - v1;
    mUnk_28 = (mUnk_20 - mUnk_18.mX) / a2;
    mUnk_2c = v2 / a2;
}

static inline void func_ov002_020d3894_approach(s32 *cur, s32 d, const s32 &t, const s32 &st) {
    if (d > st) {
        *cur += st;
    } else if (d < -st) {
        *cur -= st;
    } else {
        *cur = t;
    }
}
void UnkStruct_020d3894::func_ov002_020d3894(s32 a1) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec2 *v7;
    s32 v11;
    u16 v12;
    u16 v13;
    s32 v14;
    s32 v15;

    if (mUnk_14) {
        Vec2 *q = &mUnk_40;
        v3 = mUnk_38 - mUnk_40.mX;
        v4 = mUnk_3c - mUnk_40.mY;
        func_ov002_020d3894_approach(&q->mX, v3, mUnk_38, mUnk_48);
        func_ov002_020d3894_approach(&q->mY, v4, mUnk_3c, mUnk_48);
        v7 = mUnk_14->GetPosition();
        s32 x = v7->mX + mUnk_40.mX;
        s32 y = v7->mY + mUnk_40.mY;
        mUnk_18.mX = x;
        mUnk_18.mY = y;
    } else if (mUnk_34 != 0) {
        v1 = mUnk_30 + a1;
        mUnk_30 = v1;
        if (v1 >= mUnk_34) {
            mUnk_34 = 0;
            mUnk_18.mX = mUnk_20;
            mUnk_18.mY = mUnk_24;
        } else {
            mUnk_18.mX = mUnk_28 * a1 + mUnk_18.mX;
            mUnk_18.mY = mUnk_2c * a1 + mUnk_18.mY;
        }
    }
    func_ov002_020d3a54(mUnk_18);
    v11 = mUnk_6c;
    if (v11 == 0) {
        return;
    }
    v12 = mUnk_64;
    v13 = mUnk_66;
    v14 = mUnk_68;
    if (v13 > v12) {
        v15 = v14 != 0 ? v13 - 0x10000 - v12 : v13 - v12;
    } else {
        v15 = v14 != 0 ? v13 - v12 : v13 + 0x10000 - v12;
    }
    v2 = v15 / v11;
    mUnk_6c--;
    if (mUnk_6c != 0) {
        mUnk_64 += (u16) v2;
    } else {
        mUnk_64 = mUnk_66;
    }
    mUnk_00.SetAngle(mUnk_64);
}
