#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02044308.h"

class CMultiPlayQuestFailureScene;
class CMultiPlayQuestStartScene;
class CMultiPlayQuestResultScene;
class CMultiPlayTradeScene;
// Modes of CCommuScene::mSysMode
#define COMMU_SYS_MODE_MENU 0
#define COMMU_SYS_MODE_MEMBER_SELECT 1
#define COMMU_SYS_MODE_END_SCENE 2
#define COMMU_SYS_MODE_QUEST 3
#define COMMU_SYS_MODE_LEADER_SELECT 5
#define COMMU_SYS_MODE_WAITING_ROOM 6
#define COMMU_SYS_MODE_ROOM_JOIN 7
#define COMMU_SYS_MODE_FIELD_RETURN 8
#define COMMU_SYS_MODE_QUEST_DISCONNECT 9
#define COMMU_SYS_MODE_ERROR_EXIT 0xa
#define COMMU_SYS_MODE_MEMBER_SELECT_RETRY 0xb

class CCommuScene : public CScene {
public:
    CCommuScene();
    virtual ~CCommuScene();
    virtual s32 Update();
    virtual void Draw();
    virtual void UpdateAfterDraw();
    virtual void UpdateBeforeVBlank();
    virtual void UpdateAfterVBlank();
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void BuildSendPacket();
    BOOL ShouldSendPacket();
    s32 UpdateSceneChange();
    void ResetCommuData();
    s32 SetSysMode(s32 sysMode);
    void UpdateWaitingRoom();
    void UpdateQuest();
    void UpdateFieldReturn();
    void UpdateQuestDisconnect(s32 unused);
    void UpdateErrorExit(s32 unused);
    void UpdateMemberSelectRetry(s32 unused);
    void UpdateEndScene();
    void UpdateLeaderSelect();
    void UpdateMemberSelect();
    s32 UpdateMenu();
    BOOL TryStartExit();
    s32 UpdateSysMode(s32 nextSceneId);
    void UpdateSceneAfterVBlank();
    void OpenFirstScene();
    void UpdateRoomJoin();
    void StartMemberSelect();
    void SetOwnPlayerRecord();
    void SetupQuestStartScene(CMultiPlayQuestStartScene *scene);
    void SetupQuestFailureScene(CMultiPlayQuestFailureScene *scene);
    void SetupQuestResultScene(CMultiPlayQuestResultScene *scene);
    BOOL TrySetupTradeScene(CMultiPlayTradeScene *scene);
    void WriteQuestResult();

// Only ever set to 0 in this build
    /* 010 */ BOOL mSkipsAfterDraw;
    /* 014 */ ObjFiles mObjFiles[2];
    /* 104 */ struct CG2DCell mCells[4];
    /* 324 */ u8 pad_324[0xc];
    /* 330 */ s32 mNextSceneId;
    /* 334 */ CSceneManage mSceneManage;
    /* 33c */ CScene *mCaptureScene;
    /* 340 */ CScene *mWaitingRoom;
    /* 344 */ CCommuMenu mMenu;
    /* 88c */ BOOL mIsSceneLoading;
    /* 890 */ s32 mUnk_890;
    /* 894 */ BOOL mIsFrameSynced;
    /* 898 */ BOOL mIsMemberSelectRetry;
    /* 89c */ s32 mSysMode;
    /* 8a0 */ BOOL mHasRunSysMode;
    /* 8a4 */ s32 mLinkWaitFrames;
    /* 8a8 */ u8 pad_8a8[0x4];
};

extern s32 gSoloQuestId;
