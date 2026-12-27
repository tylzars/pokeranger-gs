#include "ov002/code_0210c5e8.h"
#include "ov002/code_020da1d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02043bdc.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204b960.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fe8.h"
#include "ov002/code_0210d3ec.h"
#include "unk_plain_types.h"
#include "main/code_02045bb4.h"
#include "main/code_02047974.h"
#include "main/code_0200e724.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d4f3c.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_0210dccc.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_02044308.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d5920.h"
#include "main/code_0205ea50.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204ac88.h"
#include "ov002/code_0210f240.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020dbab8.h"
#include "main/code_020422a4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022000.h"
#include "main/code_0204d88c.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_020fa5ac.h"
#include "unk_virtuals.h"
#include "ov002/code_020f99b4.h"
#include "main/scene_ids.h"

CCommuContext::~CCommuContext() {
    if (mUnk_5698) {
        delete mUnk_5698;
        mUnk_5698 = 0;
    }
    if (mUnk_569c) {
        delete mUnk_569c;
        mUnk_569c = 0;
    }
}

static inline BOOL func_ov002_0210d3ec_inline2(s8 *a) {
    return *a == 1;
}

static inline u8 func_ov002_0210d3ec_inline(u8 a) {
    return gCommuData.mPlayers[a].mPlayerSex;
}

void CCommuContext::InitField(Unk0203f4a8 *a) {
    gHeaps.SetCurrent(2);
    CCommuDataManager *b = gCommuDataManager;
    mPlayer = NULL;
    mUpper = NULL;
    mUnk_2434 = gCommuFieldUpper;
    mWildPokemonManage = &data_ov002_0212c590;
    mTargetObjectManage = &data_ov002_021298fc;
    mCommuPlayerManage = &data_ov002_0212c838;
    mUnk_237c = &data_ov002_0212c968;
    mNpcManage = &data_ov002_02129960;
    if (mUnk_5698 != NULL) {
        delete mUnk_5698;
        mUnk_5698 = NULL;
    }
    mUnk_5698 = new CFieldTargetObjectManage;
    if (mUnk_5698 != NULL) {
        mUnk_5698->func_v3(4);
    }
    mUnk_569c = new CCommuIcon;
    struct FieldManageCapacities v1 = {4, 4, 0, 0, 64, 64, 34, 2, 32, 32, 5, 32};
    gFieldStationedActorDataManage.LoadStationedData(1);
    mPlayerGauge = new CCommuFieldPlayerGauge;
    mPlayerGauge->Init(2, &gFieldStationedActorDataManage, 1);
    mPlayerGauge->StartLoad();
    mPlayerGauge->SetSortKey(0x1400);
    mPlayerGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    mPlayerGauge->func_ov002_020d4140_inline(GetPlayerGaugeMax(-1));
    s32 v2 = GetGauge(-1);
    mPlayerGauge->SetGaugeValue(v2, FALSE);
    if (b->CountConnected() > 1) {
        mPlayerGauge->SetButtonMask(PLAYER_GAUGE_SHOW_RIGHT);
        if (func_ov002_0210d3ec_inline2(&gCommuData.mUnk_1199)) {
            mPlayerGauge->SetButtonVariant(0);
        } else {
            mPlayerGauge->SetButtonVariant(1);
        }
    } else {
        mPlayerGauge->SetButtonMask(0);
    }
    CPlayerMapLocation *v3 = mPlayerGauge->mMapLocation;
    v3->mVisible = FALSE;
    v3->mAreaCount = b->mAreaMap.mAreaCount;
    v3->mOwnAid = b->GetAid();
    v3->mLockedExitArea = b->mAreaMap.mLockedExitArea;
    mMapId = a->mUnk_54;
    mMapScreenFileId = a->mUnk_50;
    InitManagers(&v1);
    data_ov002_0212c838.func_v3(4);
    mUnk_237c->func_v3(9);
    s32 v4 = a->mUnk_80;
    struct CActorDataManage *v5 = &mPlayerDataManage;
    struct ActorData *v6 = v5->FindOrLoadData(0x99e, 0xfe0, 5, 0, 0, 0, 0, 0, 0);
    struct ActorData *v7 = v5->FindOrLoadData(0x6a1, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct ActorData *v8 = v5->FindOrLoadData(0x6ac, 0x73, 0x2c, 0, 0, 0, 0, 0, 0);
    struct CActorDataManage *v9 = &mMapActorDataManage;
    *v5 = *v9;
    s32 *v10 = &gCommuData.mQuestState;
    u8 *v11 = &gCommuData.mStartMemberMask;
    s8 *v12 = &gCommuData.mUnk_1199;
    for (s32 i = 0; i < 4; i++) {
        func_v39(i)->func_v3(1);
        CCommuPlayer *p = (CCommuPlayer *) data_ov002_0212c838.AddActor(NULL, 1);
        p->mUnk_8aa = i;
        p->func_ov002_0210b994(i);
        if (mUnk_5698 != NULL) {
            CFieldTargetObject *o = mUnk_5698->func_ov002_020ed510(27);
            o->SetData(v6, 0);
            o->Disable();
            o->SetFacingAngle(0);
        }
        if (!b->IsConnected(i) && (*v10 != 2 || !(*v11 & (1 << i)))) {
            p->Disable();
            p->func_ov002_0210ba04();
            continue;
        }
        p->SetPosition(&a->mUnk_00_a[i].mUnk_08);
        p->mUnk_894 = a->mUnk_00_a[i].mUnk_08;
        p->SetFacingAngle(gCommuData.mPlayers[i].mPlayerState.mAngle);
        gCommuData.mPlayers[i].mShownArea = 0xff;
        if (func_ov002_0210d3ec_inline(i) == 0) {
            p->SetData(v7, 0);
        } else {
            p->SetData(v8, 0);
        }
        if (a->mUnk_00_a[i].mUnk_00 != 0) {
            p->Enable();
            p->mUnk_7fc = 0x1800;
            if (func_ov002_0210d3ec_inline2(v12)) {
                p->func_ov002_0210b9f4();
            } else {
                p->func_ov002_0210ba04();
            }
        } else {
            p->Disable();
            p->func_ov002_0210ba04();
        }
        p->func_ov002_021005e0();
        s32 y = p->GetPosition()->mY;
        s32 x = p->GetPosition()->mX;
        p->mUnk_89c.mX = x;
        p->mUnk_89c.mY = y;
        p->mUnk_8a8 = p->mFacingAngle;
        p->mDrawImp.mPaletteNumber = i;
        if (v4 == i) {
            mPlayer = p;
            p->mUnk_7c0 = &mCamera;
            if (gCommuField != NULL && *v10 == 0 && gCommuField->mPrevSceneId == SCENE_ID_COMMU_CAPTURE) {
                p->mUnk_848 = 120;
            }
        } else {
            p->func_ov002_0210b9d0();
        }
        func_v40(i, gCommuData.mPlayers[i].mPokemonId);
    }
    mUnk_2380 = 0;
    mUnk_2384 = 0;
    mUnk_2388 = 0;
    if (mUnk_2434 != NULL) {
        s32 v13 = gHeaps.mCurrentIndex;
        gHeaps.SetCurrent(1);
        CFieldActor *p = GetPlayer(-1);
        mUnk_2434->ReloadMapScreen();
        mUnk_2434->SetupWindows();
        mUnk_2434->ScrollMapTo(p->GetPosition()->mX >> 12, p->GetPosition()->mY >> 12);
        gHeaps.SetCurrent(v13);
    }
    RegisterPokemonSkillSyscalls();
    gBinaryFileLoadManage->Load(&mUnk_56a0, gCommuData.mQuestId + 0x464, 0, 0);
    mUnk_569c->Init(&gFieldStationedActorDataManage);
    mUnk_569c->CreateActors();
    mUnk_569c->RestoreShownIcons();
    mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    gHeaps.GetHeap(2)->SetGroupId(0);
    mPlayerGauge->mShowsTime = TRUE;
    mUnk_23a0 = 1;
    mUnk_23a8 = 0;
    mUnk_23ac = b->GetTimeLeft();
}

void CFieldContext::func_ov002_0210dc4c(CCommuDataManager *a1) {
    mTargetObjectManage->func_ov002_020ed57c(a1);
    mTargetObjectManage->func_ov002_020ed7fc(&mCamera);
}

void CCommuContext::ReleaseField() {
    CActorManage *v1;

    data_ov002_0212c838.ReleaseActors();
    mUnk_56a0.Unload();
    v1 = mUnk_237c;
    if (v1) {
        v1->ReleaseActors();
    }
    ReleaseManagers();
    mPlayer = 0;
}

static inline u8 func_ov002_0210dccc_inline(struct CommuPlayerState *a) {
    return a->mAreaAndIcons & 0xf;
}

static inline BOOL func_ov002_0210dccc_inline2(u8 a, struct CommuPlayerState *b) {
    return gCommuData.mPlayers[a].mShownArea != func_ov002_0210dccc_inline(b);
}

static inline BOOL func_ov002_0210dccc_inline3(u32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

static inline BOOL func_ov002_0210dccc_inline4() {
    return (gCommuData.mIconBits & 1) != 0;
}

static inline void func_ov002_0210dccc_inline5(CCommuPokemonManage *a, s32 b, CCommuDataManager *c) {
    a->func_v9(b, c);
}

static inline void func_ov002_0210dccc_inlinePlayer(CCommuPlayerManage *a, s32 b, CCommuDataManager *c) {
    a->func_v9(b, c);
}

static inline void func_ov002_0210dccc_inline6(CPlayerMapLocation *a, s32 b, u8 c) {
    a->mPlayerMask |= 1 << b;
    a->mPlayerAreas[b] = c;
}

static inline BOOL func_ov002_0210dccc_inline7(u64 a) {
    return (gCommuData.mPlayerStatuses[0].mFlags & a) != 0;
}

static inline BOOL func_ov002_0210dccc_inline8(s32 b) {
    return ((1 << b) & gCommuData.mSharedMasks.mCaughtBits) != 0;
}

void CCommuContext::UpdateField(s32 a, CCommuDataManager *b) {
    mContactPokemon = 0;
    s32 v1 = b->GetAid();
    s32 v2 = 1;
    switch (b->GetPlayerCommandGroup((u8) v1)) {
        case 1:
            v2 = 1;
            break;
        case 2:
            v2 = 0;
            break;
    }
    func_ov002_0210fa18();
    s32 *v3 = &gCommuData.mQuestState;
    if (*v3 == 0) {
        ActorIterator v4;
        v4.Init(&data_ov002_0212c838);
        for (u8 i = 0; i < 4; i++) {
            CCommuPlayer *p = (CCommuPlayer *) v4.Next();
            if (p == NULL) {
                continue;
            }
            struct CommuPlayerState *q = &gCommuData.mPlayers[i].mPlayerState;
            p->mUnk_884 = q->mAreaAndIcons & 0xf;
            if (i == v1) {
                continue;
            }
            if (b->IsConnected(i)) {
                if (b->GetPlayerMode(i) == 2) {
                    q->mState = (q->mState & 0x80) | 4;
                }
                if ((q->mAreaAndIcons & 0xf) == mMapId) {
                    BOOL v5 = p->mEnabled;
                    p->Enable();
                    if ((q->mState & 0x7f) == 4) {
                        if (mUnk_2388 > 60) {
                            p->func_ov002_02100678();
                            p->SetPositionXY(gCommuData.mPlayers[i].mPlayerState.mPosition[0] << 12,
                                             gCommuData.mPlayers[i].mPlayerState.mPosition[1] << 12);
                            p->SetFacingAngle(gCommuData.mPlayers[i].mPlayerState.mAngle);
                            p->func_ov002_0210b72c();
                        }
                    } else if (p->mUnk_7f4 != 3 && p->mUnk_7f4 != 5 && p->mUnk_1d8.mKind == 4) {
                        p->func_ov002_0210b764();
                    }
                    if (!v5 || func_ov002_0210dccc_inline2(i, q)) {
                        p->func_ov002_021005e0();
                        p->SetPositionXY(gCommuData.mPlayers[i].mPlayerState.mPosition[0] << 12,
                                         gCommuData.mPlayers[i].mPlayerState.mPosition[1] << 12);
                        p->SetFacingAngle(gCommuData.mPlayers[i].mPlayerState.mAngle);
                        func_v39(i)->func_ov002_020ea78c(GetPlayer(i)->GetPosition());
                    }
                    continue;
                }
            }
            if (*v3 == 0) {
                p->Disable();
            }
        }
        CCommuPlayer *o = (CCommuPlayer *) data_ov002_0212c838.GetActor(v1);
        if (func_ov002_0210dccc_inline4()) {
            o->mUnk_7fc = 0x1e66;
        }
        if (mUnk_2388 < 120) {
            mUnk_2388++;
        }
    }
    CCommuPokemonManage *v6 = &data_ov002_0212c590;
    u32 j;
    CFieldPokemon *p;
    u32 v7 = gCommuData.mSharedMasks.mShownBits;
    u32 v8 = gCommuData.mSharedMasks.mCaughtBits;
    ActorIterator v9;
    v9.Init(v6);
    for (j = 0; j < v6->mActorCount; j++) {
        p = v6->GetActor(j);
        if (p == NULL) {
            continue;
        }
        u16 k = p->mUnk_08;
        if (func_ov002_0210dccc_inline3(v7, k) && !func_ov002_0210dccc_inline3(v8, k)) {
            if (!p->mEnabled) {
                p->mAlpha = 0;
                p->func_ov002_020f79e4(31, 30);
            }
            p->Enable();
            ((CFieldWildPokemon *) p)->mUnk_bd1 = 1;
        } else {
            p->Disable();
            ((CFieldWildPokemon *) p)->mUnk_bd1 = 0;
        }
    }
    if (mUpdateFlags & 1) {
        data_ov002_021298b0.func_ov002_020ec92c(this);
    }
    if (mUpdateFlags & 2) {
        func_ov002_0210dccc_inlinePlayer(&data_ov002_0212c838, a, b);
        func_ov002_0210dccc_inline5(&data_ov002_0212c590, a, b);
        if (mNpcManage != NULL) {
            mNpcManage->func_v6(a);
        }
        for (u8 i = 0; i < 4; i++) {
            CFieldActor *p = GetPlayer(i);
            if (p != NULL && p->mEnabled) {
                func_v39(i)->func_ov002_020eab1c(a);
            }
        }
        {
            s32 i = 0;
            if (gCommuData.mAreaObjectCount > 0) {
                struct CommuPlayerState *q = &gCommuData.mPlayers[v1].mPlayerState;
                for (; i < gCommuData.mAreaObjectCount; i++) {
                    if (gCommuData.mAreaObjects[i].mArea == func_ov002_0210dccc_inline(q)) {
                        if (!func_ov002_0210dccc_inline8(gCommuData.mAreaObjects[i].mPokemonIndex)) {
                            mTargetObjectManage->GetActor(gCommuData.mAreaObjects[i].mActorIndex)->Disable();
                        } else if (b->GetActorState(gCommuData.mAreaObjects[i].mUnk_03) != 2) {
                            func_ov002_0210f8fc(i, 1);
                        }
                    }
                }
            }
        }
        u32 i = 0;
        if (v2) {
            mTargetObjectManage->func_ov002_020ed6c0(a, this, b);
            for (; i < mTargetObjectManage->mActorCount; i++) {
                CFieldTargetObject *p = mTargetObjectManage->GetActor(i);
                if (p->mUnk_876 == 26) {
                    ((UnkStruct_020f51d0 *) p)->func_ov002_020f51d0();
                }
                u16 k = p->mUnk_08;
                b->SetActorState(k, (u8) p->func_v52());
            }
        } else {
            mTargetObjectManage->func_ov002_020ed750(a, this, b);
            for (; i < mTargetObjectManage->mActorCount; i++) {
                CFieldTargetObject *p = mTargetObjectManage->GetActor(i);
                if (p->mUnk_876 == 26) {
                    ((UnkStruct_020f51d0 *) p)->func_ov002_020f51d0();
                }
            }
        }
        if (mUnk_5698 != NULL) {
            mUnk_5698->func_v6(a);
        }
        mUnk_237c->func_v6(a);
        if (mUnk_2434 != NULL) {
            mUnk_2434->Update();
        }
        UpdateFieldVisuals(a);
        if (mUnk_569c != NULL) {
            mUnk_569c->SetPosition(mCamera.mCamera.mPos.mX - 0x80000, mCamera.mCamera.mPos.mY - 0x60000);
            mUnk_569c->Update(a);
        }
    }
    struct CPlayerGauge *v11 = mPlayerGauge;
    v11->SetTimeLeft(b->GetTimeLeft());
    mPlayerGauge->func_ov002_020d4140_inline(GetPlayerGaugeMax(-1));
    v11 = mPlayerGauge;
    v11->SetGaugeValue(GetGauge(-1), TRUE);
    if (mUnk_23ac < b->GetTimeLeft()) {
        mPlayerGauge->StartTimeIcon();
    }
    mUnk_23ac = b->GetTimeLeft();
    s32 k;
    CPlayerMapLocation *v10 = mPlayerGauge->mMapLocation;
    if (!func_ov002_0210dccc_inline7((u64) 1 << 49)) {
        v10->mVisible = TRUE;
        for (k = 0; k < 4; k++) {
            struct CommuPlayerState *q = &gCommuData.mPlayers[k].mPlayerState;
            if (b->IsConnected(k)) {
                func_ov002_0210dccc_inline6(v10, k, func_ov002_0210dccc_inline(q));
            }
        }
    } else {
        v10->mVisible = FALSE;
    }
    func_v42(b, v1);
    b->ClearReceivedFlags();
}

// Nothing reads this.
s32 data_ov002_0212c5a4;

s32 data_ov002_0212c5a8;
extern class CCommuFieldMapJumpState data_ov002_0212c858;

void CCommuContext::DrawField() {
    u32 v1;
    CFieldPlayer *v2;
    CFieldPartyManage *v3;
    CCommuFieldUpper *v4;
    CCommuIcon *v5;
    CFieldTargetObjectManage *v6;
    CActorManage *v7;

    data_ov002_0212c838.func_v3();
    for (v1 = 0; v1 < 4; v1 = (v1 + 1) & 0xff) {
        v2 = GetPlayer(v1);
        if (v2 && v2->mEnabled != 0) {
            v3 = func_v39(v1);
            v3->func_v3();
        }
    }
    AddFieldDrawables();
    v4 = mUnk_2434;
    if (v4) {
        v4->Draw();
    }
    v5 = mUnk_569c;
    if (v5) {
        DrawCommuIcons(v5);
    }
    v6 = mUnk_5698;
    v6->func_v3();
    v7 = mUnk_237c;
    v7->func_v3();
}

void CCommuContext::UpdateFieldBeforeVBlank() {
    CCommuFieldUpper *v1;

    v1 = mUnk_2434;
    if (!v1) {
        return;
    }
    v1->UpdateBeforeVBlank();
}

void CCommuContext::func_v42(CCommuDataManager *a1, s32 a2) {
    CFieldPlayer *v1;
    struct CommuPlayerState *v2;
    s32 v3;
    s32 v4;

    v1 = GetPlayer(-1);
    v2 = GetPlayerState(a2);
    v3 = v2->mState & 0x80;
    v3 |= v1->mUnk_7f4 & 0xff;
    v2->mState = v3;
    v4 = v2->mState & 0x7f;
    switch (v4) {
        case 9:
            v2->mPosition[0] = v1->GetPosition()->mX >> 0xc;
            v2->mPosition[1] = v1->GetPosition()->mY >> 0xc;
            v2->mAngle = ((CCommuPlayer *) v1)->mUnk_8a4;
            break;
        case 3:
            v2->mAngle = v1->mFacingAngle;
            v2->mPosition[0] = v1->mMover.mGoal.mX >> 0xc;
            v2->mPosition[1] = v1->mMover.mGoal.mY >> 0xc;
            break;
        case 1:
            v2->mAngle = v1->mFacingAngle;
            v2->mPosition[0] = v1->mMover.mGoal.mX >> 0xc;
            v2->mPosition[1] = v1->mMover.mGoal.mY >> 0xc;
            break;
        case 0xa:
            v2->mAngle = v1->mFacingAngle;
            v2->mPosition[0] = v1->GetPosition()->mX >> 0xc;
            v2->mPosition[1] = v1->GetPosition()->mY >> 0xc;
            break;
        case 0:
        case 4:
        case 5:
            v2->mAngle = v1->mFacingAngle;
            v2->mPosition[0] = v1->GetPosition()->mX >> 0xc;
            v2->mPosition[1] = v1->GetPosition()->mY >> 0xc;
            break;
        case 2:
        case 6:
        case 7:
        case 8:
        default:
            v2->mAngle = v1->mFacingAngle;
            GetPlayerState(a2)->mPosition[0] = v1->mMover.mGoal.mX >> 0xc;
            GetPlayerState(a2)->mPosition[1] = v1->mMover.mGoal.mY >> 0xc;
            break;
    }
    for (u8 i = 0; i < 4; i++) {
        gCommuData.mPlayers[i].mShownArea = GetPlayerState(i)->mAreaAndIcons & 0xf;
    }
    a1->SavePlayerPosition(a2);
}

extern s32 data_ov002_0212c5a8;
struct Unkov002_0212c268 data_ov002_0212c5ac[32];

void CCommuContext::JumpToStartPoint(s32 a1, s32 a2, CCommuDataManager *a3) {
    CFieldPlayer *v7;
    CFieldPartyManage *v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    CommuArea *v1;
    Unk02113de0 sp0;

    data_ov002_021298b0.func_ov002_020ec858();
    data_ov002_021298dc.func_ov002_020eccd4();
    UnloadMap();
    MIi_CpuClearFast(0, &sp0, sizeof(sp0));
    sp0.mUnk_7c = a3;
    sp0.mUnk_80 = a3->GetAid();
    v1 = a3->mAreaMap.GetArea(a1);
    sp0.mUnk_54 = a1;
    sp0.mUnk_56 = 1;
    sp0.mUnk_57 = v1->mMapNumber;
    sp0.mUnk_58 = v1->mMapSubNumber;
    sp0.mUnk_60 = v1->mUnk_08;
    sp0.mUnk_62 = v1->mPlacementFileNumber;
    sp0.mUnk_64 = 0xffff;
    sp0.mUnk_66 = 0xffff;
    sp0.mUnk_68 = 0xffff;
    sp0.mUnk_6a = 0xffff;
    sp0.mUnk_59 = a2;
    sp0.mUnk_50 = v1->mScreenFileId;
    sp0.mUnk_72 = 0;
    sp0.mUnk_74 = 0;
    sp0.mUnk_5a = 0;
    sp0.mUnk_5c = 0;
    sp0.mUnk_4c = 0x30000000;
    sp0.mUnk_6c = 0xffff;
    sp0.mUnk_6e = 0xffff;
    sp0.mUnk_70 = 0xffff;
    if ((data_ov002_0212c5a8 & 1) == 0) {
        data_ov002_0212c5a8 |= 1;
    }
    sp0.mUnk_44 = func_ov002_0210ea5c(sp0.mUnk_54, data_ov002_0212c5ac, a3);
    sp0.mUnk_40 = data_ov002_0212c5ac;
    sp0.mUnk_48 = v1->mFirstActorIndex + 0x20000000;
    SetupMap((Unk0203f4a8 *) &sp0);
    for (v5 = 0; v5 < 4; v5++) {
        if (a3->IsConnected(v5) != 0) {
            v6 = func_v39(v5);
            v7 = GetPlayer(v5);
            v6->func_ov002_020ea78c(v7->GetPosition());
        }
    }
}

static inline struct CommuAreaPokemon *func_ov002_0210ea5c_inline(s32 a, s32 b) {
    struct CommuAreaPokemon *v1 = gCommuData.mAreaPokemonGroups[a].mPokemon;

    return &v1[b];
}

static inline s32 *func_ov002_0210ea5c_inline2(s32 a, s32 b) {
    s32 *v1 = gCommuData.mAreaPokemonGroups[a].mPokemonIds;

    return &v1[b];
}

s32 CCommuContext::func_ov002_0210ea5c(s32 a1, struct Unkov002_0212c268 *a2, CCommuDataManager *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct CommuAreaPokemon *v5;

    v1 = 0;
    for (v2 = 0; v2 < gCommuData.mAreaPokemonCount; v2++) {
        v3 = v2 % 3;
        v4 = v2 / 3;
        v5 = func_ov002_0210ea5c_inline(v4, v3);
        if (v5->mArea == a1) {
            u16 v6 = v5->mX & 0x3fff;
            u16 v7 = v5->mY & 0x3fff;

            a2->mUnk_00 = v2 | 0x20000000;
            a2->mUnk_04 = *func_ov002_0210ea5c_inline2(v4, v3);
            a2->mUnk_08 = v6 << 12;
            a2->mUnk_0c = v7 << 12;
            a2->mUnk_10 = v5->mUnk_0c;
            a2->mUnk_12 = 1;
            a2->mUnk_13 = 0;
            a2++;
            v1++;
        }
    }
    return v1;
}

void *CCommuContext::GetState(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov002_0212c4f4;
        case 4:
            return &data_ov002_0212c858;
        case 0xa:
            return &data_ov002_0212c878;
        case 0xb:
            return &data_ov002_0212c89c;
        case 3:
            return &data_ov002_0212c8c0;
        case 0xc:
            return &data_ov002_0212c8e0;
        case 0x18:
            return &data_ov002_0212c988;
        case 0x19:
            return &data_ov002_0212cc78;
        case 0x1a:
            return &data_ov002_0212cf00;
        default:
            return 0;
    }
}

CMapPlacementDataLayerActor;

static inline BOOL func_ov002_0210ec20_inline3(u32 a, u16 b) {
    return (a & (1 << b)) != 0;
}

void CCommuContext::SetupMap(Unk0203f4a8 *a1) {
    Unk0203f4a8 *a = a1;

    gEnvEffectManage.LoadMapEffects(a1);
    mMapId = a->mUnk_54;
    mMapScreenFileId = a->mUnk_50;
    LoadMapContents(a, 0x1fffe0, 1);

    CCommuDataManager *g = a->mUnk_7c;
    g->mAreaMap.GetArea(a->mUnk_54);
    void *l = mPlacementData.FindLayer(MAP_LAYER_START_POINT);
    u8 k = mMapId;
    struct CommuPlayerState *q = &gCommuData.mPlayers[g->GetAid()].mPlayerState;
    q->mAreaAndIcons = (q->mAreaAndIcons & 0xf0) | (k & 0xf);

    if (l != NULL) {
        struct ActorData *r1 = gFieldStationedActorDataManage.FindData(0x8a4, -1, 5);
        struct ActorData *r2 = gFieldStationedActorDataManage.FindData(0x8a5, -1, 5);
        struct ActorData *r3 = gFieldStationedActorDataManage.FindData(0x8a6, -1, 5);

        if (mUnk_2434 != NULL) {
            mUnk_2434->ClearMarkers();
        }
        s32 n = 0;
        for (s32 i = 0; i < 9; i++) {
            struct UnkS16x2 *t = &(g->mAreaMap.GetExits(mMapId, -1))[i];
            struct ActorData *r;
            s32 type;

            switch (t->mUnk_00) {
                case COMMU_EXIT_NONE:
                    continue;
                case COMMU_EXIT_START:
                    r = r2;
                    type = 2;
                    break;
                case COMMU_EXIT_LOCKED:
                    r = r3;
                    type = 1;
                    break;
                case COMMU_EXIT_GOAL:
                    r = r3;
                    type = 3;
                    break;
                default:
                    if (a->mUnk_54 == g->mAreaMap.mGoalArea) {
                        r = r3;
                        type = 1;
                    } else {
                        r = r1;
                        type = 0;
                    }
                    break;
            }
            if (r == NULL) {
                continue;
            }
            struct UnkS16x2 *u = (struct UnkS16x2 *) FindPlacementEntry((CMapPlacementDataLayerActor *) l, i);
            if (u == NULL) {
                continue;
            }
            CActor *p = mUnk_237c->AddActor(NULL, 1);
            ((UnkStruct_021100d8 *) p)->mUnk_7f4 = type;
            p->SetPositionXY(u->mUnk_00 << 12, u->mUnk_02 << 12);
            p->SetData(r, 0);
            if (type != 3) {
                p->Enable();
            } else {
                p->Disable();
            }
            p->func_v5(4, 0);
            ((UnkStruct_021100d8 *) p)->func_ov002_0210ec20_inline(t->mUnk_00, t->mUnk_02);
            if (mUnk_2434 != NULL) {
                mUnk_2434->GetExitMarker(n)->mX = u->mUnk_00;
                mUnk_2434->GetExitMarker(n)->mY = u->mUnk_02;
                mUnk_2434->GetExitMarker(n)->mKind = type;
                n++;
                mUnk_2434->SetExitMarkerCount(n);
            }
        }
    }

    s32 m;
    s32 x;
    CFieldTargetObjectManage *o = func_v9_inline();
    struct ActorData *r = mMapActorDataManage.FindOrLoadData(0x99d, 0x1fffff, 5, 0, 0, 0, 0, 0, 0);
    m = gCommuData.mAreaObjectCount;
    x = a->mUnk_48 + o->mActorCount;
    TargetObjectParam *d = gTargetObjectParamTable.GetEntry(0x10c);

    for (s32 i = 0; i < m; i++) {
        if (a->mUnk_54 == gCommuData.mAreaObjects[i].mArea) {
            CFieldTargetObject *p = o->func_ov002_020ed510(26);
            p->mUnk_08 = x;
            x++;
            p->SetData(r, 0);
            p->SetPositionXY(0, 0);
            p->Enable();
            p->func_v5(1, 0);
            p->SetFacingAngle(0);
            p->mDrawImp.mPolygonId = 7;
            p->func_v32(d->mBodyX, d->mBodyY, d->mBodyWidth, d->mBodyHeight);
            p->func_ov002_020f7794(d->mShadowScaleX, d->mShadowScaleY);
            s32 y1 = d->mShadowY << 12;
            s32 x1 = d->mShadowX << 12;
            p->mUnk_7cc.mX = x1;
            p->mUnk_7cc.mY = y1;
            p->mUnk_875 = 0;
            p->mUnk_875 |= d->mFlags;
            p->mUnk_920 = d;
            p->func_ov002_020edf6c(d->mAreaX, d->mAreaY, d->mAreaWidth, d->mAreaHeight, d->mIsEllipse);
            p->mUnk_870 = 0x10c;
            p->SetFacingAngle(0);
            p->func_v48(26, 0, 0, 0, 0, 7);
            ((UnkStruct_020f51d0 *) p)->mUnk_928 = gCommuData.mAreaObjects[i].mUnk_04;
        }
    }
    func_ov002_0210dc4c(g);

    CCommuPokemonManage *v6 = &data_ov002_0212c590;
    u32 j;
    CFieldWildPokemon *p;
    u32 v7 = gCommuData.mSharedMasks.mShownBits;
    u32 v8 = gCommuData.mSharedMasks.mCaughtBits;
    for (j = 0; j < v6->mActorCount; j++) {
        p = (CFieldWildPokemon *) v6->CActorManage::GetActor(j);
        if (p == NULL) {
            continue;
        }
        u16 k = p->mUnk_08;
        if (func_ov002_0210ec20_inline3(v7, k) && !func_ov002_0210ec20_inline3(v8, k)) {
            p->Enable();
            p->mUnk_bd1 = 1;
        } else {
            p->Disable();
            p->mUnk_bd1 = 0;
        }
    }
    gSoundManager.LoadGroupTwin(0x1b5);
    gSoundManager.LoadGroupTwin(0x1cd);
    gSoundManager.func_02021ce4();
    mUnk_23a0 = 1;
}

void CCommuContext::UnloadMap() {
    mUnk_237c->RemoveAllActors();
    CFieldContext::UnloadMap();
}

s32 CCommuContext::GetPacketCounter() {
    return gCommuDataManager == 0 ? 0 : gCommuData.mHeaders[0].mPacketCounter;
}

s32 CCommuContext::GetOwnAid() {
    if (!gCommuDataManager) {
        return 0;
    }
    return gCommuDataManager->GetAid();
}

s32 CCommuContext::GetPlayerGaugeMax(s32 a1) {
    return GetPlayerGauge(func_ov002_0210f358(a1))[1];
}

s32 CCommuContext::GetGauge(s32 a1) {
    return gCommuData.mPlayers[func_ov002_0210f358(a1)].mPlayerState.mGauge[0];
}

s32 CCommuContext::GetSecondGauge(s32 a1) {
    return 0;
}

s32 CCommuContext::GetPlayerSecondGaugeMax(s32 a1) {
    return 0;
}

void CCommuContext::SetGaugeMax(s32 a1, s32 a2) {
    GetPlayerGauge(func_ov002_0210f358(a2))[1] = a1;
}

void CCommuContext::SetGauge(s32 a1, s32 a2) {
    gCommuData.mPlayers[func_ov002_0210f358(a2)].mPlayerState.mGauge[0] = a1;
}

void CCommuContext::SetSecondGauge(s32 a1) {}

void CCommuContext::func_v28() {}

s32 CCommuContext::func_ov002_0210f358(s32 a1) {
    if (a1 < 0) {
        a1 = GetOwnAid();
    }
    return a1;
}

s32 CCommuContext::IsHiddenMineShown() {
    struct CommuPlayer *v0 = &gCommuData.mPlayers[GetOwnAid()];

    return v0->mPokemonId == 0xd5;
}

s32 CCommuContext::GetCaptureBgIndex() {
    return mUnk_239c;
}

s32 CCommuContext::func_v37() {
    return mUnk_239e;
}

void CCommuContext::func_v40(s32 a1, s32 a2) {
    CCommuDataManager *v1 = gCommuDataManager;

    if (v1 == NULL) {
        return;
    }
    PokeParamTable *g = &gPokeParamTable;
    CFieldPlayer *q = GetPlayer(a1);
    BOOL t = a1 == v1->GetAid();
    func_v41(a1)->mUnk_148 = t;
    (GetCompanions(a1))->Init(q, func_v41(a1));

    CFieldActorManage *o = (CFieldActorManage *) func_v39(a1);
    s32 b = 3;
    s32 c = 5;
    if (a1 == GetOwnAid()) {
        b |= 0x18;
        c = 12;
    }
    if (a2 < 0) {
        return;
    }
    CFieldPokemon *f = (CFieldPokemon *) o->AddActor(NULL, 1);
    if (f != NULL) {
        GetCompanions(a1)->AddFollower(f);
        GetCompanions(a1)->SetPartner(f);
        f->mIsPartyMember = 1;
    }
    if (f == NULL) {
        return;
    }
    f->SetData(func_ov002_0210f864(a2, b, c), 0);
    f->Enable();
    f->SetPosition(q->GetPosition());
    f->func_v5(1, 0);
    f->SetFacingMode(1, 0);

    struct PokeParam *h = g->GetEntry(a2);

    f->func_ov002_020f9d0c(h->mBodyX, h->mBodyY, h->mBodyWidth, h->mBodyHeight);
    f->mPokeParam = h;
    f->mHeightMotion.mBaseHeight = h->mBaseHeight << 12;
    f->func_ov002_020e71a8_inline((h->mShadowScale << 12) / 64);
    f->mPokemonId = a2;

    CFieldCompanionState *w = (CFieldCompanionState *) f->mState;

    ((CFieldPartnerPokemonState *) w)
        ->LoadParty_inline((((u32) h->mBodyWidth >> 1) + 1) << 12, (((u32) h->mBodyHeight >> 1) + 1) << 12);
    w->LoadParty_inline2(-((((u32) h->mBodyWidth >> 1) + 10) << 12), -((((u32) h->mBodyHeight >> 1) + 5) << 12));
    ((CFieldPartnerPokemonState *) w)->mUnk_140 = (u32) h->mCollisionRadius >> 1 << 12;
}

CFieldWildPokemon *CCommuContext::CreateWildPokemon() {
    return new CCommuPokemon();
}

CFieldPlayer *CCommuContext::GetPlayer(s32 a1) {
    data_ov002_0212c838.GetActor(func_ov002_0210f358(a1));
}

CActor *CCommuContext::GetPlayerActor(s32 a1) {
    s32 v3;
    CActorManage *v1;
    s32 v2;
    CActor *v5;
    u32 v4;

    v1 = &data_ov002_0212c838;
    v2 = a1;
    v3 = 0;
    if (v2 < 0) {
        v2 = 0;
    }
    for (v4 = 0; v4 < v1->mActorCount; v4++) {
        v5 = v1->GetActor(v4);
        if (v5 && v5->mEnabled != 0) {
            if (v3 == v2) {
                return v5;
            }
            v3++;
        }
    }
    return 0;
}

CActor *CCommuContext::GetPartnerPokemon(s32 a1) {
    s32 v3;
    CActor *v5;
    s32 v1;
    u32 v4;
    CActorManage *v2;
    u32 v6;
    CActor *v7;

    v1 = a1;
    if (!gCommuDataManager) {
        return 0;
    }
    v2 = &data_ov002_0212c838;
    if (v1 < 0) {
        v1 = 0;
    }
    v3 = 0;
    v5 = 0;
    for (v6 = 0; v6 < v2->mActorCount; v6++) {
        v7 = v2->GetActor(v6);
        if (v7 && v7->mEnabled != 0) {
            if (v3 == v1) {
                v5 = func_v39(v6)->GetActor(0);
                break;
            }
            v3++;
        }
    }
    return v5;
}

CFieldPartyManage *CCommuContext::func_v39(s32 a1) {
    return &mUnk_50b8[func_ov002_0210f358(a1)];
}

FieldCompanionManage *CCommuContext::GetCompanions(s32 a1) {
    return &mUnk_2438[func_ov002_0210f358(a1)];
}

CCommuFieldPartnerPokemonState *CCommuContext::func_v41(s32 a1) {
    return &mUnk_5168[func_ov002_0210f358(a1)];
}

struct ActorData *CCommuContext::func_ov002_0210f864(s32 a1, s32 a2, s32 a3) {
    return mPartyDataManage.FindOrLoadData(gPokeParamTable.GetEntry(a1)->mActorNumber + 0x6b7, a2, a3, 0, 0, 0, 0, 0,
                                           0);
}

s32 CCommuContext::GetFramesPerUpdate() {
    s32 v1;
    u16 v2;

    v1 = mFramesPerUpdate;
    v2 = v1;
    if (mWildPokemonManage == 0) {
        return v2;
    }
    return (u16) (v1 * 0xa);
}

#include "unk_virtuals.h"

static inline struct CommuAreaPokemon *func_ov002_0210f8fc_inline2(s32 a, s32 b) {
    struct CommuAreaPokemon *v1 = gCommuData.mAreaPokemonGroups[a].mPokemon;

    return &v1[b];
}

static inline BOOL func_ov002_0210f8fc_inline(u32 n) {
    u64 v1 = (u64) 1 << n;
    if (v1 & gCommuData.mTakenBoxes) {
        return TRUE;
    }
    return FALSE;
}
void CCommuContext::func_ov002_0210f8fc(s32 a1, s32 a2) {
    CActor *v1;
    s32 v2;
    s32 v3;
    struct CommuAreaObject *e = &gCommuData.mAreaObjects[a1];
    v1 = mTargetObjectManage->GetActor(e->mActorIndex);
    v2 = e->mPokemonIndex;
    v3 = v1->mUnk_08 & 0xff;
    u32 v4 = v2 / 3;
    v1->SetPositionXY((u16) (func_ov002_0210f8fc_inline2(v2 / 3, v2 % 3)->mX & 0x3fff) << 12,
                      (u16) (func_ov002_0210f8fc_inline2(v4, v2 % 3)->mY & 0x3fff) << 12);
    if (!func_ov002_0210f8fc_inline(v3)) {
        if (a2 == 0) {
            return;
        }
        v1->Enable();
        return;
    }
    v1->Disable();
}

static inline BOOL Has64_(u64 *p, u64 m) {
    return (*p & m) != 0;
}
template <class T> static inline T *At_(T *p, s32 i) {
    return &p[i];
}
void CCommuContext::func_ov002_0210fa18() {
    struct CommuQuest *v2;
    s32 v3;
    CCommuDataManager *v1;
    s32 v4;
    s32 v5;
    CommuPlayerStatus *v6;
    CActorManage *v7;
    s32 v9;
    CActor *v11;
    v1 = gCommuDataManager;
    v2 = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    v3 = CountAndFindNewCatch(v1, v2->mTargetPokemonId);
    v4 = gCommuData.mQuestCatchCount;
    if (gScreenFaders.IsFading(0) == 0) {
        if (gCommuData.mIsTimerStarted == 0) {
            gCommuData.mIsTimerStarted = 1;
            gCommuData.mIsTimerRunning = 1;
        }
        if (v1->ClaimQuestCountMet() != 0) {
            gSoundManager.StartSeqArc(0x1f8);
            if (v3 >= 0) {
                v1->SetQuestMark(v3);
            }
        } else if (v3 >= 0) {
            v1->SetQuestMark(v3);
            gSoundManager.StartSeqArc(0x1f3);
        }
    }
    v5 = v1->GetAid();
    if (v1->mAreaMap.mLockedExitArea != (GetPlayerState(v5)->mAreaAndIcons & 0xf)) {
        return;
    }
    v6 = &gCommuData.mPlayerStatuses[v5];
    v7 = mUnk_237c;
    if (!Has64_(&v6->mFlags, 1ULL << 48)) {
        v9 = v2->mTargetCount;
        if (v4 >= v9) {
            *&v6->mFlags |= 1ULL << 48;
        }
    }
    v11 = v7->GetActor(v1->mAreaMap.mLockedExitIndex);
    if (Has64_(&v6->mFlags, 1ULL << 48)) {
        v11->Enable();
        v11->func_v5(4, 0);
    } else {
        v11->Enable();
        v11->func_v5(1, 0);
    }
}

static inline BOOL func_ov002_0210fc08_inline(s32 a, s32 b) {
    return (a & b) != 0;
}

static inline BOOL func_ov002_0210fc08_inline2(u64 a, u64 b) {
    if (a & b) {
        return TRUE;
    }
    return FALSE;
}

#pragma opt_propagation off
void CCommuContext::func_ov002_0210fc08() {
    struct CommuPlayer *v6;
    s32 v2;
    CCommuDataManager *v1;
    s32 v3;
    struct CommuPlayerCommand *v5;
    BOOL v7;

    v1 = gCommuDataManager;
    v2 = v1->GetAid();
    v1->GetPlayerCommandGroup(v2);
    if (v1->GetPlayerMode(v2) == 2) {
        if (gCommuData.mQuestState == 2) {
            SetLocalCommand(v2, 0, 0);
        } else if (mNextSceneId < 0) {
            mNextSceneId = SCENE_ID_COMMU_CAPTURE;
        }
        return;
    }
    if (gCommuData.mPlayerCommands[v2].mCommand == 0xf) {
        struct CommuPlayerCommand *e = gCommuData.mPlayerCommands;
        v3 = e[v2].mArg;
        mJumpMapId = (v3 >> 8) & 0xff;
        mJumpStartPoint = v3 & 0xff;
        mJumpX = 0;
        mJumpY = 0;
        mNextStateId = 4;
        mNextStateArg = 0;
        mUnk_23a0 = 1;
        gSoundManager.StartSeqArc(0x1ea);
        GetPlayer(-1)->func_ov002_021005e0();
        return;
    }
    if (v1->CheckGameOver()) {
        if (!func_ov002_0210fc08_inline(gCommuData.mSharedMasks.mSignalBits, 4)) {
            return;
        }
        if (func_ov002_0210fc08_inline(gCommuData.mSharedMasks.mSignalBits, 2)) {
            return;
        }
        if (GetPlayer(-1)->mUnk_7f4 != 5) {
            GetPlayer(-1)->func_ov002_02100c18();
        }
        if (v2 == 0) {
            gCommuData.mClearTimeLeft = 0;
        }
        gCommuData.mClearTimeLeft = -2;
        mNextStateId = 0xb;
        mNextStateArg = 0;
        return;
    }
    v7 = func_ov002_0210fc08_inline(gCommuData.mSharedMasks.mSignalBits, 1);
    if (v7) {
        v6 = &gCommuData.mPlayers[v2];
        if (!(v6->mUnk_210 & 1)) {
            v6->mUnk_210 |= 1;
            func_ov002_0210ff64(gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mFinalPokemonId, 0, 1);
            mUnk_2384 = 1;
            return;
        }
        if (!func_ov002_0210fc08_inline(gCommuData.mSharedMasks.mSignalBits, 4) && mUnk_2384 == 0 &&
            !func_ov002_0210fc08_inline(gCommuData.mSharedMasks.mSignalBits, 8)) {
            SetScriptFunction("endquest", 1, 0);
            mNextStateId = 0x19;
            mNextStateArg = 0;
            gCommuData.mClearTimeLeft = v1->GetTimeLeft();
            return;
        }
    }
    if (!v7) {
        CFieldWildPokemon *v4 = FindWildPokemonAtPlayer();

        if (v4 != 0) {
            func_ov002_0210ff64(v4->mPokemonId, v4->mUnk_08, 0);
        }
    }
    if (func_ov002_0210fc08_inline2(gCommuData.mPlayerStatuses[0].mFlags, 0x2000000000000)) {
        gCommuData.mQuestState = 1;
        SetScriptFunction("main", 1, 0);
        mNextStateId = 0x19;
        mNextStateArg = 0;
    }
}
#pragma opt_propagation reset
