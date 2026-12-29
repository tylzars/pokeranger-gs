#pragma once

#include "System/unk_plain_types.h"
#include "Capture/capture_records.h"
#include "other_elements_and_next_tgid.h"
#include "System/types.h"

// CommuPlayerCommand.mCommand (also CommuPacketHeader.mCommand and mPlayerCommands), the player's command
#define COMMU_COMMAND_NONE 0
#define COMMU_COMMAND_FIELD_HOST 2
#define COMMU_COMMAND_FIELD_MEMBER 3
#define COMMU_COMMAND_LEADER_CAPTURE 5
#define COMMU_COMMAND_LEADER_SETUP 6
#define COMMU_COMMAND_LEADER_SETUP_DONE 7
#define COMMU_COMMAND_LEADER_START 8
#define COMMU_COMMAND_LEADER_STARTED 9
#define COMMU_COMMAND_MEMBER_CAPTURE 10
#define COMMU_COMMAND_MEMBER_SETUP 11
#define COMMU_COMMAND_MEMBER_READY 12
#define COMMU_COMMAND_MEMBER_START 13
#define COMMU_COMMAND_AREA_CHANGE 15
#define COMMU_COMMAND_WAITING 18
#define COMMU_COMMAND_SYNC 19
#define COMMU_COMMAND_TRANSFER 20
#define COMMU_COMMAND_AREA_CHANGE_SCENE 21
// CCommuDataManager::GetCommandGroup and GetPlayerCommandGroup, the group of a player's command
#define COMMU_GROUP_FIELD_HOST 1
#define COMMU_GROUP_FIELD_MEMBER 2
#define COMMU_GROUP_CAPTURE_LEADER 3
#define COMMU_GROUP_CAPTURE_MEMBER 4
#define COMMU_GROUP_WAITING 6
#define COMMU_GROUP_SYNC 7
#define COMMU_GROUP_TRANSFER 8
// CCommuDataManager::GetPlayerMode, what a player is doing
#define COMMU_MODE_FIELD 1
#define COMMU_MODE_CAPTURE 2
#define COMMU_MODE_AREA_CHANGE 3
#define COMMU_MODE_WAITING 4
#define COMMU_MODE_SYNC 5
#define COMMU_MODE_TRANSFER 6
#define COMMU_MODE_AREA_CHANGE_SCENE 7
// CommuData.mRequest and SetRequest, the mode a player asks the host for
#define COMMU_REQUEST_NONE 0
#define COMMU_REQUEST_FIELD 1
#define COMMU_REQUEST_CAPTURE 2
#define COMMU_REQUEST_AREA_CHANGE 3
#define COMMU_REQUEST_WAITING 4
#define COMMU_REQUEST_SYNC 5
#define COMMU_REQUEST_TRANSFER 6
#define COMMU_REQUEST_AREA_CHANGE_SCENE 7
// CommuData.mSyncSteps, what a player in COMMU_MODE_SYNC sends or has reached
#define COMMU_SYNC_STEP_NONE 0
#define COMMU_SYNC_STEP_SEND_LIST 1
#define COMMU_SYNC_STEP_GIVE_TO_0 2
#define COMMU_SYNC_STEP_GIVE_TO_1 3
#define COMMU_SYNC_STEP_GIVE_TO_2 4
#define COMMU_SYNC_STEP_GIVE_TO_3 5
#define COMMU_SYNC_STEP_FINISH 6
#define COMMU_SYNC_STEP_FINISH_ACK 7
// CommuPlayerStatus.mKindAndTime: the kind in its top byte, a time in the rest
#define COMMU_STATUS_TIME_MASK 0xffffff
#define COMMU_STATUS_KIND_MASK 0xff000000
#define COMMU_STATUS_NONE 1
#define COMMU_STATUS_SHOW 2
#define COMMU_STATUS_REMOVE 3
#define COMMU_STATUS_SHOW_HELD 4
#define COMMU_STATUS_CAUGHT 5
#define COMMU_STATUS_CAPTURE_TARGET 7
#define COMMU_STATUS_SIGNAL 9
#define COMMU_STATUS_CLEAR_SIGNAL 10
// CCommuDataManager::SendFieldSignal; CommuSharedMasks.mSignalBits has bit (1 << signal)
#define COMMU_SIGNAL_FINAL 0
#define COMMU_SIGNAL_ALL_GAME_OVER 1
#define COMMU_SIGNAL_FAILED 2
#define COMMU_SIGNAL_QUEST_CLEAR 4
// CommuData.mIconBits: the boosts of the treasure boxes found
#define COMMU_ICON_BIT_SPEED_UP 1
#define COMMU_ICON_BIT_DAMAGE_CUT 2
#define COMMU_ICON_BIT_POWER_UP 4
#define COMMU_ICON_BIT_BOOST 8
// the bit numbers of CommuData.mIconBits, one for each icon of CCommuIcon
#define COMMU_ICON_SPEED_UP 0
#define COMMU_ICON_DAMAGE_CUT 1
#define COMMU_ICON_POWER_UP 2
#define COMMU_ICON_BOOST 3
// CommuData.mQuestState
#define COMMU_QUEST_STATE_PLAYING 0
#define COMMU_QUEST_STATE_FINAL 1
#define COMMU_QUEST_STATE_CLEARED 2
#define COMMU_QUEST_STATE_ENDED 3
// CommuData.mExitKind, why the wireless quest is being left
#define COMMU_EXIT_KIND_NONE 0
#define COMMU_EXIT_KIND_QUEST_LOST 1
#define COMMU_EXIT_KIND_LOST_AFTER_END 2
#define COMMU_EXIT_KIND_ERROR 3
#define COMMU_EXIT_KIND_RETRY 4
// CommuData.mFailReason. Up to PLAYER_OUT_LAST it is the aid of the player who is out, and FINAL_PLAYER_OUT adds that
// aid.
#define COMMU_FAIL_PLAYER_OUT_LAST 3
#define COMMU_FAIL_TIME_OVER 4
#define COMMU_FAIL_FINAL_PLAYER_OUT 5
#define COMMU_FAIL_FINAL_PLAYER_OUT_LAST 8
#define COMMU_FAIL_FINAL_TIME_OVER 9
#define COMMU_FAIL_DISCONNECTED 0xa
struct CommuPacketHeader {
    /* 00 */ u16 mPacketCounter;
    /* 02 */ u8 mUnused02;
    /* 03 */ u8 mPokemonGroupIndex;
    /* 04 */ u8 mAidAndCaptureOngoing;
    /* 05 */ u8 mConnectedMask;
    /* 06 */ u8 mRequest;
    /* 07 */ u8 mCommand;
    /* 08 */ u16 mRequestArg;
    /* 0a */ u16 mCommandArg;
    /* 0c */ u8 mPlayerCommands[4];
    /* 10 */ u16 mPlayerArgs[4];
};
// the waiting packet's mQuestAndFlags: the quest number, with the flags above it
#define COMMU_WAITING_QUEST_MASK 0x1f
#define COMMU_WAITING_SEX 0x20
#define COMMU_WAITING_START_REQUESTED 0x40
#define COMMU_WAITING_READY 0x80
// mAidAndCaptureOngoing: the aid in the low half, the capture flag above it
#define COMMU_AID_MASK 0xf
#define COMMU_CAPTURE_ONGOING_MASK 0xf0
#define COMMU_CAPTURE_ONGOING 0x10
// CommuPlayerState.mAreaAndIcons: the player's area in the low half, the icon bits above it
#define COMMU_AREA_MASK 0xf
#define COMMU_ICONS_MASK 0xf0
#define COMMU_ICONS_SHIFT 4
// CommuAreaPokemon.mX and mY: the coordinate below the top two bits, which hold the target kind in mX
#define COMMU_POKEMON_COORD_MASK 0x3fff
#define COMMU_POKEMON_TOP_BITS_MASK 0xc000
#define COMMU_POKEMON_KIND_SHIFT 14
// the argument of the capture commands: the capture target (leader) or the leader's aid (member) in the low byte, the
// members' bits in the high byte
#define COMMU_CAPTURE_ARG_LOW_MASK 0xff
#define COMMU_CAPTURE_ARG_MEMBERS_MASK 0xff00
#define COMMU_CAPTURE_ARG_MEMBERS_SHIFT 8
// CommuPlayer.mShownArea before any area has been shown
#define COMMU_SHOWN_AREA_NONE 0xff
// CommuPlayerState.mState: the PLAYER_MOVE_ value of the player, with a bit set while the player is in an event
#define COMMU_PLAYER_MOVE_MASK 0x7f
#define COMMU_PLAYER_IN_EVENT 0x80

struct CommuPlayerState {
    /* 0 */ u8 mState;
    /* 1 */ u8 mAreaAndIcons;
    /* 2 */ u8 mGauge[2];
    /* 4 */ u16 mPosition[2];
    /* 8 */ u16 mAngle;
};

struct CommuAreaPokemon {
// set, never read
    /* 0 */ u8 mMoveCommand;
    /* 1 */ u8 mArea;
    /* 2 */ u8 mActKind;
    /* 3 */ u8 mSendAction;
    /* 4 */ u16 mX;
    /* 6 */ u16 mY;
    /* 8 */ u16 mTargetX;
    /* a */ u16 mTargetY;
    /* c */ u16 mSendArg;
};

struct CommuCaptureHeader {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
// set, never read
    /* 3 */ u8 mCaptureTarget;
    /* 4 */ u8 mPendingCommandData[4];
};

struct CommuCaptureMemberData {
    /* 00 */ u8 mGauge[2];
    /* 02 */ u8 mPlayerState;
    /* 03 */ u8 mPointCount;
    /* 04 */ u8 mPoints[2];
    /* 06 */ u16 mPlayerRecord[6];
    /* 12 */ u8 : 8;
    /* 13 */ u8 mUnk_13;
};

struct CommuChunkData {
    /* 00 */ s32 mWords[12];
};

struct PokemonIdList {
    void Compact();
    /* 00 */ s16 mPokemonIds[8];
    /* 10 */ u8 mOwners[8];
    /* 18 */ s16 mCount;

    PokemonIdList() {
        mCount = 0;
        for (s32 i = 0; i < 8; i++) {
            mPokemonIds[i] = -1;
            mOwners[i] = 0;
        }
    }
    s16 GetPokemonId(s16 index) {
        return mPokemonIds[index];
    }
    u8 GetOwner(s16 index) {
        return mOwners[index];
    }
};

struct CommuFieldPayload {
    /* 00 */ struct CommuPlayerState mPlayerState;
    /* 0a */ struct CommuAreaPokemon mPokemon[3];
    /* 34 */ u8 mActorStates[0xc];
};

struct CommuCapturePayload {
    /* 00 */ struct CommuCaptureHeader mHeader;
    /* 08 */ struct CommuCaptureMemberData mMemberData;
    /* 1c */ struct CapturePokemonRecord mPokemonRecord;
};

struct CommuCaptureLeaderData {
    /* 00 */ u8 : 8;
    /* 01 */ u8 : 8;
    /* 02 */ s16 mDamage;
    /* 04 */ u16 mPoints;
    /* 06 */ u16 mGuardPoints;
    /* 08 */ u8 mCommand;
    /* 09 */ u8 mHitFlags;
    /* 0a */ u8 mStatusBits;
    /* 0b */ u8 mComboCount;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mSerialBits;
    /* 0e */ u16 mArgs[4];
};

struct CommuCaptureLeaderPayload {
    /* 00 */ struct CommuCaptureHeader mHeader;
// The start of CommuCapturePayload::mMemberData, whose last two bytes mLeaderData skips.
    /* 08 */ u8 mMemberDataBytes[0x12];
    /* 1a */ struct CommuCaptureLeaderData mLeaderData;
};

struct CommuWaitingPayload {
    /* 00 */ u8 pad_00[8];
    /* 08 */ u16 mPokemonId;
    /* 0a */ u8 mQuestAndFlags;
    /* 0b */ u8 mMultiPlayLevel;
    /* 0c */ u8 mName[0x20];
    /* 2c */ u16 mPartnerState;
    /* 2e */ struct CommuPlayerState mPlayerState;
};

struct CommuListPayload {
    /* 00 */ u8 pad_00[8];
    /* 08 */ s32 mClearTimeLeft;
    /* 0c */ s16 mSyncStep;
    /* 0e */ s16 mCount;
    /* 10 */ s16 mPokemonIds[8];
    /* 20 */ u16 mOwners;
    /* 22 */ u8 mListChangeCounts[6];
    /* 28 */ u8 mFailReason;
};

struct CommuChunk {
    /* 00 */ u8 mTransferId;
    /* 01 */ u8 mSize;
    /* 02 */ u8 mIsDone;
    /* 03 */ u8 mChunkIndex;
    /* 04 */ u8 mChunkCount;
    /* 08 */ struct CommuChunkData mData;
};

struct CommuPlayerStatus {
    /* 0 */ u32 mKindAndTime;
    /* 4 */ u64 mFlags;
    /* c */ s32 mArg;
};

struct CommuPacket {
    /* 00 */ struct CommuPacketHeader mHeader;
    /* 18 */ struct CommuPlayerStatus mPlayerStatus;
    /* 28 */ union {
        struct CommuFieldPayload mField;
        struct CommuCapturePayload mCapture;
        struct CommuCaptureLeaderPayload mCaptureLeader;
        struct CommuWaitingPayload mWaiting;
        struct CommuListPayload mList;
        struct CommuChunk mChunk;
    };
};

struct CommuPlayerCommand {
    /* 0 */ u8 mCommand;
    /* 2 */ u16 mArg;
    /* 4 */ s16 mHostCommand;
    /* 6 */ u16 mHostArg;
    /* 8 */ s32 mUnused08;

    CommuPlayerCommand() : mCommand(COMMU_COMMAND_NONE), mArg(0), mHostCommand(COMMU_COMMAND_NONE), mUnused08(-1) {}
};

// CommuPlayer.mFlags
#define COMMU_PLAYER_FLAG_FINAL_REQUESTED 1
struct CommuPlayer {
    /* 000 */ u32 mPacketCounter;
    /* 004 */ BOOL mIsReceived;
    /* 008 */ u16 mPokemonId;
    /* 00a */ u8 mPlayerSex;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mFlags;
    /* 214 */ u8 mShownArea;
    /* 215 */ u8 pad_215[0x1];
    /* 216 */ u16 mSavedX;
    /* 218 */ u16 mSavedY;
    /* 21a */ struct CommuPlayerState mPlayerState;
};

struct CommuPokemonGroup {
    /* 00 */ u32 mPacketCounter;
    /* 04 */ BOOL mIsReceived;
    /* 08 */ s32 mPokemonIds[3];
    /* 14 */ struct CommuAreaPokemon mPokemon[3];
};

struct CommuCapturePlayer {
// set, never read
    /* 00 */ u32 mPacketCounter;
// set, never read
    /* 04 */ BOOL mIsReceived;
    /* 08 */ union {
        struct CommuCapturePayload mPayload;
        struct CommuCaptureLeaderPayload mLeaderPayload;
    };
};

struct CommuPlayerPartner {
    /* 0 */ u16 mPartnerState;
    /* 2 */ u8 mMultiPlayLevel;
};

struct CommuAreaObject {
    /* 0 */ u8 mArea;
    /* 1 */ u8 mPokemonIndex;
    /* 2 */ u8 mActorIndex;
    /* 3 */ u8 mBoxIndex;
    /* 4 */ u16 mPokemonId;
};

struct CommuSharedMasks {
    /* 00 */ s32 mShownBits;
    /* 04 */ s32 mHeldBits;
    /* 08 */ s32 mCaughtBits;
    /* 0c */ s32 mSignalBits;
    /* 10 */ s16 mLastSignal;
    /* 14 */ s32 mCaptureTargets[4];
    /* 24 */ s32 mUnused24;

    CommuSharedMasks() : mShownBits(0), mHeldBits(0), mSignalBits(0), mLastSignal(-1), mUnused24(0) {
        for (s32 i = 0; i < 4; i++) {
            mCaptureTargets[i] = 0;
        }
    }
};

struct CommuData {
    CommuData() : mUnused08(0), mUnused09(0), mRequest(COMMU_REQUEST_NONE), mRequestArg(0) {}

    /* 0000 */ u8 pad_0000;
    /* 0001 */ u8 mSendPokemonGroupIndex;
    /* 0002 */ u8 pad_0002[2];
    /* 0004 */ BOOL mRunsActScripts;
    /* 0008 */ u8 mUnused08;
    /* 0009 */ u8 mUnused09;
    /* 000a */ u16 mMoveFrameCount;
    /* 000c */ u8 mRequest;
    /* 000d */ u8 pad_000d;
    /* 000e */ u16 mRequestArg;
    /* 0010 */ u8 pad_0010[4];
    /* 0014 */ BOOL mIsTimerStarted;
    /* 0018 */ s32 mAreaPokemonCount;
    /* 001c */ s32 mAreaPokemonGroupCount;
    /* 0020 */ u32 mQuestId;
    /* 0024 */ s32 mCommandLocks[4];
    /* 0034 */ struct CommuPlayerCommand mPlayerCommands[4];
    /* 0064 */ struct CommuPacketHeader mHeaders[4];
    /* 00c4 */ struct CommuSharedMasks mSharedMasks;
    /* 00ec */ struct CommuPlayerStatus mPlayerStatuses[4];
    /* 012c */ struct CommuPlayer mPlayers[4];
    /* 09bc */ struct CommuPokemonGroup mAreaPokemonGroups[11];
    /* 0c7c */ u8 mActorStates[0xc];
    /* 0c88 */ u8 mUnusedC88[0x30];
    /* 0cb8 */ struct CommuCapturePlayer mCapturePlayers[4];
    /* 0d98 */ struct CaptureParentInfo mParentInfos[4];
    /* 0e48 */ u8 pad_0e48[0x30];
    /* 0e78 */ struct CommuChunk mChunks[4];
    /* 0f58 */ struct CommuAreaObject mAreaObjects[8];
    /* 0f88 */ s32 mAreaObjectCount;
    /* 0f8c */ s32 mTimeLimit;
    /* 0f90 */ BOOL mIsTimerRunning;
    /* 0f94 */ s32 mCaptureCount;
    /* 0f98 */ s16 mOwnPokemonIds[8];
    /* 0fa8 */ s32 mOwnPokemonCount;
    /* 0fac */ s16 mRankPokemonIds[4];
    /* 0fb4 */ struct PokemonIdList mPlayerPokemon[4];
    /* 101c */ u8 mListChangeCounts[4];
    /* 1020 */ s32 mClearTimeLeft;
    /* 1024 */ s32 mQuestCatchCount;
    /* 1028 */ BOOL mUseWireless;
    /* 102c */ struct PokemonIdList mMovedPokemon;
    /* 1048 */ s32 mSyncSteps[4];
    /* 1058 */ u8 mIconBits;
    /* 1059 */ u8 mPlayerIconBits[0x7];
    /* 1060 */ s32 mIconAreas[4][4];
    /* 10a0 */ struct CommuPlayerPartner mPlayerPartners[4];
    /* 10b0 */ u8 mGameInfoName[0x20];
// sent in the user game info, read by scanning players as CommuGameInfo.mQuestId
    /* 10d0 */ u8 mGameInfoQuestId;
    /* 10d1 */ u8 pad_10d1[0x3];
    /* 10d4 */ u8 mPlayerNames[4][31];
    /* 1150 */ u8 mOwnName[31];
    /* 116f */ u8 mFailReason;
    /* 1170 */ u8 mQuestMarks[5];
    /* 1175 */ u8 pad_1175[3];
    /* 1178 */ s32 mQuestState;
    /* 117c */ BOOL mIsStartRequested;
    /* 1180 */ BOOL mIsPlayerReady[4];
    /* 1190 */ s32 mBonusPoints;
    /* 1194 */ s32 mExitKind;
    /* 1198 */ u8 mStartMemberMask;
    /* 1199 */ s8 mShowsPlayerText;
    /* 119a */ u8 pad_119a[0x2];
    /* 119c */ u64 mOwnOpenedBoxes;
    /* 11a4 */ u64 mPlayerOpenedBoxes[4];
    /* 11c4 */ u64 mWonBoxes;
    /* 11cc */ u64 mTakenBoxes;
    /* 11d4 */ u64 mTimeBoxes;
    /* 11dc */ u64 mTimeAddedBoxes;
    /* 11e4 */ s8 mBoxContents[48];
    /* 1214 */ u8 mMessageText[0x40];
    /* 1254 */ u16 mCustomAreas[11];
    /* 126a */ s8 mHasCustomAreas;
    /* 126b */ s8 mIsDisconnected;
};

struct CommuArea {
    /* 0 */ u8 mMapNumber;
    /* 1 */ u8 mMapSubNumber;
    /* 2 */ u8 mFirstActorIndex;
    /* 3 */ u8 mActorCount;
    /* 4 */ s32 mScreenFileId;
    /* 8 */ s32 mCollisionFileNumber;
    /* c */ s32 mPlacementFileNumber;
};

// Set to -1 by ResetEntries, never read
struct CommuAreaUnusedEntry {
    /* 0 */ s16 mUnused00;
    /* 4 */ s32 mUnused04;
};

// CommuAreaMap.mStartArea, mGoalArea and mLockedExitArea: no area has that exit
#define COMMU_AREA_NONE 0xff
// CommuAreaMap.mStartIndex, mGoalIndex and mLockedExitIndex: that exit was not found
#define COMMU_AREA_INDEX_NONE 0xff
class CommuAreaMap {
public:
    ~CommuAreaMap();
    struct CommuArea *GetArea(s32 area);
    void Setup(s32 questId, s32 variant, u16 *customAreas);
    s32 FindAreaHeaderRow(s32 questId, s32 areaIndex);
    s32 CountAreaChoices(s32 row);
    struct CommuExit *GetExits(s32 area, s32 questId);
    CommuAreaMap *ResetEntries();

    /* 00 */ u8 mQuestId;
    /* 01 */ u8 mStartArea;
    /* 02 */ u8 mStartIndex;
    /* 03 */ u8 mLockedExitArea;
    /* 04 */ u8 mLockedExitIndex;
    /* 05 */ u8 mGoalArea;
    /* 06 */ u8 mGoalIndex;
    /* 07 */ u8 pad_07[0x1];
    /* 08 */ s32 mAreaCount;
    /* 0c */ struct CommuArea mAreas[10];
    /* ac */ struct CommuAreaUnusedEntry mUnusedEntries[4];
};

struct CommuConnectStub {
    CommuConnectStub();
    ~CommuConnectStub();
    s32 ReturnTrueCommuConnect();

    /* 0 */ u8 pad_00[0x2];
};

class CCommuConnectBase {
public:
    CCommuConnectBase();
    virtual ~CCommuConnectBase();
    virtual BOOL IsReady();
    virtual void StartUp();
    virtual void UpdateState();
    virtual void Update();
    virtual void StartHosting();
    virtual s32 ConnectToHost(s32 host);
    virtual s32 ConnectToBssid(u8 *bssid);
    virtual void StartScan(s32 unused);
    virtual s32 GetHostCount();
    virtual void Disconnect();
    virtual BOOL IsIdle();
    virtual BOOL IsEnding();
    virtual s32 GetConnectStatus();
    virtual s32 GetUnused08();
    virtual BOOL IsSyncStalled();
    virtual s32 GetConnectedMask();
    virtual s32 IsConnected(s32 aid);

    /* 4 */ CommuConnectStub mStub;
    /* 6 */ s16 mConnectStatus;
    /* 8 */ s16 mUnused08;
    /* a */ u16 mUnused0A;
};

class CCommuDataManager : public CCommuConnectBase {
public:
    CCommuDataManager();
    virtual ~CCommuDataManager();
    virtual void StartHosting();
    virtual s32 GetHostCount();
    virtual s32 IsConnected(s32 aid);
    virtual void Reset();
    virtual void UpdateDataSharing();
    virtual void UpdateGameInfo(s32 unused);
    virtual UserGameInfo *GetHostGameInfo(s32 host);
    virtual s32 GetSendBufferIndex();
    virtual void SetSendBufferIndex(s32 index);
    virtual void SwapSendBuffer();
    virtual s32 GetReceiveBufferIndex();
    virtual void SetReceiveBufferIndex(s32 index);
    virtual void SwapReceiveBuffer();
    virtual u16 GetAid();
    virtual void SetReceived(s32 aid, BOOL isReceived);
    virtual s32 HasReceived(s32 aid);
    virtual struct CommuPacket *GetReceivedPacket(s32 aid);
    virtual struct CommuPacket *GetSendPacket();
    virtual struct CommuPacket *GetOtherSendPacket();
    void UnpackPackets();
    void ClearReceivedFlags();
    s32 GetActorState(s32 actorId);
    s32 GetPlayerCommandGroup(s32 aid);
    s32 GetPlayerMode(s32 aid);
    s32 GetCommandGroup(u8 command);
    s32 GetCommandSubgroup(u32 command);
    void SetActorState(s32 actorId, s32 state);
    void SavePlayerPosition(s32 aid);
    s32 MovePokemonIds(s32 fromPlayer, struct PokemonIdList *moved, s32 toPlayer);
    char *GetPlayerName(s32 aid);
    void SetPlayerName(s32 aid, void *name);
    char *GetOwnName();
    void SetGameInfoName(const char *name);
    s32 CountConnected();
    inline void SetSyncStep(s32 aid, s32 step);
    void CombinePlayerStatuses();
    void UpdateCommands();
    void SetPlayerCommand(u8 aid, s32 command, u16 arg);
    s32 GetTimeLeft();
    s32 CheckGameOver();
    void ResetOwnStatus();
    void RequestCapture(s32 target);
    void RequestAreaChange(u16 area, s32 entrance);
    void SendFieldSignal(s32 signal);
    void SetStatusSignal(s32 signal);
    void AddTimeLeft(u16 seconds);
    void SetTimeLimit(s32 seconds, s32 minutes);
    void ClearOwnPokemonList();
    void ClearPlayerPokemonLists();
    s32 GetFieldMoveKind(s32 pokemonId);
    void ClearQuestMarks();
    void SetQuestMark(s32 mark);
    s32 GetCaptureTarget(s32 aid);
    void SetMessageText(s8 *text);
    BOOL IsDisconnected();
    void ClearGroupReceivedFlags();
    void InitGroupModes();
    void InitCommandGroups();
    void InitCommandSubgroups();
    s32 ClaimQuestCountMet();

// set, never read
    /* 00c */ BOOL mIsCommandSet[4];
    /* 01c */ u8 pad_01c[0x4];
    /* 020 */ s32 mElapsedFrames;
    /* 024 */ s32 mCommandSubgroups[22];
    /* 07c */ s32 mCommandGroups[22];
    /* 0d4 */ s32 mGroupModes[10];
    /* 0fc */ CommuAreaMap mAreaMap;
    /* 1c8 */ BOOL mIsReceiving;
    /* 1cc */ s32 mSendBufferIndex;
    /* 1d0 */ s32 mReceiveBufferIndex;
    /* 1d4 */ class CommuQuestTable *mQuestTable;
};

extern s32 gHasPostedRequest;
extern s32 gHostCount;
extern BOOL gIsAcceptingEntry;
extern struct CommuData gCommuData;
extern class CCommuFieldUpper *gCommuFieldUpper;
extern class CCommuDataManager *gCommuDataManager;
extern class CCommuField *gCommuField;

static inline CCommuDataManager *GetCommuDataManager() {
    return gCommuDataManager;
}

static inline struct CommuPlayer *GetPlayer(s32 aid) {
    struct CommuPlayer *player = &gCommuData.mPlayers[aid];

    return player;
}

static inline struct CommuPlayerState *GetPlayerState(s32 aid) {
    struct CommuPlayerState *state = &gCommuData.mPlayers[aid].mPlayerState;

    return state;
}

static inline u8 *GetPlayerGauge(s32 aid) {
    u8 *gauge = gCommuData.mPlayers[aid].mPlayerState.mGauge;

    return gauge;
}

static inline struct CommuCaptureMemberData *GetCaptureMemberData(s32 aid) {
    struct CommuCaptureMemberData *memberData = &gCommuData.mCapturePlayers[aid].mPayload.mMemberData;

    return memberData;
}

static inline struct CommuCaptureLeaderData *GetCaptureLeaderData(s32 aid) {
    struct CommuCaptureLeaderData *leaderData = &gCommuData.mCapturePlayers[aid].mLeaderPayload.mLeaderData;

    return leaderData;
}

static inline struct CommuCaptureHeader *GetCaptureHeader(s32 aid) {
    struct CommuCaptureHeader *header = &gCommuData.mCapturePlayers[aid].mPayload.mHeader;

    return header;
}

static inline struct CommuPlayerStatus *GetPlayerStatus(s32 aid) {
    struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];

    return status;
}

static inline struct CommuChunk *GetChunk(s32 aid) {
    struct CommuChunk *chunk = &gCommuData.mChunks[aid];

    return chunk;
}

static inline s32 GetIsAcceptingEntry() {
    return gIsAcceptingEntry;
}

void SetLocalCommandArg(s32 aid, u16 arg, BOOL isForced);

class CCommuDataManager;

extern s32 gGroupModes[];
extern s32 gGroupModeStarts[];
extern s32 gCommandGroupStarts[];
extern s32 gCommandGroups[];
extern s32 gCommandSubgroupStarts[];
extern s32 gCommandSubgroups[];

void SetRequest(u8 request, u16 arg);
void SetLocalCommand(s32 aid, u8 command, BOOL isLocking);
void ClearCommandLocks(void);
s32 NopCommuDataManager(CCommuDataManager *manager, s32 unusedValue, s32 unusedArg);
s32 CountAndFindNewCatch(CCommuDataManager *manager, s32 pokemonId);
