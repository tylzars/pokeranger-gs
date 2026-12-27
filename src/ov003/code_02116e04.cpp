#include "unk_plain_types.h"
#include "ov003/code_020ef41c.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "unk_virtuals.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov002/code_020e4224.h"

void CSkyCaptureContext::Init(struct Unk01ff8050B **a1) {
    SetSyscallPage(8, data_ov003_0211c608);
    RegisterPokemonSkillSyscalls();
    mScene = a1;
    InitManagers();
    mCaptureFrames = 0;
    mState = CAPTURE_STATE_NONE;
    mNextState = CAPTURE_STATE_NONE;
    gCaptureActorDataManage.Init(0x80);
    gCaptureCommandManage->Init(this);
    mUnk_564.Init(0x10);
    gCapturePokemonSkillManage->func_ov003_020f8228(&mUnk_564);
    gCapturePokemonManage->InitActors(8);
    gCapturePlayerManage->func_ov003_020e461c(1, 1, this);
    gCapturePokemonTable.Init();
    gCapturePokemonTable.Load(1);
    data_ov003_0211e658.func_ov003_020e9210();
    data_ov003_0211e658.func_ov003_020e921c();
    mUnk_388.func_ov003_021176e4();
}

void CSkyCaptureContext::Term() {
    gCapturePlayerManage->func_ov003_020e472c();
    gCapturePokemonManage->ReleaseActors();
    gCapturePokemonSkillManage->func_ov003_020f82d4();
    gCapturePokemonManage->ReleaseActors();
    gCapturePokemonTable.Unload();
    gCaptureActorDataManage.Release();
    mUnk_388.func_ov003_021176f4();
    mUnk_564.Release();
}

static inline void Clr_(u32 *p, u32 m) {
    *p &= ~m;
}
void CSkyCaptureContext::Update(s32 a1) {
    s32 v3;
    CSkyContext *v1;
    CActorManage *v4;
    CSkyRatiButton *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = data_ov003_02123148;
    s32 v2 = v1->mUnk_222c;
    v3 = v2 & 0x1000000;
    if (v3 != 0) {
        gCaptureCommandManage->StorePokemonRecords();
    }
    if ((v2 & 0x40000) != 0) {
        SendTouchPoint(a1);
        gCapturePlayerManage->func_ov003_020e4864(a1);
    }
    if ((v2 & 0x100000) != 0) {
        v4 = gCapturePokemonManage;
        v4->UpdateActors(a1);
        gCapturePokemonSkillManage->func_ov003_020f8378(a1);
    }
    v5 = &mUnk_388;
    v5->Update(a1);
    if (v3 != 0) {
        mUpdateFrames = mUpdateFrames + 1;
        gCaptureCommandManage->ProcessFrame();
    }
    v8 = gCaptureActorDataManage.mRequestCount != 0 || gCaptureActorDataManage.mPendingFreeData != 0;
    if (v8 != 0) {
        gCaptureActorDataManage.UpdateRequests();
    } else if ((v1->mUnk_e48 & 2) != 0) {
        Clr_((u32 *) &v1->mUnk_e48, 2);
        LoadOwnPlayer();
    }
    v11 = mUnk_564.mRequestCount != 0 || mUnk_564.mPendingFreeData != 0;
    if (v11 == 0) {
        return;
    }
    mUnk_564.UpdateRequests();
}

void CSkyCaptureContext::Draw() {
    s32 a = data_ov003_02123148->mUnk_222c;

    if (a & 0x80000) {
        gCapturePlayerManage->func_ov003_020e4948();
    }
    if (a & 0x200000) {
        gCapturePokemonManage->func_v3();
        gCapturePokemonSkillManage->func_ov003_020f83a8();
    }
    mUnk_388.Draw();
}

struct UnkS32x3 data_ov003_0211da4c[18] = {
    {0x18e2, 255, 0x45},   {0x18df, 255, 0x45}, {0x18d9, 255, 0x45},   {0x18dc, 1, 0x45}, {0x18dd, 1, 0x45},
    {0x18fb, 31, 0x45},    {0x18fd, 15, 0x45},  {0x18ff, 255, 0x65},   {0x18e0, 1, 0x45}, {0x18d5, 1, 0x45},
    {0x18d6, 1, 0x45},     {0x18d8, 1, 0x45},   {0x100016f, 7, 0x45},  {0x18f3, 7, 0x45}, {0x100016d, 3, 0x45},
    {0x1000161, -1, 0x45}, {0x18f9, -1, 0x65},  {0x1000160, -1, 0x45},
};

struct UnkS32x3 data_ov003_0211da34[2] = {
    {0x1ab0, 1, 0x45},
    {0x1aaf, 1, 0x45},
};

void CSkyCaptureContext::func_ov003_02117150() {
    s32 v1;

    LoadActorDataList(data_ov003_0211da4c, 0x12);
    v1 = gSkyStartParams.mPlayerKind;
    if ((v1 & 1) != 0) {
        return;
    }
    LoadActorDataList(&data_ov003_0211da34[v1 >> 1], 1);
}

void CSkyCaptureContext::InitManagers() {
    CSkyCapturePlayer *v1;

    gCapturePlayerManage = &data_ov003_0211e558;
    v1 = new CSkyCapturePlayer;
    gCapturePlayerManage->func_ov003_020e4614(0, v1);
    gCapturePokemonManage = &data_ov003_02122174;
    gCapturePokemonSkillManage = &data_ov003_021222c0;
    gCaptureCommandManage = &gCaptureCommandManageObject;
    mIsCommu = FALSE;
    gCurrentCaptureContext = this;
}

void CCaptureContext::LoadOwnPlayer() {
    LoadPlayer(this, 0);
}

void LoadCapturePokemon(CSkyCaptureContext *a0) {
    CActorDataManage *ge4dc;
    CBinaryFileLoadManage *v1;
    s32 v2;
    s32 v3;

    v1 = gBinaryFileLoadManage;
    v2 = v1->mIsAsync;
    v1->SetAsync(1, "SkyCaptureContext.cpp", 0x11a, __FUNCTION__);
    ge4dc = &gCaptureActorDataManage;
    for (v3 = 0; v3 < a0->mUnk_204; v3++) {
        RequestActorData(ge4dc, a0->mUnk_208[v3].mUnk_00, a0->mUnk_208[v3].mUnk_04, a0->mUnk_208[v3].mUnk_08, 0, 0, 0,
                         0, 0, 0);
    }
    gBinaryFileLoadManage->SetAsync(v2, "SkyCaptureContext.cpp", 0x123, __FUNCTION__);
}

void CSkyCaptureContext::func_ov003_02117324() {
    CActorDataManage *ge4dc = &gCaptureActorDataManage;
    s32 v1;

    for (v1 = 0; v1 < mUnk_204; v1++) {
        ge4dc->DeleteData(ge4dc->FindData(mUnk_208[v1].mUnk_00, mUnk_208[v1].mUnk_04, mUnk_208[v1].mUnk_08));
    }
    mUnk_204 = 0;
}

void CSkyCaptureContext::func_ov003_02117388(s32 a1, s32 a2) {
    u32 v1 = mUnk_204;
    for (s32 v2 = 0; v2 < (s32) v1; v2++) {
        if (a1 == mUnk_208[v2].mUnk_00) {
            return;
        }
    }
    if (v1 >= 0x20) {
        return;
    }
    mUnk_208[v1].mUnk_00 = a1;
    mUnk_208[mUnk_204].mUnk_04 = -1;
    mUnk_208[mUnk_204].mUnk_08 = a2;
    mUnk_204++;
}

void CSkyCaptureContext::func_ov003_021173fc() {
    mUnk_564.DeleteAllData();
    gCapturePokemonSkillManage->func_ov003_020f82d4();
    gCapturePokemonSkillManage->func_ov003_020f8228(&mUnk_564);
}

void func_ov003_02117438(CSkyCaptureContext *a0) {
    s32 v1 __attribute__((aligned(4)));
    u16 *v3;
    s32 v4;
    CCapturePlayer *v5;
    struct Unkov003_02117438B *v6;
    Vec2 *v7;

    gCaptureCommandManage->Init(a0);
    v1 = 0;
    a0->mCaptureFrames = v1;
    a0->mState = v1;
    a0->mNextState = v1;
    struct Unkov003_020fb8a8C *v2 = &a0->mBrowserAddList;
    do {
        v2->mUnk_00[v1] = 0xffff;
        v3 = &v2->mUnk_00[v1];
        v1++;
        v3[8] = 0xffff;
    } while (v1 < 8);
    v4 = 0;
    v2->mUnk_20 = v4;
    v5 = gCapturePlayerManage->mUnk_00[0];
    v6 = &v5->mStats;
    v6->mUnk_48 = v4;
    v6->mUnk_4e = v4;
    v6->mUnk_4c = v4;
    v6->mUnk_40 = v4;
    v6->mUnk_44 = v4;
    v6->mUnk_4f = v4;
    v6->mUnk_50 = v4;
    v6->mUnk_51 = v4;
    v6->mUnk_52 = v4;
    do {
        v6->mUnk_00[v4].mX = 0;
        v7 = &v6->mUnk_00[v4];
        v4++;
        v7->mY = 0;
    } while (v4 < 8);
    v5->Setup(0, 1);
    v5->mEarnedPoints = 0;
    a0->mUnk_388.func_ov003_021176e4();
    a0->mUnk_388.func_ov003_021176f8();
}
