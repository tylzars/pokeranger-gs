#pragma once

#include "Field/FieldContext.h"
#include "Field/FieldGlobals.h"
#include "Commu/Field/CommuContext.h"
#include "System/unk_plain_types.h"
#include "Commu/Field/CommuField.h"
#include "System/types.h"

extern class CFieldTargetObjectManage gFieldTargetObjectManage;
extern CFieldNpcManage gFieldNpcManage;
extern CCommuWarpPointManage gCommuWarpPointManage;

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

struct ActorData;
FieldMapParams;
class CCommuDataManager;
class CCommuWaitingRoomContext;

// Field context of the wireless waiting room; the player masks have one bit per AID.
class CCommuWaitingRoomContext : public CCommuContext {
public:
    CCommuWaitingRoomContext() {
        mUnused57A8 = 0;
        mSetUpPlayerMask = 0;
    }
    BOOL TrySetupPlayer(s32 aid);
    void UpdateRoomPlayers();
    s32 CheckPresentPlayers();
    virtual ~CCommuWaitingRoomContext();
    virtual void InitField(FieldMapParams *mapParams);
    virtual void ReleaseField();
    virtual void UpdateField(s32 frameStep, CCommuDataManager *dataManager);
    virtual void DrawField();
    virtual void SetupMap(FieldMapParams *paramsArg);
    virtual void UpdateFieldAfterVBlank();
    virtual void InitPlayerPartner(s32 aid, s32 pokemonId);
    virtual void WritePlayerState(CCommuDataManager *dataManager, s32 aid);
    struct ActorData *LoadPartnerData(s32 aid, s32 pokemonId, BOOL isAsync);

    /* 56b8 */ CActorDataManage mPartnerDataManages[4];
    /* 5798 */ struct ActorData *mPartnerData[4];
    /* 57a8 */ s32 mUnused57A8;
    /* 57ac */ struct ActorData *mSexZeroActorData;
    /* 57b0 */ struct ActorData *mSexOneActorData;
    /* 57b4 */ u8 mSetUpPlayerMask;
    /* 57b5 */ u8 mLoadingPlayerMask;
    /* 57b6 */ u8 pad_57b6[0x2];
    /* 57b8 */ s32 mPartnerFileIds[4];
    /* 57c8 */ BOOL mIsStartAsked;
    /* 57cc */ u8 mMemberMacAddresses[4][6];
};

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
