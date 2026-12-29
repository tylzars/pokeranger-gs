#pragma once

#include "System/unk_plain_types.h"
#include "Graphics/ObjFiles.h"
#include "Graphics/OamBuffer.h"

// MessageBanner.mKind; the kinds below these show the banner of a mission
#define BANNER_KIND_MISSION_CLEAR 0x16
#define BANNER_KIND_QUEST_CLEAR 0x17
#define BANNER_KIND_EMPTY 0x18
#define BANNER_KIND_PICHU 0x19
// MessageBanner.mStatus
#define BANNER_STATUS_NONE 0
#define BANNER_STATUS_LOADING 1
#define BANNER_STATUS_APPEARING 2
#define BANNER_STATUS_SHOWN 3
#define BANNER_STATUS_LEAVING 4
#define BANNER_STATUS_DONE 5
// MessageBanner.mState, the states of UpdateDefaultKind
#define BANNER_STATE_IDLE 0
#define BANNER_STATE_MOVE_IN_Y 1
#define BANNER_STATE_MOVE_IN_X 2
#define BANNER_STATE_HOLD 3
#define BANNER_STATE_MOVE_OUT_X 4
#define BANNER_STATE_MOVE_OUT_Y 5
#define BANNER_STATE_WAIT_SOUND 6
// MessageBanner.mState, the states of UpdateMissionClearBanner
#define BANNER_MISSION_CLEAR_STATE_IDLE 0
#define BANNER_MISSION_CLEAR_STATE_MEET 1
#define BANNER_MISSION_CLEAR_STATE_SPREAD 2
#define BANNER_MISSION_CLEAR_STATE_SHRINK 3
#define BANNER_MISSION_CLEAR_STATE_ZOOM 4
#define BANNER_MISSION_CLEAR_STATE_HOLD 5
#define BANNER_MISSION_CLEAR_STATE_FADE_AWAY 6
#define BANNER_MISSION_CLEAR_STATE_WAIT_SOUND 7
#define BANNER_MISSION_CLEAR_STATE_ENTER 10
#define BANNER_MISSION_CLEAR_STATE_PAUSE 35
// MessageBanner.mState, the states of UpdatePichuBanner
#define BANNER_PICHU_STATE_IDLE 0
#define BANNER_PICHU_STATE_DROP 1
#define BANNER_PICHU_STATE_BOUNCE 2
#define BANNER_PICHU_STATE_HOLD 3
#define BANNER_PICHU_STATE_LEAVE 4
class MessageWindow;
struct MessageBanner;

// Large cell animation shown by the message window; mKind picks the files and the motion.
struct MessageBanner {
    MessageBanner();
    ~MessageBanner();
    void Update();
    void Draw();
    void Start(s32 kind);
    void Release();
    void LoadDefaultKind();
    void LoadMissionClearBanner();
    s32 InitEmptyBanner();
    void LoadPichuBanner();
    void SetupDefaultKind();
    void SetupMissionClearBanner();
    void SetupPichuBanner();
    s32 UpdateEmptyBanner();
    void UpdatePichuBanner();
    void UpdateDefaultKind();
    void UpdateMissionClearBanner();

    /* 000 */ s32 mKind;
    /* 004 */ s32 mStatus;
    /* 008 */ s32 mState;
    /* 00c */ s32 mStateFrames;
    /* 010 */ struct ObjFiles mObjFiles[4];
    /* 1f0 */ struct CG2DCell mCells[16];
    /* a70 */ struct Vec2 mCellPositions[16];
    /* af0 */ BOOL mIsLoaded;
};

void NopMessageBanner(void *banner);
void NopSetupEmptyBanner(void);
