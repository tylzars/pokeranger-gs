#include "ov002/code_02115438.h"
#include "ov002/code_02114a78.h"
#include "main/code_02003060.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02006cf8.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201c000.h"
#include "main/code_0201e2f0.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_02051c24.h"
#include "main/code_02055f40.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"
#include "code_0206c0ec.h"
#include "message_files.h"

CCommuWaitingRoomState::CCommuWaitingRoomState() {
    mPlayerControl = &mCommuPlayerControl;
    mUnused88 = 0;
    mUnused8C = 0;
    mIsExiting = FALSE;
    mExitSceneId = -2;
}

void CCommuWaitingRoomState::Proc(CFieldContext *context, s32 frames) {
    s32 state;
    CCommuDataManager *dataManager;

    state = mState;
    dataManager = gCommuDataManager;
    switch (state) {
        case COMMU_ROOM_STATE_IDLE:
            break;
        case COMMU_ROOM_STATE_START_CHOICE:
            UpdateStartChoice(context, dataManager);
            break;
        case COMMU_ROOM_STATE_EXIT_FADE:
            UpdateExitFade(context, dataManager);
            break;
        case COMMU_ROOM_STATE_DISCONNECT:
            UpdateDisconnect(context, dataManager);
            break;
        case COMMU_ROOM_STATE_WAIT_START:
            UpdateWaitStart(context, dataManager);
            break;
        case COMMU_ROOM_STATE_WAIT_MEMBERS:
            UpdateWaitMembers(context, dataManager);
            break;
        case COMMU_ROOM_STATE_ERROR_MESSAGE:
            UpdateErrorMessage(context);
            break;
        case COMMU_ROOM_STATE_WALK:
        default:
            UpdateWalk((CCommuWaitingRoomContext *) context, dataManager);
            break;
    }
}

static inline s32 IsInExitArea(Vec3 *position) {
    if (position->x >= 0xf0000 && position->x < 0x130000 && position->y >= 0x1d8000 && position->y < 0x1f0000) {
        return 1;
    }
    return 0;
}

s32 CCommuWaitingRoomState::UpdateWalk(CCommuWaitingRoomContext *context, CCommuDataManager *dataManager) {
    s32 aid;
    class MessageWindow *messageWindow;
    CFieldPlayer *player;
    s32 activeFlags;
    s32 *isStartRequested;

    aid = dataManager->GetAid();
    if (CheckConnectionLost(dataManager)) {
        return 1;
    }
    activeFlags = 0xffefcfff;
    context->mActiveFlags = activeFlags;
    messageWindow = &gMessageWindow;
    player = context->GetPlayer(activeFlags >> 0x15);
    context->mCamera.mTargetActor = context->GetPlayer(-1);
    isStartRequested = &gCommuData.mIsStartRequested;
    context->mCamera.mMoveFrameCount = 0;
    if (!*isStartRequested) {
        if (mPlayerControl) {
            mPlayerControl->UpdateMovement(context);
        }
    } else {
        player->StopMoving();
        if (aid) {
            mState = COMMU_ROOM_STATE_WAIT_START;
            messageWindow->StartMessage(MESSAGE_FILE_COMMU_FIELD, 0xa, 0, 1, 1, TRUE, 1, FALSE);
            return 0;
        }
    }
    if (!aid && !gCommuData.mIsPlayerReady[0]) {
        if (IsEveryPlayerAtWarpPoint(context)) {
            if (!context->mIsStartAsked) {
                context->mIsStartAsked = TRUE;
                mState = COMMU_ROOM_STATE_START_CHOICE;
                mConnectedMask = dataManager->GetConnectedMask();
                *isStartRequested = TRUE;
                messageWindow->StartMessage(MESSAGE_FILE_COMMU_FIELD, 9, 0, 1, 1, TRUE, 1, FALSE);
            }
            return 0;
        }
        context->mIsStartAsked = FALSE;
    }
    if (!IsInExitArea((Vec3 *) player->GetPosition())) {
        return 0;
    }
    StartExit(SCENE_ID_COMMU_WAITING_ROOM);
    return 1;
}

s32 CCommuWaitingRoomState::UpdateStartChoice(CFieldContext *context, CCommuDataManager *dataManager) {
    s32 aid;
    class MessageWindow *messageWindow;
    BOOL isEveryoneAtWarpPoint;

    aid = dataManager->GetAid();
    messageWindow = &gMessageWindow;
    (context->GetPlayer(-1))->StopMoving();
    isEveryoneAtWarpPoint = IsEveryPlayerAtWarpPoint((CCommuContext *) context);
    if (mConnectedMask != dataManager->GetConnectedMask() || isEveryoneAtWarpPoint == FALSE) {
        gCommuData.mIsStartRequested = FALSE;
        mState = COMMU_ROOM_STATE_WALK;
        gMessageWindow.CloseMessageWindow();
        return 0;
    }
    if (messageWindow->IsMessageActive() == 0 && messageWindow->UpdateChoice() == 0) {
        messageWindow->CloseMessageWindow();
        if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
            gCommuData.mIsPlayerReady[aid] = TRUE;
            mState = COMMU_ROOM_STATE_WAIT_MEMBERS;
            gCommuData.mStartMemberMask = dataManager->GetConnectedMask();
            return 1;
        }
        gCommuData.mIsStartRequested = FALSE;
        mState = COMMU_ROOM_STATE_WALK;
    }
    return 0;
}

s32 CCommuWaitingRoomState::UpdateWaitStart(CFieldContext *context, CCommuDataManager *dataManager) {
    s32 aid;
    s32 *isPlayerReady;

    if (CheckConnectionLost(dataManager)) {
        return 1;
    }
    aid = dataManager->GetAid();
    (context->GetPlayer(-1))->StopMoving();
    isPlayerReady = gCommuData.mIsPlayerReady;
    if (*isPlayerReady) {
        gCommuData.mStartMemberMask = dataManager->GetConnectedMask();
        gMessageWindow.CloseMessageWindow();
        isPlayerReady[aid] = TRUE;
        StartExit(SCENE_ID_COMMU_AREA_CHANGE);
        return 1;
    }
    if (!gCommuData.mIsStartRequested) {
        gMessageWindow.CloseMessageWindow();
        mState = COMMU_ROOM_STATE_WALK;
    }
    return 0;
}

s32 CCommuWaitingRoomState::UpdateWaitMembers(void *context, CCommuDataManager *dataManager) {
    s32 aid;

    for (aid = 1; aid < 4; aid++) {
        if (dataManager->IsConnected(aid) != 0 && gCommuData.mIsPlayerReady[aid] == 0) {
            break;
        }
    }
    if (aid < 4) {
        return 0;
    }
    StartExit(SCENE_ID_COMMU_AREA_CHANGE);
    return 1;
}

s32 CCommuWaitingRoomState::UpdateErrorMessage(CFieldContext *context) {
    (context->GetPlayer(-1))->StopMoving();
    if (gMessageWindow.IsMessageActive() != 0) {
        return 0;
    }
    gMessageWindow.CloseMessageWindow();
    StartExit(SCENE_ID_COMMU_WAITING_ROOM);
    return 1;
}

s32 CCommuWaitingRoomState::UpdateExitFade(CFieldContext *context, CCommuDataManager *dataManager) {
    class ScreenFaders *faders;
    s32 sceneId;

    faders = &gScreenFaders;
    gIsAcceptingEntry = FALSE;
    if (faders->IsFading(0) || faders->IsFading(1)) {
        return 0;
    }
    if (mExitSceneId != SCENE_ID_COMMU_WAITING_ROOM && mExitSceneId != SCENE_ID_MULTI_PLAY_QUEST_FAILURE) {
        if (dataManager->IsDisconnected()) {
            gCommuData.mExitKind = COMMU_EXIT_KIND_QUEST_LOST;
        } else if (!dataManager->GetAid() && dataManager->CountConnected() <= 1) {
            goto disconnect;
        }
        sceneId = mExitSceneId;
        if (context->mNextSceneId < 0) {
            context->mNextSceneId = sceneId;
        }
        return 1;
    }
disconnect:
    mState = COMMU_ROOM_STATE_DISCONNECT;
    return 1;
}

s32 CCommuWaitingRoomState::UpdateDisconnect(CFieldContext *context, CCommuDataManager *dataManager) {
    s32 exitSceneId;
    s32 sceneId;

    if (dataManager->IsIdle() == 0) {
        if (dataManager->IsEnding() == 0) {
            dataManager->Disconnect();
        }
        return 0;
    }
    exitSceneId = mExitSceneId;
    if (exitSceneId != SCENE_ID_COMMU_WAITING_ROOM && exitSceneId != SCENE_ID_MULTI_PLAY_QUEST_FAILURE) {
        gCommuData.mUseWireless = FALSE;
        SetPowerManageMode(POWER_MANAGE_SLEEP);
    }
    sceneId = mExitSceneId;
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = sceneId;
    }
    return 1;
}

BOOL CCommuWaitingRoomState::CheckConnectionLost(CCommuDataManager *dataManager) {
    BOOL isLost;

    isLost = FALSE;
    if (gCommuData.mUseWireless == 0 || dataManager->IsIdle() != 0) {
        isLost = TRUE;
    } else if (dataManager->GetAid() != 0 && dataManager->IsDisconnected() != 0) {
        isLost = TRUE;
    }
    if (isLost != FALSE) {
        gMessageWindow.CloseMessageWindow();
        gMessageWindow.StartMessage(MESSAGE_FILE_COMMU_FIELD, 0x17, 0, 1, 1, TRUE, 1, FALSE);
        mState = COMMU_ROOM_STATE_ERROR_MESSAGE;
        return TRUE;
    }
    return FALSE;
}

void CCommuWaitingRoomState::StartExit(s32 sceneId) {
    gScreenFaders.StartFadeOut(0, 0x1e, 1);
    gScreenFaders.StartFadeOut(1, 0x1e, 1);
    mIsExiting = TRUE;
    mExitSceneId = sceneId;
    mState = COMMU_ROOM_STATE_EXIT_FADE;
}

void CCommuWaitingRoomState::UpdateAfterField(CFieldContext *context, s32 frames) {}

BOOL CCommuWaitingRoomState::IsEveryPlayerNear(Vec2 point, s32 rangeX, s32 rangeY) {
    CCommuDataManager *dataManager;
    s32 aid;

    dataManager = gCommuDataManager;
    dataManager->GetAid();
    for (aid = 0; aid < 4; aid++) {
        if (dataManager->IsConnected(aid) != 0) {
            s32 diffX;
            s32 diffY;

            if (dataManager->GetPlayerMode(aid & 0xff) != COMMU_MODE_WAITING) {
                break;
            }
            diffX = (gCommuData.mPlayers[aid].mPlayerState.mPosition[0] << 0xc) - point.mX;
            diffY = gCommuData.mPlayers[aid].mPlayerState.mPosition[1];
            diffY = (s32) (diffY << 0xc);
            diffY = (s32) (diffY - point.mY);
            if (AbsValue(diffX) > rangeX || AbsValue(diffY) > rangeY) {
                break;
            }
        }
    }
    return aid >= 4;
}

BOOL CCommuWaitingRoomState::IsEveryPlayerAtWarpPoint(CCommuContext *context) {
    BOOL hasNext;
    CActor *warpPoint;
    Vec2 *position;
    BOOL hasMore;
    ActorIterator warpPoints;
    warpPoints.Init(context->mWarpPointManage);

    hasNext = warpPoints.mIndex >= 0;
    if (hasNext != FALSE) {
        do {
            warpPoint = warpPoints.Next();
            if (warpPoint->mEnabled != 0) {
                position = warpPoint->GetPosition();
                if (IsEveryPlayerNear(*position, 0x18000, 0x10000) != FALSE) {
                    return TRUE;
                }
            }
            hasMore = warpPoints.mIndex >= 0;
        } while (hasMore != FALSE);
    }
    return FALSE;
}

CCommuWaitingRoomState gCommuWaitingRoomState;
