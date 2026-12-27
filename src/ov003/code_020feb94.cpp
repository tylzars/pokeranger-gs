#include "main/code_0205aab0.h"
#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020feb94.h"
#include "main/code_02047974.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e3fb4.h"
#include "main/code_02041f14.h"
#include "ov003/code_020da4c8.h"
#include "ov002/code_0210e584.h"
#include "ov003/code_020fe0e8.h"
#include "code_02079c48.h"
#include "code_02094ec4.h"
#include "main/code_020023ac.h"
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
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210f240.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dca10.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "ov002/code_020e2f54.h"
#include "ov003/code_021198c8.h"

CCommuCaptureContext gCommuCaptureContextObject;

extern u8 gCaptureTouchData[];

extern CCommuCaptureCommandManage data_ov003_02122ae0;

extern struct CaptureParentInfo gCaptureParentInfo;

void CCommuCaptureContext::Init(struct Unk01ff8050B **a1) {
    CCommuDataManager *v1;
    CPlayerMapLocation *v2;
    CCommuDataManager *v3;
    s32 v4;
    s32 v5;
    CCommuDataManager *v8;
    CActorManage *v9;
    s32 v10;

    mScene = a1;
    mUnk_210 = 0;
    mUnk_c8 = 0;
    mUnk_22c = 0x69780;
    gHeaps.func_02001068();
    InitManagers();
    mUnk_220 = 0;
    mUnk_224 = 0;
    mUnk_21c = 0;
    mUnk_214 = 0;
    gSoundManager.func_02021e1c();
    mUnk_208 = (struct Unkov003_020fefb4B *) gCaptureTouchData;
    InitResources();
    v1 = func_ov003_020ffa44(this);
    v2 = gPlayerGauge->mMapLocation;
    if (v2 && func_ov003_020d40fc() == 0) {
        v2->mVisible = TRUE;
        v2->mAreaCount = v1->mAreaMap.mAreaCount;
        v2->mOwnAid = v1->GetAid();
        v2->mLockedExitArea = v1->mAreaMap.mLockedExitArea;
    }
    if (func_ov003_020d40fc() != 0) {
        gCommuData.mIsTimerRunning = 1;
    }
    v3 = func_ov003_020ffa44(this);
    v4 = v3->GetAid();
    func_ov003_020ffa44(this);
    v5 = GetPlayerCommandId(v4);
    switch (v5) {
        case 6:
            StorePokemonInfo();
            GetParentInfo();
            v4 = (func_ov003_020ffa44(this))->GetAid();
            v8 = func_ov003_020ffa44(this);
            SetMemberKind(v4, v8->GetAid());
            break;
        case 11:
            break;
    }
    gCapturePokemonTable.Load(0);
    gCaptureActorDataManage.Init(0x80);
    gCapturePokemonSkillActorDataManage.Init(0x40);
    gCaptureBeforeEventActorDataManage.Init(0x80);
    v9 = gCapturePokemonManage;
    v9->InitActors(1);
    switch (v5) {
        case 6:
            SetupCapture();
            break;
        case 11:
            break;
    }
    mUnk_204 = new CCommuIcon;
    mUnk_204->Init(&gCaptureActorDataManage);
    mUnk_204->CreateActors();
    mUnk_204->RestoreShownIcons();
    mUnk_21c = 1;
    mIsPaused = TRUE;
}

void CCommuCaptureContext::func_ov003_020fedd4() {
    ResetCapture();
    (this)->func_ov003_020feef4();
    mUnk_210 = 0;
}

void CCommuCaptureContext::SetupCapture() {
    func_ov003_020fee4c(GetParentInfo(), TRUE);
}

void CCommuCaptureContext::SetupAsJoiner() {
    func_ov003_020fee4c(GetParentInfo(), FALSE);
}

void CCommuCaptureContext::func_ov003_020fee4c(struct CaptureParentSnapshot *a1, s32 a2) {
    s32 v1;
    u32 v3;
    CCapturePokemonState *v4;
    CCapturePokemonState *v5;

    LoadGraphics();
    gCapturePlayerManage->Init(a1->mPlayerCount, a2, this);
    for (v1 = 0; v1 < 4; v1++) {
        LoadPlayer(this, v1);
    }
    struct CaptureParentPokemon *v2 = &a1->mPokemon[0];
    v3 = 0;
    for (; v3 < a1->mPokemonCount; v3++) {
        v5 = new CCommuCapturePokemonNormalState;
        SpawnInfoPokemon(v2, v5);
        v2++;
    }
    mUnk_214 = 1;
}

void CCommuCaptureContext::func_ov003_020feef4() {
    CCommuDataManager *v3;

    struct CaptureParentSnapshot *v1 = GetParentInfo();
    for (s32 v2 = 0; v2 < 4; v2++) {
        if (v1->mPlayers[v2].mKind != 0) {
            v3 = func_ov003_020ffa44(this);
            SetMemberKind(v2, v3->GetAid());
            SetupMemberPlayer(v2);
        }
    }
}

struct CaptureParentSnapshot *CCommuCaptureContext::GetParentInfo() {
    return (struct CaptureParentSnapshot *) (&gCaptureParentInfo);
}

void CCommuCaptureContext::Term() {
    if (mUnk_204 != 0) {
        delete mUnk_204;
        mUnk_204 = 0;
    }
    CCaptureContext::Term();
    NopPrint("TERM_END!\n");
}

static inline CCommuDataManager *func_ov003_020fefb4_inline(CCommuCaptureContext *a0) {
    return func_ov003_020ffa44(a0);
}

void CCommuCaptureContext::Update(s32 a1) {
    if (func_ov003_020ff4b8() != 0 && (mEnableFlags & 2) != 0) {
        CTouchPanel *a = gTouchInput.GetTouchPanel();

        BOOL d;
        u8 *p = (u8 *) &gCommuData.mCapturePlayers[0].mUnk_08.mUnk_08;
        for (s32 i = 0; i < 4; i++, p += sizeof(struct Unk020b9404)) {
            if (gCapturePlayerManage->mPlayers[i]->mKind == 1) {
                u8 b[16];
                u8 c = a->mPointCounts[a->mReadIndex];

                if (c != 0) {
                    for (s32 j = 0; j < c; j++) {
                        b[j * 2] = a->mPoints[a->mReadIndex][j].mUnk_00;
                        b[j * 2 + 1] = a->mPoints[a->mReadIndex][j].mUnk_02;
                    }
                } else {
                    b[1] = 0xff;
                    c = 1;
                }
                SetTouchPoint(gCapturePlayerManage->mPlayers, i, (struct UnkU8x2 *) b, c);
                if (mUnk_208 != NULL) {
                    for (s32 j = 0; j < c * 2; j++) {
                        mUnk_208->mUnk_04[j] = b[j];
                        mUnk_208->mUnk_03 = c;
                    }
                }
            } else {
                d = FALSE;
                s32 e = func_ov003_020fefb4_inline(this)->GetAid();
                func_ov003_020fefb4_inline(this);
                s32 f = GetPlayerCommandId(e);
                func_ov003_020fefb4_inline(this);
                s32 g = func_ov003_020ff4a0(e);
                func_ov003_020fefb4_inline(this);
                s32 h = GetPlayerCommandId(i);
                func_ov003_020fefb4_inline(this);
                s32 k = func_ov003_020ff4a0(i);

                switch (f) {
                    case 10:
                        switch (h) {
                            case 10:
                                if (k == g) {
                                    d = TRUE;
                                }
                                break;
                            case 5:
                                if ((u8) g == i) {
                                    d = TRUE;
                                }
                                break;
                        }
                        break;
                    case 5:
                        switch (h) {
                            case 10:
                                if ((u8) k == e) {
                                    d = TRUE;
                                }
                                break;
                        }
                        break;
                }
                if (d) {
                    func_ov003_020fefb4_inline(this);
                    func_ov003_020fefb4_inline(this);
                    SetTouchPoint(gCapturePlayerManage->mPlayers, i, (struct UnkU8x2 *) (p + 4), p[3]);
                }
            }
        }
    }
    if (mProgress != 0) {
        NopCommuUpdate(a1);
        UpdateFrame(a1);
        if (mUnk_22c < func_ov003_020fefb4_inline(this)->GetTimeLeft()) {
            gPlayerGauge->StartTimeIcon();
        }
        mUnk_22c = func_ov003_020fefb4_inline(this)->GetTimeLeft();
        CPlayerGauge *r = gPlayerGauge;
        r->SetTimeLeft(func_ov003_020fefb4_inline(this)->GetTimeLeft());
        s32 i;
        CPlayerMapLocation *l = gPlayerGauge->mMapLocation;
        for (i = 0; i < 4; i++) {
            if (func_ov003_020fefb4_inline(this)->IsConnected(i) != 0) {
                func_ov003_020fefb4_inline(this);
                u8 *p = (u8 *) &gCommuData.mPlayers[i].mPlayerState;
                l->func_ov003_020fefb4_inline(i, p[1] & 0xf);
            }
        }
        if (mUnk_204 != 0) {
            mUnk_204->SetPosition(0, 0);
            mUnk_204->Update(a1);
        }
    }
    if (IsCaptureHost() != 0) {
        u8 m = IsCaptureOngoing();
        s32 n = func_ov003_020fefb4_inline(this)->GetAid();
        func_ov003_020fefb4_inline(this);
        struct CommuPacketHeader *s = &gCommuData.mHeaders[n];
        s->mUnk_04 = (s->mUnk_04 & 0xf) | (m << 4 & 0xf0);
        n = func_ov003_020fefb4_inline(this)->GetAid();
        func_ov003_020fefb4_inline(this);
        s = &gCommuData.mHeaders[n];
        if ((u8) (s->mUnk_04 >> 4 & 0xf) == 0 && gCaptureData.mOutcome.mResult == 1) {
            n = func_ov003_020fefb4_inline(this)->GetAid();
            func_ov003_020fefb4_inline(this);
            s32 o = gCommuData.mSharedMasks.mCaptureTargets[n];

            if (o != -1) {
                n = func_ov003_020fefb4_inline(this)->GetAid();
                func_ov003_020fefb4_inline(this);
                struct CommuPlayerStatus *t = &gCommuData.mPlayerStatuses[n];
                t->mKindAndTime = (t->mKindAndTime & -0xff000001) | 0x5000000;
                t->mArg = 1 << o;
            }
        }
    }
    func_ov003_020fefb4_inline(this);
    if (gCommuData.mQuestState == 1 && gCaptureData.mOutcome.mResult == 1) {
        func_ov003_020fefb4_inline(this);
        gCommuData.mQuestState = 2;
    }
    func_ov003_020fefb4_inline(this);
    struct CommuQuest *q = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    CountAndFindNewCatch(func_ov003_020fefb4_inline(this), q->mTargetPokemonId);
}

s32 func_ov003_020ff4a0(s32 a0) {
    struct CommuPlayerCommand *v1;

    v1 = &gCommuData.mPlayerCommands[a0];
    return v1->mArg;
}

s32 CCommuCaptureContext::func_ov003_020ff4b8() {
    CCommuDataManager *v1;
    CCommuDataManager *v2;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v3;
    u8 v8;
    struct CommuPlayerCommand *v9;
    CCommuDataManager *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct CaptureParentSnapshot *v14;
    s32 v15;
    s32 v16;
    s32 v17;

    mUnk_210 = 0;
    v1 = func_ov003_020ffa44(this);
    v2 = v1;
    v3 = v1->GetAid();
    v9 = &gCommuData.mPlayerCommands[v3];
    v4 = 0;
    v5 = 1 << v3;
    v6 = 0;
    v8 = v9->mCommand;
    for (v7 = 0; v7 < 4; v7++) {
        if (v7 != v3) {
            v10 = v2;
            if (v10->IsConnected(v7) != 0 &&
                gCommuData.mSharedMasks.mCaptureTargets[v7] == gCommuData.mSharedMasks.mCaptureTargets[v3]) {
                v5 |= 1 << v7;
                if ((mUnk_220 & (1 << v7)) == 0) {
                    v4 |= 1 << v7;
                    v6++;
                }
            }
        }
    }
    mMemberMask = v5;
    if (v6 > 0) {
        mUnk_220 = mUnk_220 | v4;
        mUnk_224 = v6;
        mNewMemberCount = v6;
        mNewMemberMask = v4;
        return 0;
    }
    mNewMemberCount = v6;
    mNewMemberMask = v4;
    switch (v8) {
        case 6:
            func_ov003_020ff9c4();
            func_ov003_020ff918();
            func_ov003_020fedd4();
            SetLocalCommand(v3, 7, 0);
            return 0;
        case 7:
            func_ov003_020ff918();
            break;
        case 8:
            StoreParentInfo();
            mUnk_44 = 1;
            mIsPaused = FALSE;
            SetLocalCommand(v3, 9, 0);
            mUnk_210 = 1;
            break;
        case 9:
            mUnk_210 = 1;
            break;
        case 0xb:
            func_ov003_020ff9c4();
            v11 = v9->mArg & 0xff;
            u8 t = gCommuData.mPlayerCommands[v11].mCommand;
            switch (t) {
                case 6:
                case 7:
                case 8: {
                    v13 = GetParentInfoSize();
                    MIi_CpuCopyFast(&gCommuData.mUnk_d98[v11], GetParentInfo(), v13);
                    v14 = GetParentInfo();
                    v15 = 0;
                    for (v16 = 0; v16 < 4; v16++) {
                        v17 = v14->mPlayers[v16].mKind;
                        if (v17 != 0) {
                            v15 |= (u8) (1 << v16);
                        }
                    }
                    if (v15 == (u8) ((v9->mArg & 0xff00) >> 8)) {
                        SetLocalCommand(v3, 0xc, 0);
                    }
                } break;
            }
            break;
        case 5:
            mUnk_210 = 1;
            break;
        case 0xd:
            if (mUnk_214 == 0) {
                SetupAsJoiner();
            }
            func_ov003_020fedd4();
            SetLocalCommand(v3, 0xa, 1);
            mUnk_44 = 1;
            mIsPaused = FALSE;
            break;
        case 0xa:
            mUnk_210 = 1;
            break;
    }
    return mUnk_210;
}

s32 CCommuCaptureContext::GetParentInfoSize() {
    return 0x2c;
}

void CCommuCaptureContext::Draw() {
    CCommuIcon *v1;

    CCaptureContext::Draw();
    v1 = mUnk_204;
    if (v1 == 0) {
        return;
    }
    DrawCommuIcons(v1);
}

void CCommuCaptureContext::InitManagers() {
    s32 v2;

    gCapturePlayerManage = &gCapturePlayerManageObject;
    gCapturePokemonManage = &gCapturePokemonManageObject;
    gCapturePokemonSkillManage = &gCapturePokemonSkillManageObject;
    gCaptureCommandManage = &data_ov003_02122ae0;
    for (v2 = 0; v2 < 4; v2++) {
        gCapturePlayerManage->SetPlayer(v2, new CCommuCapturePlayer);
    }
    mIsCommu = TRUE;
    gCurrentCaptureContext = (this);
}

void CCommuCaptureContext::func_ov003_020ff8a8(s32 a1) {
    struct Unkov003_020ffa44 *v1;
    struct Unkov003_020ffa44 *v2;

    NopPrint("Add Child!! no:%d\n");
    v1 = (Unkov003_020ffa44 *) func_ov003_020ffa44(this);
    SetMemberKind(a1, v1->mUnk_00->mUnk_74(v1));
    func_ov003_020ffa44(this);
    v2 = (Unkov003_020ffa44 *) func_ov003_020ffa44(this);
    SetLocalCommand(v2->mUnk_00->mUnk_74(v2), 6, 0);
    mUnk_210 = 0;
}

s32 CCommuCaptureContext::func_ov003_020ff918() {
    CCommuDataManager *v1;
    s32 v4;
    s32 v3;
    u32 v2;
    u8 v5;
    struct CaptureParentSnapshot *v6;

    v2 = (v1 = func_ov003_020ffa44(this))->GetAid();
    v3 = 0;
    v4 = 0;
    struct CommuPlayerCommand *v7 = &gCommuData.mPlayerCommands[v2];
    v5 = (v7->mArg >> 8) & 0xff;
    for (; v4 < 4; v4++) {
        s32 self = v2;
        if (v4 != self) {
            v6 = GetParentInfo();
            if ((v5 & ((1 << v4) & 0xff)) != 0 && v6->mPlayers[v4].mKind == 0) {
                func_ov003_020ff8a8(v4);
                v3 = 1;
            }
        }
    }
    return v3;
}

void CCommuCaptureContext::func_ov003_020ff9c4() {
    if (mUnk_21c == 1) {
        mUnk_21c = 2;
    }
}

s32 CCommuCaptureContext::IsTimeUp() {
    s32 v1;
    s32 v2;

    v1 = 1;
    func_ov003_020ffa44(this);
    v2 = (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
    if (v2 == 0) {
        if ((func_ov003_020ffa44(this))->GetTimeLeft() > 0) {
            v1 = 0;
        }
    }
    return v1;
}

s32 CCommuCaptureContext::GetFrameCounter() {
    return !func_ov003_020ffa44(this) ? 0 : gCommuData.mHeaders[0].mPacketCounter;
}

class CCommuDataManager *func_ov003_020ffa44(CCaptureContext *a0) {
    return gCommuDataManager;
}

s32 CCommuCaptureContext::IsHostInCapture() {
    CapturePlayerManage *v1;
    s32 v2;

    v1 = gCapturePlayerManage;
    if (!v1) {
        return 1;
    }
    v2 = v1->mHostPlayerIndex;
    if (v2 == 0xff) {
        return 0;
    }
    return (func_ov003_020ffa44(this))->GetPlayerCommandGroup(v2) == 3;
}

s32 CCommuCaptureContext::IsHostCapturing() {
    CapturePlayerManage *v1;
    s32 v2;

    v1 = gCapturePlayerManage;
    if (!v1) {
        return 0;
    }
    v2 = v1->mHostPlayerIndex;
    if (v2 == 0xff) {
        return 0;
    }
    if ((func_ov003_020ffa44(this))->GetPlayerCommandGroup(v2) == 3 &&
        GetPlayerCommandId(gCapturePlayerManage->mHostPlayerIndex) == 5) {
        return 1;
    }
    return 0;
}

s32 CCommuCaptureContext::IsHostAddingPlayer() {
    CapturePlayerManage *v1;
    s32 v2;

    v1 = gCapturePlayerManage;
    if (!v1) {
        return 0;
    }
    v2 = v1->mHostPlayerIndex;
    if (v2 == 0xff) {
        return 0;
    }
    if ((func_ov003_020ffa44(this))->GetPlayerCommandGroup(v2) == 3 &&
        (u32) (GetPlayerCommandId(gCapturePlayerManage->mHostPlayerIndex) - 6) <= 1) {
        return 1;
    }
    return 0;
}
