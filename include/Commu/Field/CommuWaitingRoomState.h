#pragma once

#include "System/types.h"
#include "Commu/Field/CommuFieldState.h"

class CCommuDataManager;
class CCommuWaitingRoomState;

class CFieldContext;
// CCommuWaitingRoomState.mState
#define COMMU_ROOM_STATE_WALK 0
#define COMMU_ROOM_STATE_START_CHOICE 1
#define COMMU_ROOM_STATE_IDLE 2
#define COMMU_ROOM_STATE_WAIT_START 3
#define COMMU_ROOM_STATE_WAIT_MEMBERS 4
#define COMMU_ROOM_STATE_EXIT_FADE 5
#define COMMU_ROOM_STATE_ERROR_MESSAGE 6
#define COMMU_ROOM_STATE_DISCONNECT 7
class CCommuWaitingRoomState : public CCommuFieldState {
public:
    CCommuWaitingRoomState();
    virtual void Proc(CFieldContext *context, s32 frames);
    virtual void UpdateAfterField(CFieldContext *context, s32 frames);
    s32 UpdateDisconnect(CFieldContext *context, CCommuDataManager *dataManager);
    BOOL CheckConnectionLost(CCommuDataManager *dataManager);
    void StartExit(s32 sceneId);
    BOOL IsEveryPlayerNear(Vec2 point, s32 rangeX, s32 rangeY);
    BOOL IsEveryPlayerAtWarpPoint(class CCommuContext *context);
    s32 UpdateStartChoice(CFieldContext *context, CCommuDataManager *dataManager);
    s32 UpdateWaitStart(CFieldContext *context, CCommuDataManager *dataManager);
    s32 UpdateWaitMembers(void *context, CCommuDataManager *dataManager);
    s32 UpdateErrorMessage(CFieldContext *context);
    s32 UpdateExitFade(CFieldContext *context, CCommuDataManager *dataManager);
    s32 UpdateWalk(class CCommuWaitingRoomContext *context, class CCommuDataManager *dataManager);

// set, never read
    /* 90 */ BOOL mIsExiting;
    /* 94 */ s32 mExitSceneId;
    /* 98 */ s32 mState;
    /* 9c */ u8 mConnectedMask;
    /* 9d */ u8 pad_9d[0x3];
};
