#include "main/code_0205aab0.h"
#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020feb94.h"
#include "main/code_02047974.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02043bdc.h"
#include "main/code_02046f1c.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e3fb4.h"
#include "main/code_02041f14.h"
#include "ov003/code_020da4c8.h"
#include "ov002/code_0210e584.h"
#include "ov003/code_020fe0e8.h"
#include "code_02079c48.h"
#include "code_02094ec4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0210f240.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dca10.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "gx_inlines.h"
#include "ov002/code_020e2f54.h"
#include "ov003/code_021198c8.h"
#include "main/code_02048510.h"

CCommuCaptureContext gCommuCaptureContextObject;

extern CCommuCaptureCommandManage gCommuCaptureCommandManageObject;

void CCommuCaptureContext::Init(CScene *scene) {
    CCommuDataManager *commuData;
    CPlayerMapLocation *mapLocation;
    CCommuDataManager *aidCommuData;
    s32 ownAid;
    s32 commandId;
    CCommuDataManager *kindCommuData;
    CActorManage *pokemonManage;
    s32 unused;

    mScene = scene;
    mIsCapturing = FALSE;
    mUnusedC8 = 0;
    mPrevTimeLeft = 0x69780;
    gHeaps.NopAllHeaps();
    InitManagers();
    mCountedMemberMask = 0;
    mUnusedMemberCount = 0;
    mUnusedState = 0;
    mIsCaptureLoaded = FALSE;
    gSoundManager.ResetToResultGroup();
    mTouchData = (struct CaptureTouchDataBuffer *) gCaptureTouchData;
    InitResources();
    commuData = GetCommuDataManagerOtherTwin(this);
    mapLocation = gPlayerGauge->mMapLocation;
    if (mapLocation && HasCaptureFlag1() == 0) {
        mapLocation->mVisible = TRUE;
        mapLocation->mAreaCount = commuData->mAreaMap.mAreaCount;
        mapLocation->mOwnAid = commuData->GetAid();
        mapLocation->mLockedExitArea = commuData->mAreaMap.mLockedExitArea;
    }
    if (HasCaptureFlag1() != 0) {
        gCommuData.mIsTimerRunning = TRUE;
    }
    aidCommuData = GetCommuDataManagerOtherTwin(this);
    ownAid = aidCommuData->GetAid();
    GetCommuDataManagerOtherTwin(this);
    commandId = GetPlayerCommandId(ownAid);
    switch (commandId) {
        case COMMU_COMMAND_LEADER_SETUP:
            StorePokemonInfo();
            GetParentInfo();
            ownAid = (GetCommuDataManagerOtherTwin(this))->GetAid();
            kindCommuData = GetCommuDataManagerOtherTwin(this);
            SetMemberKind(ownAid, kindCommuData->GetAid());
            break;
        case COMMU_COMMAND_MEMBER_SETUP:
            break;
    }
    gCapturePokemonTable.Load(0);
    gCaptureActorDataManage.Init(0x80);
    gCapturePokemonSkillActorDataManage.Init(0x40);
    gCaptureBeforeEventActorDataManage.Init(0x80);
    pokemonManage = gCapturePokemonManage;
    pokemonManage->InitActors(1);
    switch (commandId) {
        case COMMU_COMMAND_LEADER_SETUP:
            SetupCapture();
            break;
        case COMMU_COMMAND_MEMBER_SETUP:
            break;
    }
    mCommuIcon = new CCommuIcon;
    mCommuIcon->Init(&gCaptureActorDataManage);
    mCommuIcon->CreateActors();
    mCommuIcon->RestoreShownIcons();
    mUnusedState = 1;
    mIsPaused = TRUE;
}

void CCommuCaptureContext::RestartCapture() {
    ResetCapture();
    (this)->SetupMemberPlayers();
    mIsCapturing = FALSE;
}

void CCommuCaptureContext::SetupCapture() {
    LoadCapture(GetParentInfo(), TRUE);
}

void CCommuCaptureContext::SetupAsJoiner() {
    LoadCapture(GetParentInfo(), FALSE);
}

void CCommuCaptureContext::LoadCapture(struct CaptureParentSnapshot *info, BOOL isHost) {
    s32 i;
    u32 index;
    CCapturePokemonState *unused;
    CCapturePokemonState *state;

    LoadGraphics();
    gCapturePlayerManage->Init(info->mPlayerCount, isHost, this);
    for (i = 0; i < 4; i++) {
        LoadPlayer(this, i);
    }
    struct CaptureParentPokemon *pokemon = &info->mPokemon[0];
    index = 0;
    for (; index < info->mPokemonCount; index++) {
        state = new CCommuCapturePokemonNormalState;
        SpawnInfoPokemon(pokemon, state);
        pokemon++;
    }
    mIsCaptureLoaded = TRUE;
}

void CCommuCaptureContext::SetupMemberPlayers() {
    CCommuDataManager *commuData;

    struct CaptureParentSnapshot *info = GetParentInfo();
    for (s32 playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (info->mPlayers[playerIndex].mKind != CAPTURE_PLAYER_KIND_NONE) {
            commuData = GetCommuDataManagerOtherTwin(this);
            SetMemberKind(playerIndex, commuData->GetAid());
            SetupMemberPlayer(playerIndex);
        }
    }
}

struct CaptureParentSnapshot *CCommuCaptureContext::GetParentInfo() {
    return (struct CaptureParentSnapshot *) (&gCaptureParentInfo);
}

void CCommuCaptureContext::Term() {
    if (mCommuIcon != NULL) {
        delete mCommuIcon;
        mCommuIcon = NULL;
    }
    CCaptureContext::Term();
    NopPrint("TERM_END!\n");
}

static inline CCommuDataManager *GetCommuDataManagerWrapper(CCommuCaptureContext *context) {
    return GetCommuDataManagerOtherTwin(context);
}

void CCommuCaptureContext::Update(s32 frames) {
    if (UpdateOwnCommand() != FALSE && (mEnableFlags & CAPTURE_ENABLE_PLAY) != 0) {
        CTouchPanel *panel = gTouchInput.GetTouchPanel();

        BOOL isPartner;
        u8 *touchData = (u8 *) &gCommuData.mCapturePlayers[0].mPayload.mMemberData;
        for (s32 i = 0; i < 4; i++, touchData += sizeof(struct CommuCapturePlayer)) {
            if (gCapturePlayerManage->mPlayers[i]->mKind == CAPTURE_PLAYER_KIND_OWN) {
                u8 points[16];
                u8 pointCount = panel->mPointCounts[panel->mReadIndex];

                if (pointCount != 0) {
                    for (s32 j = 0; j < pointCount; j++) {
                        points[j * 2] = panel->mPoints[panel->mReadIndex][j].mX;
                        points[j * 2 + 1] = panel->mPoints[panel->mReadIndex][j].mY;
                    }
                } else {
                    points[1] = 0xff;
                    pointCount = 1;
                }
                SetTouchPoint(gCapturePlayerManage->mPlayers, i, (struct PointU8 *) points, pointCount);
                if (mTouchData != NULL) {
                    for (s32 j = 0; j < pointCount * 2; j++) {
                        mTouchData->mPoints[j] = points[j];
                        mTouchData->mPointCount = pointCount;
                    }
                }
            } else {
                isPartner = FALSE;
                s32 ownAid = GetCommuDataManagerWrapper(this)->GetAid();
                GetCommuDataManagerWrapper(this);
                s32 ownCommandId = GetPlayerCommandId(ownAid);
                GetCommuDataManagerWrapper(this);
                s32 ownArg = GetPlayerCommandArg(ownAid);
                GetCommuDataManagerWrapper(this);
                s32 otherCommandId = GetPlayerCommandId(i);
                GetCommuDataManagerWrapper(this);
                s32 otherArg = GetPlayerCommandArg(i);

                switch (ownCommandId) {
                    case COMMU_COMMAND_MEMBER_CAPTURE:
                        switch (otherCommandId) {
                            case COMMU_COMMAND_MEMBER_CAPTURE:
                                if (otherArg == ownArg) {
                                    isPartner = TRUE;
                                }
                                break;
                            case COMMU_COMMAND_LEADER_CAPTURE:
                                if ((u8) ownArg == i) {
                                    isPartner = TRUE;
                                }
                                break;
                        }
                        break;
                    case COMMU_COMMAND_LEADER_CAPTURE:
                        switch (otherCommandId) {
                            case COMMU_COMMAND_MEMBER_CAPTURE:
                                if ((u8) otherArg == ownAid) {
                                    isPartner = TRUE;
                                }
                                break;
                        }
                        break;
                }
                if (isPartner) {
                    GetCommuDataManagerWrapper(this);
                    GetCommuDataManagerWrapper(this);
                    SetTouchPoint(gCapturePlayerManage->mPlayers, i, (struct PointU8 *) (touchData + 4), touchData[3]);
                }
            }
        }
    }
    if (mProgress != CAPTURE_PROGRESS_LOADING) {
        NopCommuUpdate(frames);
        UpdateFrame(frames);
        if (mPrevTimeLeft < GetCommuDataManagerWrapper(this)->GetTimeLeft()) {
            gPlayerGauge->StartTimeIcon();
        }
        mPrevTimeLeft = GetCommuDataManagerWrapper(this)->GetTimeLeft();
        CPlayerGauge *gauge = gPlayerGauge;
        gauge->SetTimeLeft(GetCommuDataManagerWrapper(this)->GetTimeLeft());
        s32 i;
        CPlayerMapLocation *mapLocation = gPlayerGauge->mMapLocation;
        for (i = 0; i < 4; i++) {
            if (GetCommuDataManagerWrapper(this)->IsConnected(i) != 0) {
                GetCommuDataManagerWrapper(this);
                u8 *stateBytes = (u8 *) &gCommuData.mPlayers[i].mPlayerState;
                mapLocation->SetPlayerArea(i, stateBytes[1] & 0xf);
            }
        }
        if (mCommuIcon != NULL) {
            mCommuIcon->SetPosition(0, 0);
            mCommuIcon->Update(frames);
        }
    }
    if (IsCaptureHost() != 0) {
        u8 isOngoing = IsCaptureOngoing();
        s32 aid = GetCommuDataManagerWrapper(this)->GetAid();
        GetCommuDataManagerWrapper(this);
        struct CommuPacketHeader *header = &gCommuData.mHeaders[aid];
        header->mAidAndCaptureOngoing = (header->mAidAndCaptureOngoing & 0xf) | (isOngoing << 4 & 0xf0);
        aid = GetCommuDataManagerWrapper(this)->GetAid();
        GetCommuDataManagerWrapper(this);
        header = &gCommuData.mHeaders[aid];
        if ((u8) (header->mAidAndCaptureOngoing >> 4 & 0xf) == 0 &&
            gCaptureData.mOutcome.mResult == CAPTURE_OUTCOME_WIN) {
            aid = GetCommuDataManagerWrapper(this)->GetAid();
            GetCommuDataManagerWrapper(this);
            s32 target = gCommuData.mSharedMasks.mCaptureTargets[aid];

            if (target != -1) {
                aid = GetCommuDataManagerWrapper(this)->GetAid();
                GetCommuDataManagerWrapper(this);
                struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];
                status->mKindAndTime = (status->mKindAndTime & -0xff000001) | (COMMU_STATUS_CAUGHT << 24);
                status->mArg = 1 << target;
            }
        }
    }
    GetCommuDataManagerWrapper(this);
    if (gCommuData.mQuestState == COMMU_QUEST_STATE_FINAL && gCaptureData.mOutcome.mResult == CAPTURE_OUTCOME_WIN) {
        GetCommuDataManagerWrapper(this);
        gCommuData.mQuestState = COMMU_QUEST_STATE_CLEARED;
    }
    GetCommuDataManagerWrapper(this);
    struct CommuQuest *quest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    CountAndFindNewCatch(GetCommuDataManagerWrapper(this), quest->mTargetPokemonId);
}

s32 GetPlayerCommandArg(s32 aid) {
    struct CommuPlayerCommand *command;

    command = &gCommuData.mPlayerCommands[aid];
    return command->mArg;
}

BOOL CCommuCaptureContext::UpdateOwnCommand() {
    CCommuDataManager *commuData;
    CCommuDataManager *commuDataCopy;
    s32 memberMask;
    s32 newMask;
    s32 newCount;
    s32 playerIndex;
    s32 ownAid;
    u8 command;
    struct CommuPlayerCommand *ownCommand;
    CCommuDataManager *loopCommuData;
    s32 sourceAid;
    s32 unused;
    s32 size;
    struct CaptureParentSnapshot *info;
    s32 playerMask;
    s32 memberIndex;
    s32 kind;

    mIsCapturing = FALSE;
    commuData = GetCommuDataManagerOtherTwin(this);
    commuDataCopy = commuData;
    ownAid = commuData->GetAid();
    ownCommand = &gCommuData.mPlayerCommands[ownAid];
    newMask = 0;
    memberMask = 1 << ownAid;
    newCount = 0;
    command = ownCommand->mCommand;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (playerIndex != ownAid) {
            loopCommuData = commuDataCopy;
            if (loopCommuData->IsConnected(playerIndex) != 0 && gCommuData.mSharedMasks.mCaptureTargets[playerIndex] ==
                                                                    gCommuData.mSharedMasks.mCaptureTargets[ownAid]) {
                memberMask |= 1 << playerIndex;
                if ((mCountedMemberMask & (1 << playerIndex)) == 0) {
                    newMask |= 1 << playerIndex;
                    newCount++;
                }
            }
        }
    }
    mMemberMask = memberMask;
    if (newCount > 0) {
        mCountedMemberMask = mCountedMemberMask | newMask;
        mUnusedMemberCount = newCount;
        mNewMemberCount = newCount;
        mNewMemberMask = newMask;
        return FALSE;
    }
    mNewMemberCount = newCount;
    mNewMemberMask = newMask;
    switch (command) {
        case COMMU_COMMAND_LEADER_SETUP:
            AdvanceUnusedState();
            AddJoinedMembers();
            RestartCapture();
            SetLocalCommand(ownAid, COMMU_COMMAND_LEADER_SETUP_DONE, FALSE);
            return FALSE;
        case COMMU_COMMAND_LEADER_SETUP_DONE:
            AddJoinedMembers();
            break;
        case COMMU_COMMAND_LEADER_START:
            StoreParentInfo();
            mUnusedRestartFlag = 1;
            mIsPaused = FALSE;
            SetLocalCommand(ownAid, COMMU_COMMAND_LEADER_STARTED, FALSE);
            mIsCapturing = TRUE;
            break;
        case COMMU_COMMAND_LEADER_STARTED:
            mIsCapturing = TRUE;
            break;
        case COMMU_COMMAND_MEMBER_SETUP:
            AdvanceUnusedState();
            sourceAid = ownCommand->mArg & 0xff;
            u8 sourceCommandId = gCommuData.mPlayerCommands[sourceAid].mCommand;
            switch (sourceCommandId) {
                case COMMU_COMMAND_LEADER_SETUP:
                case COMMU_COMMAND_LEADER_SETUP_DONE:
                case COMMU_COMMAND_LEADER_START: {
                    size = GetParentInfoSize();
                    MIi_CpuCopyFast(&gCommuData.mParentInfos[sourceAid], GetParentInfo(), size);
                    info = GetParentInfo();
                    playerMask = 0;
                    for (memberIndex = 0; memberIndex < 4; memberIndex++) {
                        kind = info->mPlayers[memberIndex].mKind;
                        if (kind != CAPTURE_PLAYER_KIND_NONE) {
                            playerMask |= (u8) (1 << memberIndex);
                        }
                    }
                    if (playerMask == (u8) ((ownCommand->mArg & 0xff00) >> 8)) {
                        SetLocalCommand(ownAid, COMMU_COMMAND_MEMBER_READY, FALSE);
                    }
                } break;
            }
            break;
        case COMMU_COMMAND_LEADER_CAPTURE:
            mIsCapturing = TRUE;
            break;
        case COMMU_COMMAND_MEMBER_START:
            if (mIsCaptureLoaded == FALSE) {
                SetupAsJoiner();
            }
            RestartCapture();
            SetLocalCommand(ownAid, COMMU_COMMAND_MEMBER_CAPTURE, TRUE);
            mUnusedRestartFlag = 1;
            mIsPaused = FALSE;
            break;
        case COMMU_COMMAND_MEMBER_CAPTURE:
            mIsCapturing = TRUE;
            break;
    }
    return mIsCapturing;
}

s32 CCommuCaptureContext::GetParentInfoSize() {
    return 0x2c;
}

void CCommuCaptureContext::Draw() {
    CCommuIcon *icon;

    CCaptureContext::Draw();
    icon = mCommuIcon;
    if (icon == NULL) {
        return;
    }
    DrawCommuIcons(icon);
}

void CCommuCaptureContext::InitManagers() {
    s32 playerIndex;

    gCapturePlayerManage = &gCapturePlayerManageObject;
    gCapturePokemonManage = &gCapturePokemonManageObject;
    gCapturePokemonSkillManage = &gCapturePokemonSkillManageObject;
    gCaptureCommandManage = &gCommuCaptureCommandManageObject;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        gCapturePlayerManage->SetPlayer(playerIndex, new CCommuCapturePlayer);
    }
    mIsCommu = TRUE;
    gCurrentCaptureContext = (this);
}

// GetAid is called through the table here: a virtual call loads the arguments of SetMemberKind in another order
struct CommuDataManagerTable {
    /* 0 */ s32 (**mFuncs)(...);
};
#define COMMU_DATA_MANAGER_GET_AID 0x1d

void CCommuCaptureContext::AddMember(s32 memberIndex) {
    struct CommuDataManagerTable *manager;
    CCommuDataManager *ownManager;

    NopPrint("Add Child!! no:%d\n");
    manager = (struct CommuDataManagerTable *) GetCommuDataManagerOtherTwin(this);
    SetMemberKind(memberIndex, manager->mFuncs[COMMU_DATA_MANAGER_GET_AID](manager));
    GetCommuDataManagerOtherTwin(this);
    ownManager = GetCommuDataManagerOtherTwin(this);
    SetLocalCommand(ownManager->GetAid(), COMMU_COMMAND_LEADER_SETUP, FALSE);
    mIsCapturing = FALSE;
}

BOOL CCommuCaptureContext::AddJoinedMembers() {
    CCommuDataManager *commuData;
    s32 playerIndex;
    BOOL added;
    u32 ownAid;
    u8 joinedBits;
    struct CaptureParentSnapshot *info;

    ownAid = (commuData = GetCommuDataManagerOtherTwin(this))->GetAid();
    added = FALSE;
    playerIndex = 0;
    struct CommuPlayerCommand *command = &gCommuData.mPlayerCommands[ownAid];
    joinedBits = (command->mArg >> 8) & 0xff;
    for (; playerIndex < 4; playerIndex++) {
        s32 self = ownAid;
        if (playerIndex != self) {
            info = GetParentInfo();
            if ((joinedBits & ((1 << playerIndex) & 0xff)) != 0 &&
                info->mPlayers[playerIndex].mKind == CAPTURE_PLAYER_KIND_NONE) {
                AddMember(playerIndex);
                added = TRUE;
            }
        }
    }
    return added;
}

void CCommuCaptureContext::AdvanceUnusedState() {
    if (mUnusedState == 1) {
        mUnusedState = 2;
    }
}

BOOL CCommuCaptureContext::IsTimeUp() {
    BOOL isUp;
    BOOL hasSignal;

    isUp = TRUE;
    GetCommuDataManagerOtherTwin(this);
    hasSignal = (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
    if (hasSignal == FALSE) {
        if ((GetCommuDataManagerOtherTwin(this))->GetTimeLeft() > 0) {
            isUp = FALSE;
        }
    }
    return isUp;
}

s32 CCommuCaptureContext::GetFrameCounter() {
    return !GetCommuDataManagerOtherTwin(this) ? 0 : gCommuData.mHeaders[0].mPacketCounter;
}

class CCommuDataManager *GetCommuDataManagerOtherTwin(CCaptureContext *context) {
    return gCommuDataManager;
}

BOOL CCommuCaptureContext::IsHostInCapture() {
    CapturePlayerManage *playerManage;
    s32 hostIndex;

    playerManage = gCapturePlayerManage;
    if (!playerManage) {
        return TRUE;
    }
    hostIndex = playerManage->mHostPlayerIndex;
    if (hostIndex == 0xff) {
        return FALSE;
    }
    return (GetCommuDataManagerOtherTwin(this))->GetPlayerCommandGroup(hostIndex) == COMMU_GROUP_CAPTURE_LEADER;
}

BOOL CCommuCaptureContext::IsHostCapturing() {
    CapturePlayerManage *playerManage;
    s32 hostIndex;

    playerManage = gCapturePlayerManage;
    if (!playerManage) {
        return FALSE;
    }
    hostIndex = playerManage->mHostPlayerIndex;
    if (hostIndex == 0xff) {
        return FALSE;
    }
    if ((GetCommuDataManagerOtherTwin(this))->GetPlayerCommandGroup(hostIndex) == COMMU_GROUP_CAPTURE_LEADER &&
        GetPlayerCommandId(gCapturePlayerManage->mHostPlayerIndex) == COMMU_COMMAND_LEADER_CAPTURE) {
        return TRUE;
    }
    return FALSE;
}

BOOL CCommuCaptureContext::IsHostAddingPlayer() {
    CapturePlayerManage *playerManage;
    s32 hostIndex;

    playerManage = gCapturePlayerManage;
    if (!playerManage) {
        return FALSE;
    }
    hostIndex = playerManage->mHostPlayerIndex;
    if (hostIndex == 0xff) {
        return FALSE;
    }
    if ((GetCommuDataManagerOtherTwin(this))->GetPlayerCommandGroup(hostIndex) == COMMU_GROUP_CAPTURE_LEADER &&
        (u32) (GetPlayerCommandId(gCapturePlayerManage->mHostPlayerIndex) - COMMU_COMMAND_LEADER_SETUP) <= 1) {
        return TRUE;
    }
    return FALSE;
}
