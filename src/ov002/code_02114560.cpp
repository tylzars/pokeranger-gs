#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02045bb4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "main/code_020422a4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02029ac4.h"
#include "main/code_0200b4c0.h"
#include "code_020697b0.h"
#include "code_0206c308.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d6408.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "ov002/code_02113de0.h"
#include "main/code_0200e724.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022000.h"
#include "main/code_0204b960.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02114a78.h"
#include "main/code_02028e3c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_0210b420.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210f240.h"
#include "main/code_0204d88c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02044308.h"
#include "ov002/code_0210dc4c.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_02041f14.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_0210ff64.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d5920.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_02115438.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "ov002/code_02101bac.h"
#include "main/code_0204872c.h"
#include "main/code_0201c47c.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_02049388.h"
#include "main/code_0205f000.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020db61c.h"
#include "main/code_02003060.h"
#include "main/code_02006ae4.h"
#include "main/code_02016094.h"
#include "main/code_0205f6dc.h"
#include "main/code_0204e55c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0205c43c.h"
#include "main/code_0205f88c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02060010.h"
#include "ov002/code_02117208.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205787c.h"
#include "main/code_020596a0.h"

CCommuWaitingRoomContext::~CCommuWaitingRoomContext() {}

void CCommuWaitingRoomContext::InitField(Unk0203f4a8 *a1) {
    CSkyEnvEffectManage *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CFieldPlayer *v5;
    struct CActorDataManage *v6;
    struct CActorDataManage *v7;
    struct CommuPlayer *v8;

    mPlayer = 0;
    mCommuUpper = gCommuFieldUpper;
    mWildPokemonManage = &gCommuPokemonManage;
    mTargetObjectManage = &gFieldTargetObjectManage;
    mCommuPlayerManage = &gCommuPlayerManage;
    mWarpPointManage = &data_ov002_0212c968;
    mNpcManage = &gFieldNpcManage;
    if (mTreasureEffectManage != 0) {
        delete mTreasureEffectManage;
        mTreasureEffectManage = 0;
    }
    mTreasureEffectManage = 0;
    struct FieldManageCapacities b18 = {4, 4, 0, 0, 0, 0, 8, 2, 2, 8, 4, 0};
    gFieldStationedActorDataManage.LoadStationedData(1);
    mPlayerGauge = new CCommuFieldPlayerGauge();
    mPlayerGauge->Init(2, &gFieldStationedActorDataManage, 0);
    mPlayerGauge->StartLoad();
    mPlayerGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    mPlayerGauge->SetButtonMask(0);
    mMapId = a1->mUnk_54;
    mMapScreenFileId = a1->mUnk_50;
    InitManagers(&b18);
    gHeaps.GetHeap(2)->SetGroupId(1);
    gCommuPlayerManage.func_v3(4);
    mWarpPointManage->func_v3(1);
    v6 = &mPlayerDataManage;
    mUnk_57ac = v6->FindOrLoadData(0x6a1, 0x53, 0x2c, 0, 0, 0, 0, 0, 0);
    mUnk_57b0 = v6->FindOrLoadData(0x6ac, 0x53, 0x2c, 0, 0, 0, 0, 0, 0);
    v1 = (CSkyEnvEffectManage *) &gCommuPlayerManage;
    v2 = gCommuDataManager->GetAid();
    for (v3 = 0; v3 < 4; v3++) {
        mUnk_56b8[v3].Init(1);
        mUnk_5798[v3] = 0;
    }
    v7 = &mMapActorDataManage;
    *v6 = *v7;
    for (v3 = 0; v3 < 4; v3++) {
        v1->AddActor(0, 1);
        gCommuData.mIsPlayerReady[v3] = 0;
    }
    v8 = &gCommuData.mPlayers[v2];
    gCommuData.mIsStartRequested = 0;
    mUnk_57b5 = 0;
    mUnk_57b4 = 0;
    mUnk_57b4 |= 1 << v2;
    InitPlayerPartner(v2, v8->mPokemonId);
    func_ov002_02115438(v2);
    if (mCommuUpper != 0) {
        v4 = gHeaps.mCurrentIndex;
        gHeaps.SetCurrent(1);
        v5 = GetPlayer(-1);
        mCommuUpper->ReloadMapScreen();
        mCommuUpper->ScrollMapTo(v5->GetPosition()->mX >> 0xc, v5->GetPosition()->mY >> 0xc);
        gHeaps.SetCurrent(v4);
    }
    mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    mUnk_57a8 = 1;
    mUnk_57c8 = 0;
    for (v3 = 0; v3 < 4; v3++) {
        for (v4 = 0; v4 < 6; v4++) {
            mUnk_57cc[v3][v4] = 0xff;
        }
    }
}

typedef s32 (*FN)(...);

void CCommuWaitingRoomContext::ReleaseField() {
    gCommuPlayerManage.ReleaseActors();
    mWarpPointManage->ReleaseActors();
    ReleaseManagers();
    mPlayer = 0;
}

void CCommuWaitingRoomContext::UpdateField(s32 a1, CCommuDataManager *param_2) {
    s32 v2;
    s32 v3;
    s32 v4;
    u8 v5;
    CCommuPlayer *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    CActor *v11;
    u32 v13;
    CCommuFieldUpper *v15;
    CPlayerGauge *v16;
    s32 v17;
    CPlayerGauge *v18;

    v2 = param_2->GetAid();
    v3 = v2;
    v4 = 0;
    if (v2 != 0) {
        v4 = param_2->IsDisconnected();
    }
    for (v5 = 0; v5 < 4; v5 = (v5 + 1) & 0xff) {
        v6 = (CCommuPlayer *) gCommuPlayerManage.GetActor(v5);
        if (v6) {
            v7 = v3;
            v6->mMapId = GetPlayerState(v5)->mAreaAndIcons & 0xf;
            if (v5 != v7) {
                v8 = (mUnk_57b4 & (1 << v5)) != 0;
                if (v8 != 0 && v4 == 0 &&
                    (v9 = gCommuData.mPlayerCommands[v5].mCommand,
                     (v10 = (mUnk_57b5 & (1 << v5)) != 0, !v10 && v9 == 0x12))) {
                    if (v6->mEnabled == 0) {
                        v11 = GetCompanions(v5)->mFollowers[0];
                        v11->SetPosition(v6->GetPosition());
                    }
                    v6->Enable();
                    v6->ShowText();
                } else {
                    v6->Disable();
                    v6->HideText();
                }
            }
        }
    }
    func_ov002_021157f8();
    if ((mUpdateFlags & 1) != 0) {
        gFieldTouchManage.Update(this);
    }
    if ((mUpdateFlags & 2) != 0) {
        CCommuPlayerManage *m = &gCommuPlayerManage;
        m->UpdateCommu(a1, param_2);
        for (v13 = 0; v13 < 4; v13 = (v13 + 1) & 0xff) {
            if (gCommuPlayerManage.GetActor(v13)->mEnabled != 0) {
                (GetPlayerParty(v13))->UpdatePartyActorsWrapper(a1);
            }
        }
        mWarpPointManage->func_v6(a1);
        v15 = mCommuUpper;
        if (v15) {
            v15->Update();
        }
        UpdateFieldVisuals(a1);
    }
    v17 = GetPlayerGaugeMax(-1);
    v16 = mPlayerGauge;
    v16->func_ov002_020d4140_inline(v17);
    v18 = mPlayerGauge;
    v18->SetGaugeValue(GetGauge(-1), TRUE);
    WritePlayerState(param_2, v3);
    param_2->ClearReceivedFlags();
}

void CCommuWaitingRoomContext::DrawField() {
    u32 v1;
    CCommuFieldUpper *v3;

    CCommuPlayerManage *m = &gCommuPlayerManage;
    m->func_v3();
    for (v1 = 0; v1 < 4; v1 = (v1 + 1) & 0xff) {
        if (gCommuPlayerManage.GetActor(v1)->mEnabled != 0) {
            GetPlayerParty(v1)->func_v3();
        }
    }
    AddFieldDrawables();
    v3 = mCommuUpper;
    if (v3) {
        v3->Draw();
    }
    mWarpPointManage->func_v3();
}

void CCommuWaitingRoomContext::UpdateFieldBeforeVBlank() {
    s32 v2;
    CActorDataManage *v1;

    v1 = mUnk_56b8;
    v2 = 0;
    do {
        v1->UpdateRequests();
        v2++;
        v1++;
    } while (v2 < 4);
    CCommuFieldUpper *v3 = mCommuUpper;
    if (!v3) {
        return;
    }
    v3->UpdateBeforeVBlank();
}

void CCommuWaitingRoomContext::WritePlayerState(CCommuDataManager *a1, s32 a2) {
    CFieldPlayer *v1 = GetPlayer(-1);
    struct CommuPlayerState *v2 = &gCommuData.mPlayers[a2].mPlayerState;
    u8 v4;

    u8 t = v1->mMoveState;
    v2->mState = (v2->mState & 0x80) | t;
    v4 = v2->mState & 0x7f;
    switch (v4) {
        case 1:
            v2->mAngle = v1->mFacingAngle;
            v2->mPosition[0] = v1->mMover.mGoal.mX >> 0xc;
            v2->mPosition[1] = v1->mMover.mGoal.mY >> 0xc;
            break;
        case 0:
            v2->mAngle = v1->mFacingAngle;
            v2->mPosition[0] = v1->GetPosition()->mX >> 0xc;
            v2->mPosition[1] = v1->GetPosition()->mY >> 0xc;
            break;
        default:
            GetPlayerState(a2)->mAngle = v1->mFacingAngle;
            v2->mPosition[0] = v1->mMover.mGoal.mX >> 0xc;
            GetPlayerState(a2)->mPosition[1] = v1->mMover.mGoal.mY >> 0xc;
            break;
    }
    for (u8 i = 0; i < 4; i++) {
        gCommuData.mPlayers[i].mShownArea = GetPlayerState(i)->mAreaAndIcons & 0xf;
    }
    a1->SavePlayerPosition(a2);
}

void CCommuWaitingRoomContext::SetupMap(Unk0203f4a8 *param_1) {
    Unk0203f4a8 *a1 = param_1;
    CCommuDataManager *v1;
    void *v2;
    struct CommuPlayerState *v4;
    ActorData *v5;
    CCommuFieldUpper *v6;
    struct UnkS16x2 *v7;
    UnkStruct_021100d8 *v8;
    CCommuFieldUpper *v9;

    gEnvEffectManage.LoadMapEffects(a1);
    mMapId = a1->mUnk_54;
    mMapScreenFileId = a1->mUnk_50;
    LoadMapContents(a1, 0, 1);
    v1 = a1->mUnk_7c;
    v1->mAreaMap.GetArea(a1->mUnk_54);
    v2 = mPlacementData.FindLayer(MAP_LAYER_START_POINT);
    u8 y = mMapId;
    v4 = &gCommuData.mPlayers[v1->GetAid()].mPlayerState;
    v4->mAreaAndIcons = (v4->mAreaAndIcons & 0xf0) | (y & 0xf);
    if (v2 != 0) {
        v5 = gFieldStationedActorDataManage.FindData(0x8a5, -1, 5);
        v6 = mCommuUpper;
        if (v6 != 0) {
            v6->ClearMarkers();
        }
        if (v5 != 0 && (v7 = (struct UnkS16x2 *) FindPlacementEntry((CMapPlacementDataLayerActor *) v2, 0))) {
            v8 = (UnkStruct_021100d8 *) mWarpPointManage->AddActor(0, 1);
            v8->mUnk_7f4 = 2;
            v8->SetPositionXY(v7->mUnk_00 << 0xc, v7->mUnk_02 << 0xc);
            v8->SetData(v5, 0);
            v8->Enable();
            v8->SetAnim(4, 0);
            v8->mUnk_7f0 = 0;
            v8->mUnk_7f1 = 0;
            v9 = mCommuUpper;
            if (v9 != 0) {
                v9->GetExitMarker(0)->mX = v7->mUnk_00;
                mCommuUpper->GetExitMarker(0)->mY = v7->mUnk_02;
                mCommuUpper->GetExitMarker(0)->mKind = 2;
                mCommuUpper->SetExitMarkerCount(1);
            }
        }
    }
    gSoundManager.LoadGroupTwin(0x1b5);
    gSoundManager.LoadGroupTwin(0x1cd);
    gSoundManager.func_02021ce4();
}

void CCommuWaitingRoomContext::InitPlayerPartner(s32 a1, s32 a2) {
    CCommuDataManager *v1;
    s32 v2;
    CFieldPlayer *v3;
    FieldCompanionManage *v4;
    CFieldPartyManage *v5;
    CFieldPokemon *v6;
    s32 v7;

    v1 = gCommuDataManager;
    if (!v1) {
        return;
    }
    v2 = v1->GetAid();
    v3 = GetPlayer(a1);
    GetPartnerState(a1)->mUnk_148 = 0;
    ((GetCompanions(a1)))->ReleaseStates();
    v4 = GetCompanions(a1);
    v4->Init(v3, GetPartnerState(a1));
    v5 = GetPlayerParty(a1);
    v5->func_v3(1);
    if (a2 < 0) {
        return;
    }
    v6 = v5->AddActor(0, 1);
    if (v6) {
        GetCompanions(a1)->AddFollower(v6);
        GetCompanions(a1)->SetPartner(v6);
        v6->mIsPartyMember = 1;
    }
    if (!v6) {
        return;
    }
    v7 = v2 != a1;
    mUnk_5798[a1] = func_ov002_02115308(a1, a2, v7);
}

struct ActorData *CCommuWaitingRoomContext::func_ov002_02115308(s32 a1, s32 a2, s32 a3) {
    CActorDataManage *v1;
    PokeParam *v2;
    s32 v3;
    s32 v4;
    struct ActorData *v5;

    v1 = mUnk_56b8;
    v2 = gPokeParamTable.GetEntry(a2);
    v1[a1].DeleteAllData();
    v3 = 3;
    mUnk_57b5 = mUnk_57b5 | (1 << a1);
    mUnk_57b8[a1] = v2->mActorNumber + 0x6b7;
    v4 = 5;
    if (a1 == GetOwnAid()) {
        v3 |= 0x18;
        v4 = 0xc;
    }
    if (a3 != 0) {
        return RequestActorData(&v1[a1], mUnk_57b8[a1], v3, v4, 0, 0, 0, 0, 0, 0);
    }
    v5 = v1[a1].FindOrLoadData(v2->mActorNumber + 0x6b7, v3, v4, 0, 0, 0, 0, 0, 0);
    mUnk_57b5 = mUnk_57b5 & ~(1 << a1);
    return v5;
}

s32 CCommuWaitingRoomContext::func_ov002_02115438(s32 a1) {
    s32 b;
    s32 c;
    CCommuDataManager *g;
    CActorDataManage *p = &mUnk_56b8[a1];

    if (p->func_ov002_02115438_inline()) {
        return 0;
    }
    g = gCommuDataManager;
    struct WhMacAddress *k = WhGetChildMacAddress(a1);

    for (s32 i = 0; i < 6; i++) {
        mUnk_57cc[a1][i] = k->mBytes[i];
    }

    b = 3;
    c = 5;
    if (a1 == GetOwnAid()) {
        b |= 0x18;
        c = 12;
    }

    struct ActorData *r = p->FindData(mUnk_57b8[a1], b, c);

    if (r == NULL) {
        return 0;
    }
    mUnk_5798[a1] = r;

    CCommuPlayer *q = (CCommuPlayer *) gCommuPlayerManage.GetActor(a1);
    struct Vec2 v;

    struct CommuPlayerState *t = &gCommuData.mPlayers[a1].mPlayerState;
    struct CommuPlayer *u = &gCommuData.mPlayers[a1];
    s32 d = u->mPokemonId;

    v.mX = t->mPosition[0] << 12;
    v.mY = t->mPosition[1] << 12;

    q->SetPosition(&v);
    q->mUnk_894 = v;
    q->SetFacingAngle(0x4000);
    q->Enable();
    q->mMaxSpeed = 0x1800;
    struct CommuPlayer *x = &gCommuData.mPlayers[(u8) a1];

    if (x->mPlayerSex == 0) {
        q->SetData(mUnk_57ac, 0);
    } else {
        q->SetData(mUnk_57b0, 0);
    }
    q->StopMoving();
    q->mUnk_89c = v;
    q->mUnk_8a8 = q->mFacingAngle;
    q->mDrawImp.mPaletteNumber = a1;
    q->Enable();
    q->ShowText();
    if (a1 == g->GetAid()) {
        mPlayer = q;
        q->mFieldCamera = &mCamera;
    } else {
        q->SetPlayerName(a1);
        q->PrintPlayerName();
    }

    struct ActorData *e = mUnk_5798[a1];
    CFieldPokemon *f = GetCompanions(a1)->mFollowers[0];

    f->SetData(e, 0);
    f->Enable();
    f->SetPosition(q->GetPosition());
    f->SetAnim(1, 0);
    f->SetFacingMode(1, 0);

    struct PokeParam *h = gPokeParamTable.GetEntry(d);

    f->SetTouchRect(h->mBodyX, h->mBodyY, h->mBodyWidth, h->mBodyHeight);
    f->mPokeParam = h;
    f->mHeightMotion.mBaseHeight = h->mBaseHeight << 12;
    f->func_ov002_020e71a8_inline((h->mShadowScale << 12) / 64);
    f->mPokemonId = d;
    mUnk_57b4 |= 1 << a1;
    mUnk_57b5 &= ~(1 << a1);

    CFieldCompanionState *w = (CFieldCompanionState *) f->mState;

    ((CFieldPartnerPokemonState *) w)
        ->LoadParty_inline((((u32) h->mBodyWidth >> 1) + 1) << 12, (((u32) h->mBodyHeight >> 1) + 1) << 12);
    w->LoadParty_inline2(-((((u32) h->mBodyWidth >> 1) + 10) << 12), -((((u32) h->mBodyHeight >> 1) + 5) << 12));
    ((CFieldPartnerPokemonState *) w)->mCollisionRadius = (u32) h->mCollisionRadius >> 1 << 12;
    return 1;
}

static inline s32 func_ov002_021157f8_inline(CCommuWaitingRoomContext *a0, s32 a1) {
    return (a0->mUnk_57b5 & (1 << a1)) != 0;
}

void CCommuWaitingRoomContext::func_ov002_021157f8() {
    s32 v5;
    CCommuDataManager *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = gCommuDataManager;
    v2 = v1->GetAid();
    if (!v2 && GetIsAcceptingEntry()) {
        v1->UpdateGameInfo(1);
    }
    v3 = func_ov002_02115970();
    if (v3 != mUnk_57b4) {
        v4 = (u8) (v3 & (u8) ~mUnk_57b4);
        for (v5 = 0; v5 < 4; v5++) {
            if (v5 != v2 && !func_ov002_021157f8_inline(this, v5)) {
                if ((s32) v4 & (1 << v5)) {
                    if (v1->GetPlayerMode((u8) v5) == 4 && gCommuData.mPlayers[v5].mIsReceived) {
                        InitPlayerPartner(v5, gCommuData.mPlayers[v5].mPokemonId);
                    }
                } else if (!((s32) v3 & (1 << v5))) {
                    mUnk_57b4 = mUnk_57b4 & ~(1 << v5);
                }
            }
        }
    }
    if (mUnk_57b5) {
        for (v5 = 0; v5 < 4; v5++) {
            if (func_ov002_021157f8_inline(this, v5)) {
                func_ov002_02115438(v5);
            }
        }
    }
}

typedef s32 (*FN)(...);

s32 CCommuWaitingRoomContext::func_ov002_02115970() {
    CCommuDataManager *v1 = gCommuDataManager;
    s32 v2 = v1->GetConnectedMask();
    s32 v5 = v1->GetAid();
    u8 v3 = 0;
    for (s32 v6 = 0; v6 < 4; v6++) {
        u8 v8 = gCommuData.mPlayerCommands[v6].mCommand;
        if ((v2 & (1 << v6)) != 0 && v8 == 0x12) {
            v3 |= 1 << v6;
            if (v5 != v6) {
                s32 v9;
                for (v9 = 0; v9 < 6; v9++) {
                    if (mUnk_57cc[v6][v9] != ((u8 *) WhGetChildMacAddress(v6))[v9]) {
                        break;
                    }
                }
                if (v9 < 6) {
                    mUnk_57b4 = mUnk_57b4 & ~(1 << v6);
                }
            }
        }
    }
    return v3;
}
