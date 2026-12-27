#include "unk_virtuals.h"
#include "ov002/code_02115438.h"
#include "ov002/code_02114a78.h"
#include "main/code_0201c47c.h"
#include "ov002/code_020db61c.h"
#include "main/code_02003060.h"
#include "main/code_02005e20.h"
#include "main/scene_ids.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CCommuWaitingRoomState::CCommuWaitingRoomState() {
    mPlayerControl = &mCommuPlayerControl;
    mUnk_88 = 0;
    mUnk_8c = 0;
    mUnk_90 = 0;
    mUnk_94 = -2;
}

void CCommuWaitingRoomState::Proc(CFieldContext *a1, s32 a2) {
    s32 v1;
    CCommuDataManager *v2;

    v1 = mUnk_98;
    v2 = gCommuDataManager;
    switch (v1) {
        case 2:
            break;
        case 1:
            func_ov002_02115d40(a1, v2);
            break;
        case 5:
            func_ov002_02115ffc(a1, v2);
            break;
        case 7:
            func_ov002_021160d8(a1, v2);
            break;
        case 3:
            func_ov002_02115e64(a1, v2);
            break;
        case 4:
            func_ov002_02115f34(a1, v2);
            break;
        case 6:
            func_ov002_02115fa8(a1);
            break;
        case 0:
        default:
            func_ov002_02115b1c((CCommuWaitingRoomContext *) a1, v2);
            break;
    }
}

static inline s32 func_ov002_02115b1c_inline(Vec3 *a0) {
    if (a0->x >= 0xf0000 && a0->x < 0x130000 && a0->y >= 0x1d8000 && a0->y < 0x1f0000) {
        return 1;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115b1c(CCommuWaitingRoomContext *a1, CCommuDataManager *a2) {
    s32 v1;
    class MessageWindow *v3;
    CFieldPlayer *v2;
    s32 v5;
    s32 *v4;

    v1 = a2->GetAid();
    if (func_ov002_02116170(a2)) {
        return 1;
    }
    v5 = 0xffefcfff;
    a1->mActiveFlags = v5;
    v3 = &gMessageWindow;
    v2 = a1->GetPlayer(v5 >> 0x15);
    a1->mCamera.mTargetActor = a1->GetPlayer(-1);
    v4 = &gCommuData.mIsStartRequested;
    a1->mCamera.mMoveFrameCount = 0;
    if (!*v4) {
        if (mPlayerControl) {
            mPlayerControl->UpdateMovement(a1);
        }
    } else {
        v2->StopMoving();
        if (v1) {
            mUnk_98 = 3;
            v3->StartMessage(0x1000112, 0xa, 0, 1, 1, 1, 1, 0);
            return 0;
        }
    }
    if (!v1 && !gCommuData.mIsPlayerReady[0]) {
        if (func_ov002_0211635c(a1)) {
            if (!a1->mIsStartAsked) {
                a1->mIsStartAsked = TRUE;
                mUnk_98 = 1;
                mUnk_9c = a2->GetConnectedMask();
                *v4 = 1;
                v3->StartMessage(0x1000112, 9, 0, 1, 1, 1, 1, 0);
            }
            return 0;
        }
        a1->mIsStartAsked = FALSE;
    }
    if (!func_ov002_02115b1c_inline((Vec3 *) v2->GetPosition())) {
        return 0;
    }
    func_ov002_02116240(SCENE_ID_COMMU_WAITING_ROOM);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115d40(CFieldContext *a1, CCommuDataManager *a2) {
    s32 v1;
    class MessageWindow *v2;
    s32 v3;

    v1 = a2->GetAid();
    v2 = &gMessageWindow;
    (a1->GetPlayer(-1))->StopMoving();
    v3 = func_ov002_0211635c((CCommuContext *) a1);
    if (mUnk_9c != a2->GetConnectedMask() || v3 == 0) {
        gCommuData.mIsStartRequested = 0;
        mUnk_98 = 0;
        gMessageWindow.CloseMessageWindow();
        return 0;
    }
    if (v2->IsMessageActive() == 0 && v2->UpdateChoice() == 0) {
        v2->CloseMessageWindow();
        if (v2->GetChoice() == MESSAGE_CHOICE_LEFT) {
            gCommuData.mIsPlayerReady[v1] = 1;
            mUnk_98 = 4;
            gCommuData.mStartMemberMask = a2->GetConnectedMask();
            return 1;
        }
        gCommuData.mIsStartRequested = 0;
        mUnk_98 = 0;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115e64(CFieldContext *a1, CCommuDataManager *a2) {
    s32 v1;
    s32 *v2;

    if (func_ov002_02116170(a2)) {
        return 1;
    }
    v1 = a2->GetAid();
    (a1->GetPlayer(-1))->StopMoving();
    v2 = gCommuData.mIsPlayerReady;
    if (*v2) {
        gCommuData.mStartMemberMask = a2->GetConnectedMask();
        gMessageWindow.CloseMessageWindow();
        v2[v1] = 1;
        func_ov002_02116240(SCENE_ID_COMMU_AREA_CHANGE);
        return 1;
    }
    if (!gCommuData.mIsStartRequested) {
        gMessageWindow.CloseMessageWindow();
        mUnk_98 = 0;
    }
    return 0;
}

s32 CCommuWaitingRoomState::func_ov002_02115f34(void *a1, CCommuDataManager *a2) {
    s32 v1;

    for (v1 = 1; v1 < 4; v1++) {
        if (a2->IsConnected(v1) != 0 && gCommuData.mIsPlayerReady[v1] == 0) {
            break;
        }
    }
    if (v1 < 4) {
        return 0;
    }
    func_ov002_02116240(SCENE_ID_COMMU_AREA_CHANGE);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115fa8(CFieldContext *a1) {
    (a1->GetPlayer(-1))->StopMoving();
    if (gMessageWindow.IsMessageActive() != 0) {
        return 0;
    }
    gMessageWindow.CloseMessageWindow();
    func_ov002_02116240(SCENE_ID_COMMU_WAITING_ROOM);
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02115ffc(CFieldContext *a1, CCommuDataManager *a2) {
    class ScreenFaders *v1;
    s32 v2;

    v1 = &gScreenFaders;
    gIsAcceptingEntry = 0;
    if (v1->IsFading(0) || v1->IsFading(1)) {
        return 0;
    }
    if (mUnk_94 != SCENE_ID_COMMU_WAITING_ROOM && mUnk_94 != SCENE_ID_MULTI_PLAY_QUEST_FAILURE) {
        if (a2->IsDisconnected()) {
            gCommuData.mExitKind = 1;
        } else if (!a2->GetAid() && a2->CountConnected() <= 1) {
            goto l1;
        }
        v2 = mUnk_94;
        if (a1->mNextSceneId < 0) {
            a1->mNextSceneId = v2;
        }
        return 1;
    }
l1:
    mUnk_98 = 7;
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_021160d8(CFieldContext *a1, CCommuDataManager *a2) {
    s32 v1;
    s32 v2;

    if (a2->IsIdle() == 0) {
        if (a2->IsEnding() == 0) {
            a2->Disconnect();
        }
        return 0;
    }
    v1 = mUnk_94;
    if (v1 != SCENE_ID_COMMU_WAITING_ROOM && v1 != SCENE_ID_MULTI_PLAY_QUEST_FAILURE) {
        gCommuData.mUseWireless = 0;
        SetPowerManageMode(POWER_MANAGE_SLEEP);
    }
    v2 = mUnk_94;
    if (a1->mNextSceneId < 0) {
        a1->mNextSceneId = v2;
    }
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02116170(CCommuDataManager *a1) {
    s32 v1;

    v1 = 0;
    if (gCommuData.mUseWireless == 0 || a1->IsIdle() != 0) {
        v1 = 1;
    } else if (a1->GetAid() != 0 && a1->IsDisconnected() != 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        gMessageWindow.CloseMessageWindow();
        gMessageWindow.StartMessage(0x1000112, 0x17, 0, 1, 1, 1, 1, 0);
        mUnk_98 = 6;
        return 1;
    }
    return 0;
}

void CCommuWaitingRoomState::func_ov002_02116240(s32 a1) {
    gScreenFaders.StartFadeOut(0, 0x1e, 1);
    gScreenFaders.StartFadeOut(1, 0x1e, 1);
    mUnk_90 = 1;
    mUnk_94 = a1;
    mUnk_98 = 5;
}

void CCommuWaitingRoomState::UpdateAfterField(CFieldContext *a1, s32 a2) {}

s32 CCommuWaitingRoomState::func_ov002_02116294(Vec2 a1, s32 a2, s32 a3) {
    CCommuDataManager *v2;
    s32 v7;

    v2 = gCommuDataManager;
    v2->GetAid();
    for (v7 = 0; v7 < 4; v7++) {
        if (v2->IsConnected(v7) != 0) {
            s32 v5;
            s32 v8;

            if (v2->GetPlayerMode(v7 & 0xff) != 4) {
                break;
            }
            v5 = (gCommuData.mPlayers[v7].mPlayerState.mPosition[0] << 0xc) - a1.mX;
            v8 = gCommuData.mPlayers[v7].mPlayerState.mPosition[1];
            v8 = (s32) (v8 << 0xc);
            v8 = (s32) (v8 - a1.mY);
            if (AbsValue(v5) > a2 || AbsValue(v8) > a3) {
                break;
            }
        }
    }
    return v7 >= 4;
}

s32 CCommuWaitingRoomState::func_ov002_0211635c(CCommuContext *a1) {
    s32 v1;
    CActor *v3;
    Vec2 *v4;
    s32 v5;
    ActorIterator sp4;
    sp4.Init(a1->mWarpPointManage);

    v1 = sp4.mIndex >= 0;
    if (v1 != 0) {
        do {
            v3 = sp4.Next();
            if (v3->mEnabled != 0) {
                v4 = v3->GetPosition();
                if (func_ov002_02116294(*v4, 0x18000, 0x10000) != 0) {
                    return 1;
                }
            }
            v5 = sp4.mIndex >= 0;
        } while (v5 != 0);
    }
    return 0;
}

CCommuWaitingRoomState data_ov002_0212cf00;
