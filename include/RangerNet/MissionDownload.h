#pragma once

#include "ov004/download_file_info.h"
#include "System/NitroStartUp.h"

class RangerNetConfirmButton;
class RangerNetInfoPanel;

/* message file and entry pairs */
extern const s32 gRangerNetSendingMessages[8];
/* message file and entry pairs */
extern const s32 gRangerNetSendGuideMessages[14];

class CRangerNetScene;
struct InetConnect;

// what UpdateDownload returns, kept in gMissionDownloadResult
#define MISSION_DOWNLOAD_DONE 0
#define MISSION_DOWNLOAD_NO_USABLE_FILES 1
#define MISSION_DOWNLOAD_RUNNING 3
#define MISSION_DOWNLOAD_STALLED 4
#define MISSION_DOWNLOAD_NO_INPUT 5
#define MISSION_DOWNLOAD_CANCELLED 6
#define MISSION_DOWNLOAD_SAVE_ERROR 7
#define MISSION_DOWNLOAD_ERROR 8
#define MISSION_DOWNLOAD_SETTINGS_LOST 9
// MissionDownload::mInetResult, what UpdateInetConnect returns
#define RANGER_NET_INET_RESULT_OK 0
#define RANGER_NET_INET_RESULT_SETTINGS_LOST 1
#define RANGER_NET_INET_RESULT_FAILED 2
#define RANGER_NET_INET_RESULT_PENDING 3
// MissionDownload::mState
#define MISSION_DOWNLOAD_STATE_IDLE 0
#define MISSION_DOWNLOAD_STATE_START_CONNECT 1
#define MISSION_DOWNLOAD_STATE_WAIT_CONNECT 2
#define MISSION_DOWNLOAD_STATE_DOWNLOAD 3
#define MISSION_DOWNLOAD_STATE_START_WAIT_BEFORE_END 4
#define MISSION_DOWNLOAD_STATE_WAIT_BEFORE_END 5
#define MISSION_DOWNLOAD_STATE_END_CONNECTION 6
#define MISSION_DOWNLOAD_STATE_WAIT_DOWNLOAD_END 9
#define MISSION_DOWNLOAD_STATE_WAIT_CLEANUP 10
#define MISSION_DOWNLOAD_STATE_WAIT_MESSAGE 11
#define MISSION_DOWNLOAD_STATE_SHOW_RESULT 12
// nothing sets this state
#define MISSION_DOWNLOAD_STATE_START_ERROR 13
#define MISSION_DOWNLOAD_STATE_END_ERROR 14
// MissionDownload::mStep and mReturnStep
#define MISSION_DOWNLOAD_STEP_START 0
#define MISSION_DOWNLOAD_STEP_CONNECT 1
#define MISSION_DOWNLOAD_STEP_CONNECTED 2
#define MISSION_DOWNLOAD_STEP_REQUEST_COUNT 3
#define MISSION_DOWNLOAD_STEP_WAIT_COUNT 4
#define MISSION_DOWNLOAD_STEP_REQUEST_LIST 5
#define MISSION_DOWNLOAD_STEP_WAIT_LIST 6
#define MISSION_DOWNLOAD_STEP_SETUP_LIST 7
#define MISSION_DOWNLOAD_STEP_SELECT 8
#define MISSION_DOWNLOAD_STEP_CANCEL 9
#define MISSION_DOWNLOAD_STEP_REQUEST_FILE 10
#define MISSION_DOWNLOAD_STEP_START_PROGRESS 11
#define MISSION_DOWNLOAD_STEP_WAIT_FILE 12
#define MISSION_DOWNLOAD_STEP_SAVED_WAIT 13
#define MISSION_DOWNLOAD_STEP_FINISH 14
#define MISSION_DOWNLOAD_STEP_RECEIVED_WAIT 15
#define MISSION_DOWNLOAD_STEP_WAIT_END 16
#define MISSION_DOWNLOAD_STEP_CLEANED_UP_WAIT 17
#define MISSION_DOWNLOAD_STEP_WAIT_BEFORE_SAVE 19
#define MISSION_DOWNLOAD_STEP_FIND_SLOT 20
#define MISSION_DOWNLOAD_STEP_WRITE_SLOT 21
#define MISSION_DOWNLOAD_STEP_START_AUTH 23
#define MISSION_DOWNLOAD_STEP_WAIT_AUTH 24
// RangerNetConfirmButton::mState
#define RANGER_NET_CONFIRM_BUTTON_READY 0
#define RANGER_NET_CONFIRM_BUTTON_PRESSED 1
#define RANGER_NET_CONFIRM_BUTTON_HIDDEN 2
#define RANGER_NET_CONFIRM_BUTTON_INIT 4
// RangerNetInfoPanel::SetLayout
#define RANGER_NET_INFO_HIDDEN 0
#define RANGER_NET_INFO_TEXT 1
#define RANGER_NET_INFO_PEER 2
#define RANGER_NET_INFO_SLOT 3
// CRangerNetScene::mSendKind and the other result kinds. Kind 0 goes over the wireless link, the others as send bins
#define RANGER_NET_RESULT_KIND_LINK 0
#define RANGER_NET_RESULT_KIND_VARIANT 3
// a kind in the page lists of CRangerNetScene::ListResultsOnPage that shows no button
#define RANGER_NET_RESULT_KIND_NONE 5
class MissionDownload {
public:
    MissionDownload(CRangerNetScene *scene);
    ~MissionDownload();
    s32 Update();
    void Init();
    void Start();
    void RequestCancel();
    void SetInputTimedOut();
    s32 CountMissions();
    void SelectMission(s32 missionIndex);
    void ListMissionsOnPage(s32 *missions, s32 page);
    s32 UpdateDownload();
    void ClearAttrs();
    void Pause();
    void Resume();
    s32 GetInetResult();
    s32 GetErrorCode();
    BOOL IsReverseLookup();
    BOOL HasError();
    void NopMissionDownload();
    void ReadError();

    /* 000 */ u16 mState;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ s32 mUnused08;
    /* 00c */ struct DownloadFileInfo mFiles[12];
    /* 84c */ s32 mMissionFlags[12];
    /* 87c */ s32 mFileMissionIndices[12];
    /* 8ac */ s32 mFileCount;
    /* 8b0 */ u16 mStep;
    /* 8b2 */ u16 mReturnStep; // set, never read
    /* 8b4 */ BOOL mConnected;
    /* 8b8 */ s32 mFileIndex;
    /* 8bc */ void *mFileData;
    /* 8c0 */ s32 mTimer;
    /* 8c4 */ s32 mNoInputTimer; // set, never read
    /* 8c8 */ s32 mSaveSlot;
    /* 8cc */ s32 mStallFrames;
    /* 8d0 */ s32 mPrevProgress;
    /* 8d4 */ BOOL mCancelRequested;
    /* 8d8 */ BOOL mIsInputTimedOut;
    /* 8dc */ s32 mMissionIndex;
    /* 8e0 */ s32 mInetResult;
    /* 8e4 */ s32 mErrorCode;
    /* 8e8 */ BOOL mIsReverseLookup;
    /* 8ec */ struct InetConnect *mInet;
    /* 8f0 */ CRangerNetScene *mScene;
    /* 8f4 */ BOOL mIsPaused;
};

extern struct InetConnect gInetConnect;
/* message file and entry pairs */
extern const s32 gRangerNetSendConfirmMessages[14];
extern s32 gMissionDownloadResult;

s32 GetErrorMessageIndex(s32 errorCode, BOOL isReverseLookup);

/* per row: first and last error code, then the message index */
extern const s32 gRangerNetErrorCodeRanges[147];
extern const s32 gRangerNetConfirmMessages[];
extern const s32 gRangerNetSlotSubtitleMessages[];
extern const s32 gRangerNetSlotTitleMessages[];
extern const s32 gRangerNetSlotTextMessages[];
extern const s32 gRangerNetSlotObjFileIds[];

void MissionDownloadCallback(s32 requestType, s32 error, s32 returnCode);
void MissionDownloadEndCallback(void);
BOOL IsDownloadRequestDone();

extern "C" {}

struct MissionDownloadFlags {
    /* 0 */ BOOL mError;
    /* 4 */ BOOL mEndDone;
    /* 8 */ BOOL mRequestDone;
};
extern struct MissionDownloadFlags gMissionDownloadFlags;
