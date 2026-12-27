#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_02085554.h"

struct CommuPacketHeader {
    /* 00 */ u16 mPacketCounter;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mPokemonGroupIndex;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mConnectedMask;
    /* 06 */ u8 mRequest;
    /* 07 */ u8 mCommand;
    /* 08 */ u16 mRequestArg;
    /* 0a */ u16 mCommandArg;
    /* 0c */ u8 mPlayerCommands[4];
    /* 10 */ u16 mPlayerArgs[4];
};

struct CommuPlayerState {
    /* 0 */ u8 mState;
    /* 1 */ u8 mAreaAndIcons;
    /* 2 */ u8 mGauge[2];
    /* 4 */ u16 mPosition[2];
    /* 8 */ u16 mAngle;
};

struct CommuAreaPokemon {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mArea;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u16 mX;
    /* 6 */ u16 mY;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk020422a4D {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[4];
};

struct Unk020422a4E {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04[2];
    /* 06 */ u16 mUnk_06[6];
    /* 12 */ u8 : 8;
    /* 13 */ u8 mUnk_13;
};

struct Unk020422a4F {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c[4];
};

struct Unk020422a4G {
    /* 00 */ s32 mUnk_00[12];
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
    s16 GetPokemonId(s16 a) {
        return mPokemonIds[a];
    }
    u8 GetOwner(s16 a) {
        return mOwners[a];
    }
};

struct CommuFieldPayload {
    /* 00 */ struct CommuPlayerState mPlayerState;
    /* 0a */ struct CommuAreaPokemon mPokemon[3];
    /* 34 */ u8 mActorStates[0xc];
};

struct Unk020422a4J {
    /* 00 */ struct Unk020422a4D mUnk_00;
    /* 08 */ struct Unk020422a4E mUnk_08;
    /* 1c */ struct Unk020422a4F mUnk_1c;
};

struct Unk02047974C {
    /* 00 */ u8 : 8;
    /* 01 */ u8 : 8;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e[4];
};

struct Unk020422a4P {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ struct Unk02047974C mUnk_1a;
};

struct CommuWaitingPayload {
    /* 00 */ u8 pad_00[8];
    /* 08 */ u16 mPokemonId;
    /* 0a */ u8 mQuestAndFlags;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mName[0x20];
    /* 2c */ u16 mUnk_2c;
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
    /* 08 */ struct Unk020422a4G mData;
};

struct CommuPlayerStatus {
    /* 0 */ u32 mKindAndTime;
    /* 4 */ u64 mFlags;
    /* c */ s32 mArg;
};

struct CommuPacket {
    /* 00 */ struct CommuPacketHeader mUnk_00;
    /* 18 */ struct CommuPlayerStatus mUnk_18;
    /* 28 */ union {
        struct CommuFieldPayload mUnk_28_I;
        struct Unk020422a4J mUnk_28_J;
        struct Unk020422a4P mUnk_28_P;
        struct CommuWaitingPayload mUnk_28_K;
        struct CommuListPayload mUnk_28_L;
        struct CommuChunk mUnk_28_M;
    };
};

struct CommuPlayerCommand {
    /* 0 */ u8 mCommand;
    /* 2 */ u16 mArg;
    /* 4 */ s16 mHostCommand;
    /* 6 */ u16 mHostArg;
    /* 8 */ s32 mUnk_08;

    CommuPlayerCommand() : mCommand(0), mArg(0), mHostCommand(0), mUnk_08(-1) {}
};

struct CommuPlayer {
    /* 000 */ u32 mPacketCounter;
    /* 004 */ s32 mIsReceived;
    /* 008 */ u16 mPokemonId;
    /* 00a */ u8 mPlayerSex;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 mShownArea;
    /* 215 */ u8 pad_215[0x1];
    /* 216 */ u16 mSavedX;
    /* 218 */ u16 mSavedY;
    /* 21a */ struct CommuPlayerState mPlayerState;
};

struct CommuPokemonGroup {
    /* 00 */ u32 mPacketCounter;
    /* 04 */ s32 mIsReceived;
    /* 08 */ s32 mPokemonIds[3];
    /* 14 */ struct CommuAreaPokemon mPokemon[3];
};

struct Unk020b9404 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ union {
        struct Unk020422a4J mUnk_08;
        struct Unk020422a4P mUnk_08_P;
    };
};

struct Unk020b94e4 {
    /* 00 */ u8 mUnk_00[0x2c];
};

struct Unk020b97ec {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
};

struct CommuAreaObject {
    /* 0 */ u8 mArea;
    /* 1 */ u8 mPokemonIndex;
    /* 2 */ u8 mActorIndex;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u16 mUnk_04;
};

struct CommuSharedMasks {
    /* 00 */ s32 mShownBits;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mCaughtBits;
    /* 0c */ s32 mSignalBits;
    /* 10 */ s16 mLastSignal;
    /* 14 */ s32 mCaptureTargets[4];
    /* 24 */ s32 mUnk_24;

    CommuSharedMasks() : mShownBits(0), mUnk_04(0), mSignalBits(0), mLastSignal(-1), mUnk_24(0) {
        for (s32 i = 0; i < 4; i++) {
            mCaptureTargets[i] = 0;
        }
    }
};

struct Unk020b874c {
    Unk020b874c() : mUnk_08(0), mUnk_09(0), mRequest(0), mRequestArg(0) {}

    /* 0000 */ u8 pad_0000;
    /* 0001 */ u8 mSendPokemonGroupIndex;
    /* 0002 */ u8 pad_0002[2];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 mUnk_09;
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
    /* 0c88 */ u8 mUnk_c88[0x30];
    /* 0cb8 */ struct Unk020b9404 mCapturePlayers[4];
    /* 0d98 */ struct Unk020b94e4 mUnk_d98[4];
    /* 0e48 */ u8 pad_0e48[0x30];
    /* 0e78 */ struct CommuChunk mChunks[4];
    /* 0f58 */ struct CommuAreaObject mAreaObjects[8];
    /* 0f88 */ s32 mAreaObjectCount;
    /* 0f8c */ s32 mTimeLimit;
    /* 0f90 */ BOOL mIsTimerRunning;
    /* 0f94 */ s32 mUnk_f94;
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
    /* 10a0 */ struct Unk020b97ec mUnk_10a0[4];
    /* 10b0 */ u8 mGameInfoName[0x20];
    /* 10d0 */ u8 mUnk_10d0;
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
    /* 1199 */ s8 mUnk_1199;
    /* 119a */ u8 pad_119a[0x2];
    /* 119c */ u64 mOwnOpenedBoxes;
    /* 11a4 */ u64 mPlayerOpenedBoxes[4];
    /* 11c4 */ u64 mWonBoxes;
    /* 11cc */ u64 mTakenBoxes;
    /* 11d4 */ u64 mTimeBoxes;
    /* 11dc */ u64 mTimeAddedBoxes;
    /* 11e4 */ s8 mBoxContents[48];
    /* 1214 */ u8 mMessageText[0x40];
    /* 1254 */ u16 mUnk_1254[11];
    /* 126a */ s8 mUnk_126a;
    /* 126b */ s8 mIsDisconnected;
};

struct CommuArea {
    /* 0 */ u8 mMapNumber;
    /* 1 */ u8 mMapSubNumber;
    /* 2 */ u8 mFirstActorIndex;
    /* 3 */ u8 mActorCount;
    /* 4 */ s32 mScreenFileId;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mPlacementFileNumber;
};

struct Unk0204b7b4Z {
    /* 0 */ s16 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class CommuAreaMap {
public:
    ~CommuAreaMap();
    struct CommuArea *GetArea(s32 a);
    void Setup(s32 a1, s32 a2, u16 *a3);
    s32 FindAreaHeaderRow(s32 a1, s32 a2);
    s32 CountAreaChoices(s32 a1);
    struct UnkS16x2 *GetExits(s32 a1, s32 a2);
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
    /* ac */ struct Unk0204b7b4Z mUnk_ac[4];
};

struct UnkStruct_020420f8 {
    UnkStruct_020420f8();
    ~UnkStruct_020420f8();
    s32 func_02042100();

    /* 0 */ u8 pad_00[0x2];
};

class CCommuConnectBase {
public:
    CCommuConnectBase();
    virtual ~CCommuConnectBase();
    virtual s32 IsReady();
    virtual void StartUp();
    virtual void UpdateState();
    virtual void Update();
    virtual void StartHosting();
    virtual s32 ConnectToHost(s32 a1);
    virtual s32 ConnectToBssid(u8 *a1);
    virtual void StartScan(s32 a1);
    virtual s32 GetHostCount();
    virtual void Disconnect();
    virtual s32 IsIdle();
    virtual s32 IsEnding();
    virtual s32 func_v14();
    virtual s32 func_v15();
    virtual s32 IsSyncStalled();
    virtual s32 GetConnectedMask();
    virtual s32 IsConnected(s32 a1);

    /* 4 */ UnkStruct_020420f8 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

class CCommuDataManager : public CCommuConnectBase {
public:
    CCommuDataManager();
    virtual ~CCommuDataManager();
    virtual void StartHosting();
    virtual s32 GetHostCount();
    virtual s32 IsConnected(s32 a1);
    virtual void Reset();
    virtual void UpdateDataSharing();
    virtual void UpdateGameInfo(s32 a1);
    virtual UserGameInfo *GetHostGameInfo(s32 a1);
    virtual s32 GetSendBufferIndex();
    virtual void SetSendBufferIndex(s32 a1);
    virtual void SwapSendBuffer();
    virtual s32 GetReceiveBufferIndex();
    virtual void SetReceiveBufferIndex(s32 a1);
    virtual void SwapReceiveBuffer();
    virtual s32 GetAid();
    virtual void SetReceived(s32 a1, BOOL a2);
    virtual s32 HasReceived(s32 a1);
    virtual struct CommuPacket *GetReceivedPacket(s32 a1);
    virtual struct CommuPacket *GetSendPacket();
    virtual struct CommuPacket *GetOtherSendPacket();
    void UnpackPackets();
    void ClearReceivedFlags();
    s32 GetActorState(s32 a);
    s32 GetPlayerCommandGroup(s32 a);
    s32 GetPlayerMode(s32 a);
    s32 GetCommandGroup(u8 a);
    s32 GetCommandSubgroup(u32 a);
    void SetActorState(s32 a, s32 b);
    void SavePlayerPosition(s32 a);
    s32 MovePokemonIds(s32 a1, struct PokemonIdList *a2, s32 a3);
    char *GetPlayerName(s32 a);
    void SetPlayerName(s32 a, void *b);
    char *GetOwnName();
    void SetGameInfoName(const char *a1);
    s32 CountConnected();
    inline void SetSyncStep(s32 a, s32 b);
    void CombinePlayerStatuses();
    void UpdateCommands();
    void SetPlayerCommand(u8 a, s32 b, u16 c);
    s32 GetTimeLeft();
    s32 CheckGameOver();
    void ResetOwnStatus();
    void RequestCapture(s32 a1);
    void RequestAreaChange(u16 a1, s32 a2);
    void SendFieldSignal(s32 a1);
    void SetStatusSignal(s32 a1);
    void AddTimeLeft(u16 a1);
    void SetTimeLimit(s32 a1, s32 a2);
    void ClearOwnPokemonList();
    void ClearPlayerPokemonLists();
    s32 func_020443e8(s32 a1);
    void ClearQuestMarks();
    void SetQuestMark(s32 a1);
    s32 GetCaptureTarget(s32 a1);
    void SetMessageText(s8 *a1);
    s32 IsDisconnected();
    void ClearGroupReceivedFlags();
    void InitGroupModes();
    void InitCommandGroups();
    void InitCommandSubgroups();
    s32 ClaimQuestCountMet();

    /* 00c */ s32 mUnk_0c[4];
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

extern s32 data_020b7cc0;
extern s32 gHostCount;
extern BOOL gIsAcceptingEntry;
extern struct Unk020b874c gCommuData;
extern class CCommuFieldUpper *gCommuFieldUpper;
extern class CCommuDataManager *gCommuDataManager;
extern class CCommuField *gCommuField;

static inline CCommuDataManager *GetCommuDataManager() {
    return gCommuDataManager;
}

static inline struct CommuPlayerCommand *GetPlayerCommand(s32 aid) {
    struct CommuPlayerCommand *command = &gCommuData.mPlayerCommands[aid];

    return command;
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

static inline struct Unk020422a4E *GetCaptureMemberData(s32 aid) {
    struct Unk020422a4E *memberData = &gCommuData.mCapturePlayers[aid].mUnk_08.mUnk_08;

    return memberData;
}

static inline struct Unk02047974C *GetCaptureLeaderData(s32 aid) {
    struct Unk02047974C *leaderData = &gCommuData.mCapturePlayers[aid].mUnk_08_P.mUnk_1a;

    return leaderData;
}

static inline struct Unk020422a4D *GetCaptureHeader(s32 aid) {
    struct Unk020422a4D *header = &gCommuData.mCapturePlayers[aid].mUnk_08.mUnk_00;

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

void SetLocalCommandArg(s32 a, u16 b, BOOL c);
