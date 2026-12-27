#pragma once

#include "types.h"
#include "ov002/code_0210bb3c_ov002.h"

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
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void UpdateAfterField(CFieldContext *a1, s32 a2);
    s32 UpdateDisconnect(CFieldContext *a1, CCommuDataManager *a2);
    BOOL CheckConnectionLost(CCommuDataManager *a1);
    void StartExit(s32 a1);
    BOOL IsEveryPlayerNear(Vec2 a1, s32 a2, s32 a3);
    BOOL IsEveryPlayerAtWarpPoint(class CCommuContext *a1);
    s32 UpdateStartChoice(CFieldContext *a1, CCommuDataManager *a2);
    s32 UpdateWaitStart(CFieldContext *a1, CCommuDataManager *a2);
    s32 UpdateWaitMembers(void *a1, CCommuDataManager *a2);
    s32 UpdateErrorMessage(CFieldContext *a1);
    s32 UpdateExitFade(CFieldContext *a1, CCommuDataManager *a2);
    s32 UpdateWalk(class CCommuWaitingRoomContext *a1, class CCommuDataManager *a2);

// set, never read
    /* 90 */ BOOL mIsExiting;
    /* 94 */ s32 mExitSceneId;
    /* 98 */ s32 mState;
    /* 9c */ u8 mConnectedMask;
    /* 9d */ u8 pad_9d[0x3];
};
