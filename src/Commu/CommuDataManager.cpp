#include "Param/PartnerListTable.h"
#include "wm.h"
#include "Commu/CommuDataManager.h"
#include "Commu/Wireless/CommuChunkTransfer.h"
#include "Commu/CommuMenu.h"
#include "string_and_memory_compare.h"
#include "Commu/Wireless/WhFunctions.h"
#include "mi.h"
#include "cpu.h"

CommuConnectStub::CommuConnectStub() {}

CommuConnectStub::~CommuConnectStub() {}

s32 CommuConnectStub::ReturnTrueCommuConnect() {
    return 1;
}

CCommuDataManager::CCommuDataManager() {
    mAreaMap.mAreaCount = 0;
    InitCommandSubgroups();
    InitCommandGroups();
    InitGroupModes();
    gCommuData.mUseWireless = 1;
    gCommuData.mExitKind = COMMU_EXIT_KIND_NONE;
    gCommuData.mIsDisconnected = FALSE;
    gCommuData.mStartMemberMask = 0;
}

CCommuDataManager::~CCommuDataManager() {}

void CCommuDataManager::Reset() {
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;

    MI_CpuFill8(&gCommuData, 0, sizeof(gCommuData));
    for (s32 i = 0; i < 4; i++) {
        gCommuData.mPlayers[i].mPacketCounter = -1;
        gCommuData.mPlayers[i].mShownArea = COMMU_SHOWN_AREA_NONE;
        gCommuData.mPlayers[i].mPlayerState.mAngle = ANGLE_DOWN;
    }
    for (s32 i = 0; i < 0xb; i++) {
        gCommuData.mAreaPokemonGroups[i].mPacketCounter = -1;
    }
    gCommuData.mUnused08 = 0;
    gCommuData.mUnused09 = 0;
    ClearReceivedFlags();
    ClearGroupReceivedFlags();
    gCommuData.mRunsActScripts = FALSE;
    gCommuData.mSharedMasks.mShownBits = 0;
    gCommuData.mSharedMasks.mCaughtBits = 0;
    gCommuData.mSharedMasks.mHeldBits = 0;
    gCommuData.mUseWireless = 1;
    mElapsedFrames = 0;
}

s32 GetLinkLevel(void) {
    return WM_GetLinkLevel();
}

inline void CCommuDataManager::SetSyncStep(s32 aid, s32 step) {
    if (aid < 0) {
        aid = GetAid();
    }
    gCommuData.mSyncSteps[aid] = step;
}

static inline BOOL IsBitSet(u8 bits, s32 index) {
    return (bits & (1 << index)) ? TRUE : FALSE;
}

static inline void AddFoundIcon(s32 aid, s32 icon, u8 area) {
    gCommuData.mPlayerIconBits[aid] |= (u8) (1 << icon);
    gCommuData.mIconAreas[aid][icon] = area;
}

static inline u8 GetPackedValueTwin(u8 *states, s32 index) {
    s32 value = states[index / 4];
    value >>= (index % 4) * 2;
    value &= 3;
    return value;
}

static inline void SetPlayerGauge(s32 aid, u8 *gauge) {
    u8 *dst = gCommuData.mPlayers[aid].mPlayerState.mGauge;
    dst[0] = gauge[0];
    dst[1] = gauge[1];
}

static inline void SetWaitingPlayer(s32 aid, struct CommuWaitingPayload *payload) {
    gCommuData.mPlayers[aid].mPokemonId = payload->mPokemonId;
    gCommuData.mPlayers[aid].mPlayerSex = (payload->mQuestAndFlags & COMMU_WAITING_SEX) ? TRUE : FALSE;
}

static inline void SetPlayerPokemonList(s32 aid, s32 count, struct CommuListPayload *payload) {
    for (s32 j = 0; j < count; j++) {
        gCommuData.mPlayerPokemon[aid].mPokemonIds[j] = payload->mPokemonIds[j];
        gCommuData.mPlayerPokemon[aid].mOwners[j] = aid;
    }
    gCommuData.mPlayerPokemon[aid].mCount = count;
}

void CCommuDataManager::UnpackPackets() {
    if (gCommuData.mUseWireless != 0 && mIsReceiving != FALSE) {
        return;
    }
    for (u8 i = 0; i < 4; i++) {
        struct CommuPacket *packet = GetReceivedPacket(i);
        if (HasReceived(i) == 0) {
            continue;
        }
        s32 ownAid = GetAid();
        if (i == 0) {
            u8 command;
            u16 arg;
            if (ownAid == 0) {
                command = gCommuData.mHeaders[ownAid].mPlayerCommands[0];
                arg = gCommuData.mHeaders[ownAid].mPlayerArgs[0];
                gCommuData.mHeaders[ownAid].mPlayerCommands[0] = COMMU_COMMAND_NONE;
                gCommuData.mHeaders[ownAid].mPlayerArgs[0] = 0;
            } else {
                command = packet->mHeader.mPlayerCommands[ownAid];
                arg = packet->mHeader.mPlayerArgs[ownAid];
            }
            if (command != COMMU_COMMAND_NONE) {
                BOOL isChanged = FALSE;
                if (command == COMMU_COMMAND_LEADER_SETUP || command == COMMU_COMMAND_MEMBER_SETUP) {
                    u8 oldCommand = gCommuData.mPlayerCommands[ownAid].mCommand;
                    if (GetCommandSubgroup(command) == GetCommandSubgroup(oldCommand)) {
                        if (arg != gCommuData.mPlayerCommands[ownAid].mArg) {
                            isChanged = TRUE;
                        }
                    } else {
                        isChanged = TRUE;
                    }
                } else if (command != gCommuData.mPlayerCommands[ownAid].mCommand ||
                           arg != gCommuData.mPlayerCommands[ownAid].mArg) {
                    isChanged = TRUE;
                }
                if (isChanged) {
                    if (i != ownAid) {
                        gCommuData.mHeaders[ownAid] = packet->mHeader;
                    }
                    gCommuData.mHeaders[ownAid].mCommand = command;
                    gCommuData.mHeaders[ownAid].mCommandArg = arg;
                    SetLocalCommand(ownAid, command, FALSE);
                    SetLocalCommandArg(ownAid, arg, FALSE);
                }
            }
        }
        if (i == ownAid) {
            continue;
        }
        u8 group = GetCommandGroup(packet->mHeader.mCommand);
        gCommuData.mHeaders[i].mRequest = packet->mHeader.mRequest;
        gCommuData.mHeaders[i].mRequestArg = packet->mHeader.mRequestArg;
        gCommuData.mHeaders[i] = packet->mHeader;
        switch (group) {
            case COMMU_GROUP_FIELD_HOST:
            case COMMU_GROUP_FIELD_MEMBER:
                gCommuData.mPlayers[i].mIsReceived = TRUE;
                gCommuData.mHeaders[i] = packet->mHeader;
                gCommuData.mPlayers[i].mPacketCounter = packet->mHeader.mPacketCounter;
                gCommuData.mPlayers[i].mPlayerState = packet->mField.mPlayerState;
                for (s32 j = 0; j < 4; j++) {
                    s32 iconBit = 1 << j;
                    if (!((gCommuData.mPlayerIconBits[i] & iconBit) ? TRUE : FALSE) &&
                        IsBitSet(packet->mField.mPlayerState.mAreaAndIcons, (u8) j + COMMU_ICONS_SHIFT)) {
                        AddFoundIcon(i, j, gCommuData.mPlayers[i].mPlayerState.mAreaAndIcons & COMMU_AREA_MASK);
                        if ((gCommuData.mPlayers[i].mPlayerState.mAreaAndIcons & COMMU_AREA_MASK) ==
                            (gCommuData.mPlayers[ownAid].mPlayerState.mAreaAndIcons & COMMU_AREA_MASK)) {
                            gCommuData.mIconBits |= (u8) (1 << j);
                        }
                    }
                }
                SavePlayerPosition(i);
                if (i == 0) {
                    gCommuData.mUnused08 = packet->mHeader.mUnused02;
                }
                gCommuData.mPlayerCommands[i].mCommand = packet->mHeader.mCommand;
                gCommuData.mPlayerCommands[i].mArg = packet->mHeader.mCommandArg;
                if (group == COMMU_GROUP_FIELD_HOST) {
                    s32 area = packet->mField.mPlayerState.mAreaAndIcons & COMMU_AREA_MASK;
                    struct CommuArea *areaInfo = mAreaMap.GetArea(area);
                    s32 j;
                    s32 actorIndex;
                    s32 actorCount;
                    actorCount = areaInfo->mActorCount;
                    actorIndex = areaInfo->mFirstActorIndex;
                    for (j = 0; j < actorCount; j++, actorIndex++) {
                        u8 actorState = GetPackedValueTwin(packet->mField.mActorStates, actorIndex);
                        SetActorState(actorIndex, actorState);
                    }
                    gCommuData.mAreaPokemonGroups[packet->mHeader.mPokemonGroupIndex].mPacketCounter =
                        packet->mHeader.mPacketCounter;
                    gCommuData.mAreaPokemonGroups[packet->mHeader.mPokemonGroupIndex].mIsReceived = TRUE;
                    for (j = 0; j < 3; j++) {
                        struct CommuAreaPokemon *areaPokemon =
                            &gCommuData.mAreaPokemonGroups[packet->mHeader.mPokemonGroupIndex].mPokemon[j];
                        if (areaPokemon->mArea == area) {
                            *areaPokemon = packet->mField.mPokemon[j];
                        }
                    }
                }
                break;
            case COMMU_GROUP_CAPTURE_LEADER:
            case COMMU_GROUP_CAPTURE_MEMBER:
                gCommuData.mPlayers[i].mIsReceived = TRUE;
                gCommuData.mCapturePlayers[i].mIsReceived = TRUE;
                gCommuData.mHeaders[i] = packet->mHeader;
                gCommuData.mCapturePlayers[i].mPacketCounter = packet->mHeader.mPacketCounter;
                gCommuData.mCapturePlayers[i].mPayload.mMemberData = packet->mCapture.mMemberData;
                gCommuData.mPlayerCommands[i].mCommand = packet->mHeader.mCommand;
                gCommuData.mPlayerCommands[i].mArg = packet->mHeader.mCommandArg;
                gCommuData.mCapturePlayers[i].mPayload.mHeader = packet->mCapture.mHeader;
                switch (gCommuData.mPlayerCommands[i].mCommand) {
                    case COMMU_COMMAND_LEADER_CAPTURE:
                        gCommuData.mCapturePlayers[i].mPayload.mPokemonRecord = packet->mCapture.mPokemonRecord;
                    case COMMU_COMMAND_MEMBER_CAPTURE:
                        SetPlayerGauge(i, packet->mCapture.mMemberData.mGauge);
                        break;
                    case COMMU_COMMAND_LEADER_SETUP:
                    case COMMU_COMMAND_LEADER_SETUP_DONE:
                        MIi_CpuCopyFast(&packet->mCapture, &gCommuData.mParentInfos[i],
                                        sizeof(gCommuData.mParentInfos[i]));
                        gCommuData.mCapturePlayers[i].mPayload.mHeader.mCaptureTarget =
                            gCommuData.mPlayerCommands[ownAid].mArg;
                        break;
                    case COMMU_COMMAND_NONE:
                    case COMMU_COMMAND_MEMBER_SETUP:
                        break;
                }
                if (i == 0) {
                    gCommuData.mUnused08 = packet->mHeader.mUnused02;
                }
                break;
            default:
                gCommuData.mHeaders[i] = packet->mHeader;
                gCommuData.mPlayerCommands[i].mCommand = packet->mHeader.mCommand;
                gCommuData.mPlayerCommands[i].mArg = packet->mHeader.mCommandArg;
                switch (group) {
                    case COMMU_GROUP_WAITING:
                        gCommuData.mPlayers[i].mIsReceived = TRUE;
                        if (i == 0) {
                            gCommuData.mQuestId = packet->mWaiting.mQuestAndFlags & COMMU_WAITING_QUEST_MASK;
                            gCommuData.mIsStartRequested =
                                (packet->mWaiting.mQuestAndFlags & COMMU_WAITING_START_REQUESTED) ? TRUE : FALSE;
                        }
                        SetWaitingPlayer(i, &packet->mWaiting);
                        gCommuData.mIsPlayerReady[i] =
                            (packet->mWaiting.mQuestAndFlags & COMMU_WAITING_READY) ? TRUE : FALSE;
                        gCommuData.mPlayerPartners[i].mPartnerState = packet->mWaiting.mPartnerState;
                        gCommuData.mPlayerPartners[i].mMultiPlayLevel = packet->mWaiting.mMultiPlayLevel;
                        gCommuData.mPlayers[i].mPlayerState = packet->mWaiting.mPlayerState;
                        SetPlayerName(i, packet->mWaiting.mName);
                        SavePlayerPosition(i);
                        break;
                    case COMMU_GROUP_SYNC: {
                        s32 step = packet->mList.mSyncStep;
                        SetSyncStep(i, step);
                        if (i == 0) {
                            s32 counts[4];
                            if (gCommuData.mClearTimeLeft == -1) {
                                gCommuData.mClearTimeLeft = packet->mList.mClearTimeLeft;
                            }
                            gCommuData.mFailReason = packet->mList.mFailReason;
                            s32 idCount = packet->mList.mCount;
                            for (s32 j = 0; j < 4; j++) {
                                counts[j] = 0;
                            }
                            for (s32 j = 0; j < idCount; j++) {
                                s32 owner = (packet->mList.mOwners >> (j * 2)) & 3;
                                gCommuData.mPlayerPokemon[owner].mPokemonIds[counts[owner]] =
                                    packet->mList.mPokemonIds[j];
                                gCommuData.mPlayerPokemon[owner].mOwners[counts[owner]] = owner;
                                counts[owner]++;
                            }
                            for (s32 j = 0; j < 4; j++) {
                                gCommuData.mPlayerPokemon[j].mCount = counts[j];
                            }
                            gCommuData.mListChangeCounts[0] = packet->mList.mListChangeCounts[ownAid];
                        } else if (ownAid == 0) {
                            switch (step) {
                                case COMMU_SYNC_STEP_SEND_LIST: {
                                    s32 idCount = packet->mList.mCount;
                                    SetPlayerPokemonList(i, idCount, &packet->mList);
                                    gCommuData.mListChangeCounts[i] = packet->mList.mListChangeCounts[i];
                                    break;
                                }
                                case COMMU_SYNC_STEP_GIVE_TO_0:
                                case COMMU_SYNC_STEP_GIVE_TO_1:
                                case COMMU_SYNC_STEP_GIVE_TO_2:
                                case COMMU_SYNC_STEP_GIVE_TO_3:
                                    if (packet->mList.mListChangeCounts[i] != gCommuData.mListChangeCounts[i]) {
                                        s32 destination = 0;
                                        switch (step) {
                                            case COMMU_SYNC_STEP_GIVE_TO_0:
                                                destination = 0;
                                                break;
                                            case COMMU_SYNC_STEP_GIVE_TO_1:
                                                destination = 1;
                                                break;
                                            case COMMU_SYNC_STEP_GIVE_TO_2:
                                                destination = 2;
                                                break;
                                            case COMMU_SYNC_STEP_GIVE_TO_3:
                                                destination = 3;
                                                break;
                                        }
                                        PokemonIdList list;
                                        s32 idCount = packet->mList.mCount;
                                        for (s32 j = 0; j < idCount; j++) {
                                            list.mPokemonIds[j] = packet->mList.mPokemonIds[j];
                                            list.mOwners[j] = i;
                                        }
                                        list.mCount = idCount;
                                        MovePokemonIds(i, &list, destination);
                                        gCommuData.mListChangeCounts[i] = packet->mList.mListChangeCounts[i];
                                    }
                                    break;
                            }
                        }
                        break;
                    }
                    case COMMU_GROUP_TRANSFER:
                        gCommuData.mChunks[i] = packet->mChunk;
                        break;
                }
                break;
        }
    }
}

struct CommuPacket *CCommuDataManager::GetReceivedPacket(s32 aid) {
    return NULL;
}

s32 CCommuDataManager::HasReceived(s32 aid) {
    return 0;
}

u16 CCommuDataManager::GetAid() {
    return 0;
}

void CCommuDataManager::CombinePlayerStatuses() {
    s32 i;
    u32 shownBits;
    u32 removeBits;
    u32 heldBits;
    u32 caughtBits;
    u32 signalBits;
    u32 clearBits;
    struct CommuPlayerStatus *status;
    s32 noTarget;

    shownBits = 0;
    removeBits = 0;
    heldBits = 0;
    caughtBits = 0;
    signalBits = 0;
    clearBits = 0;
    noTarget = -1;
    gCommuData.mSharedMasks.mLastSignal = noTarget;
    status = gCommuData.mPlayerStatuses;
    for (i = 0; i < 4; status++, i++) {
        if (HasReceived(i)) {
            switch ((u8) (status->mKindAndTime >> 24)) {
                case COMMU_STATUS_REMOVE:
                    removeBits |= gCommuData.mPlayerStatuses[i].mArg;
                    break;
                case COMMU_STATUS_SHOW_HELD:
                    shownBits |= gCommuData.mPlayerStatuses[i].mArg;
                    heldBits |= gCommuData.mPlayerStatuses[i].mArg;
                    break;
                case COMMU_STATUS_SHOW:
                    shownBits |= gCommuData.mPlayerStatuses[i].mArg;
                    break;
                case COMMU_STATUS_CAUGHT:
                    removeBits |= gCommuData.mPlayerStatuses[i].mArg;
                    caughtBits |= gCommuData.mPlayerStatuses[i].mArg;
                    break;
                case COMMU_STATUS_CAPTURE_TARGET:
                    gCommuData.mSharedMasks.mCaptureTargets[i] = gCommuData.mPlayerStatuses[i].mArg;
                    heldBits |= 1 << gCommuData.mPlayerStatuses[i].mArg;
                    break;
                case COMMU_STATUS_SIGNAL:
                    gCommuData.mSharedMasks.mLastSignal = gCommuData.mPlayerStatuses[i].mArg;
                    gCommuData.mSharedMasks.mCaptureTargets[i] = noTarget;
                    signalBits |= 1 << gCommuData.mPlayerStatuses[i].mArg;
                    break;
                case COMMU_STATUS_CLEAR_SIGNAL:
                    gCommuData.mSharedMasks.mCaptureTargets[i] = noTarget;
                    signalBits = ~(1 << gCommuData.mPlayerStatuses[i].mArg);
                    gCommuData.mSharedMasks.mSignalBits &= signalBits;
                    break;
            }
            if (i != GetAid()) {
                status->mKindAndTime = (status->mKindAndTime & COMMU_STATUS_TIME_MASK) | (COMMU_STATUS_NONE << 24);
                status->mArg = 0;
            }
        }
    }
    shownBits |= gCommuData.mSharedMasks.mShownBits;
    gCommuData.mSharedMasks.mShownBits = shownBits & ~removeBits;
    gCommuData.mSharedMasks.mCaughtBits = caughtBits | gCommuData.mSharedMasks.mCaughtBits;
    heldBits = (heldBits | gCommuData.mSharedMasks.mHeldBits) & ~clearBits;
    gCommuData.mSharedMasks.mHeldBits = heldBits & gCommuData.mSharedMasks.mShownBits;
    gCommuData.mSharedMasks.mSignalBits = signalBits | gCommuData.mSharedMasks.mSignalBits;
}

static inline u16 PackBytePair(u8 lowByte, u8 highByte) {
    return lowByte | (u16) (highByte << 8);
}

void CCommuDataManager::UpdateCommands() {
    s32 commands[4];
    s32 args[4];
    s32 oldCommands[4];
    s32 oldArgs[4];
    s32 requests[4];
    s32 requestArgs[4];
    s32 groups[4];
    u8 memberMasks[4];
    u8 command;
    u8 target;
    u8 j;
    s32 connectedMask;
    u16 aidBit;

    if (GetAid() != 0) {
        return;
    }
    connectedMask = GetConnectedMask();
    aidBit = 2;
    oldCommands[0] = gCommuData.mPlayerCommands[0].mCommand;
    oldArgs[0] = gCommuData.mPlayerCommands[0].mArg;
    if (gCommuData.mPlayerCommands[0].mHostCommand != COMMU_COMMAND_NONE) {
        commands[0] = gCommuData.mPlayerCommands[0].mHostCommand;
        args[0] = gCommuData.mPlayerCommands[0].mHostArg;
    } else {
        commands[0] = oldCommands[0];
        args[0] = oldArgs[0];
    }
    requests[0] = gCommuData.mRequest;
    requestArgs[0] = gCommuData.mRequestArg;
    for (u8 i = 1; i < 4; i++) {
        if ((connectedMask & aidBit) == 0 || HasReceived(i) == 0) {
            requests[i] = -1;
            requestArgs[i] = -1;
            commands[i] = -1;
            args[i] = -1;
            SetReceived(i, FALSE);
        } else {
            oldCommands[i] = gCommuData.mPlayerCommands[i].mCommand;
            oldArgs[i] = gCommuData.mPlayerCommands[i].mArg;
            if (gCommuData.mPlayerCommands[i].mHostCommand != COMMU_COMMAND_NONE) {
                commands[i] = gCommuData.mPlayerCommands[i].mHostCommand;
                args[i] = gCommuData.mPlayerCommands[i].mHostArg;
            } else {
                commands[i] = gCommuData.mHeaders[i].mCommand;
                args[i] = gCommuData.mHeaders[i].mCommandArg;
            }
            requests[i] = gCommuData.mHeaders[i].mRequest;
            requestArgs[i] = gCommuData.mHeaders[i].mRequestArg;
        }
        aidBit <<= 1;
    }
    for (u8 i = 0; i < 4; i++) {
        mIsCommandSet[i] = FALSE;
    }
    for (u8 i = 0; i < 4; i++) {
        if (HasReceived(i) != 0) {
            s32 newArg;
            s32 requestCode = requests[i];
            s32 newCommand;
            if (requestCode != COMMU_REQUEST_NONE) {
                NopPrint("TimeCount:%d\n", GetTimeLeft());
                NopPrint("request num = %d aid = %d\n", requestCode, i);
            }
            switch (requestCode) {
                case COMMU_REQUEST_WAITING:
                    newCommand = COMMU_COMMAND_WAITING;
                    commands[i] = newCommand;
                    args[i] = requestArgs[i];
                    break;
                case COMMU_REQUEST_SYNC:
                    newCommand = COMMU_COMMAND_SYNC;
                    commands[i] = newCommand;
                    args[i] = 0;
                    break;
                case COMMU_REQUEST_FIELD:
                    newCommand = COMMU_COMMAND_FIELD_MEMBER;
                    commands[i] = newCommand;
                    args[i] = requestArgs[i];
                    break;
                case COMMU_REQUEST_CAPTURE:
                    for (j = 0; j < 4; j++) {
                        if (i != j && GetCommandGroup(commands[j]) == COMMU_GROUP_CAPTURE_LEADER &&
                            (u8) args[j] == (u8) requestArgs[i]) {
                            break;
                        }
                    }
                    if (j < 4) {
                        newCommand = COMMU_COMMAND_MEMBER_SETUP;
                        newArg = j;
                    } else {
                        newArg = requestArgs[i];
                        newCommand = COMMU_COMMAND_LEADER_SETUP;
                        gCommuData.mCapturePlayers[i].mPayload.mHeader.mCaptureTarget = newArg;
                    }
                    commands[i] = newCommand;
                    args[i] = newArg;
                    break;
                case COMMU_REQUEST_AREA_CHANGE:
                case COMMU_REQUEST_TRANSFER:
                case COMMU_REQUEST_AREA_CHANGE_SCENE:
                    switch (requestCode) {
                        case COMMU_REQUEST_AREA_CHANGE:
                            newCommand = COMMU_COMMAND_AREA_CHANGE;
                            break;
                        case COMMU_REQUEST_TRANSFER:
                            newCommand = COMMU_COMMAND_TRANSFER;
                            break;
                        case COMMU_REQUEST_AREA_CHANGE_SCENE:
                            newCommand = COMMU_COMMAND_AREA_CHANGE_SCENE;
                            break;
                    }
                    newArg = requestArgs[i];
                    commands[i] = newCommand;
                    args[i] = newArg;
                    SetPlayerCommand(i, newCommand, newArg);
                    break;
                case COMMU_REQUEST_NONE:
                case 8:
                    break;
            }
            if (requestCode != COMMU_REQUEST_NONE) {
                SetRequest(COMMU_REQUEST_NONE, 0);
            }
        }
    }
    for (u8 i = 0; i < 4; i++) {
        groups[i] = GetCommandGroup(commands[i]);
    }
    for (u8 i = 0; i < 4; i++) {
        memberMasks[i] = 1 << i;
        switch (groups[i]) {
            case COMMU_GROUP_FIELD_HOST:
            case COMMU_GROUP_FIELD_MEMBER: {
                u8 ownArg = args[i];
                for (s32 j = 0; j < 4; j++) {
                    if (j != i) {
                        switch (groups[j]) {
                            case COMMU_GROUP_FIELD_HOST:
                            case COMMU_GROUP_FIELD_MEMBER:
                                if (ownArg == (u8) args[j]) {
                                    memberMasks[i] |= (u8) (1 << j);
                                }
                                break;
                        }
                    }
                }
                break;
            }
            case COMMU_GROUP_CAPTURE_LEADER:
                for (s32 j = 0; j < 4; j++) {
                    if (i != j && groups[j] == COMMU_GROUP_CAPTURE_MEMBER &&
                        i == (args[j] & COMMU_CAPTURE_ARG_LOW_MASK)) {
                        memberMasks[i] |= (u8) (1 << j);
                    }
                }
                break;
            case COMMU_GROUP_CAPTURE_MEMBER: {
                for (s32 j = 0; j < 4; j++) {
                    if (i != j) {
                        BOOL isSameCapture = FALSE;
                        switch (groups[j]) {
                            case COMMU_GROUP_CAPTURE_LEADER:
                                if (j == (u8) args[i]) {
                                    isSameCapture = TRUE;
                                }
                                break;
                            case COMMU_GROUP_CAPTURE_MEMBER:
                                if ((u8) args[i] == (u8) args[j]) {
                                    isSameCapture = TRUE;
                                }
                                break;
                        }
                        if (isSameCapture) {
                            memberMasks[i] |= (u8) (1 << j);
                        }
                    }
                }
                break;
            }
        }
    }
    for (u8 i = 0; i < 4; i++) {
        command = commands[i];
        switch (GetCommandGroup(command)) {
            case COMMU_GROUP_FIELD_HOST:
                if ((u8) ((1 << i) - 1) & memberMasks[i]) {
                    commands[i] = COMMU_COMMAND_FIELD_MEMBER;
                    SetPlayerCommand(i, COMMU_COMMAND_FIELD_MEMBER, args[i]);
                } else if (oldCommands[i] != 1) {
                    commands[i] = COMMU_COMMAND_FIELD_HOST;
                    SetPlayerCommand(i, COMMU_COMMAND_FIELD_HOST, args[i]);
                }
                break;
            case COMMU_GROUP_FIELD_MEMBER:
                if (!((u8) ((1 << i) - 1) & memberMasks[i])) {
                    commands[i] = COMMU_COMMAND_FIELD_HOST;
                    SetPlayerCommand(i, COMMU_COMMAND_FIELD_HOST, args[i]);
                } else if (requests[i] == COMMU_REQUEST_FIELD) {
                    commands[i] = COMMU_COMMAND_FIELD_MEMBER;
                    SetPlayerCommand(i, COMMU_COMMAND_FIELD_MEMBER, args[i]);
                }
                break;
            case COMMU_GROUP_CAPTURE_LEADER: {
                u8 memberMask;
                target = args[i];
                memberMask = memberMasks[i];
                u8 joinedMask = 1 << i;
                s32 j;
                for (j = 0; j < 4; j++) {
                    if (i != j && GetCommandGroup(oldCommands[j]) == COMMU_GROUP_CAPTURE_MEMBER &&
                        i == (u8) oldArgs[j]) {
                        joinedMask |= (u8) (1 << j);
                    }
                }
                if (memberMask != joinedMask) {
                    u8 memberCommand;
                    u16 memberArg;
                    for (u8 k = 0; k < 4; k++) {
                        if (k == i) {
                            memberCommand = COMMU_COMMAND_LEADER_SETUP;
                            memberArg = PackBytePair(target, memberMask);
                        } else if (memberMask & (1 << k)) {
                            memberCommand = COMMU_COMMAND_MEMBER_SETUP;
                            memberArg = PackBytePair(i, memberMask);
                        } else {
                            continue;
                        }
                        SetPlayerCommand(k, memberCommand, memberArg);
                    }
                } else {
                    u16 packedArg = PackBytePair(target, memberMask);
                    switch (command) {
                        case COMMU_COMMAND_LEADER_SETUP:
                            if (oldCommands[i] != COMMU_COMMAND_LEADER_SETUP_DONE) {
                                SetPlayerCommand(i, COMMU_COMMAND_LEADER_SETUP, packedArg);
                            } else {
                                BOOL isSent = FALSE;
                                for (u8 k = 0; k < 4; k++) {
                                    if (k != i && (memberMask & (1 << k)) &&
                                        (oldCommands[k] != COMMU_COMMAND_MEMBER_READY ||
                                         memberMask != (u8) (oldArgs[k] >> COMMU_CAPTURE_ARG_MEMBERS_SHIFT))) {
                                        SetPlayerCommand(k, COMMU_COMMAND_MEMBER_SETUP,
                                                         (packedArg & COMMU_CAPTURE_ARG_MEMBERS_MASK) | i);
                                        isSent = TRUE;
                                    }
                                }
                                if (!isSent) {
                                    SetPlayerCommand(i, COMMU_COMMAND_LEADER_START, packedArg);
                                }
                            }
                            break;
                        case COMMU_COMMAND_LEADER_START:
                            if (oldCommands[i] != COMMU_COMMAND_LEADER_STARTED) {
                                SetPlayerCommand(i, COMMU_COMMAND_LEADER_START, packedArg);
                            } else {
                                BOOL isSent = FALSE;
                                for (u8 k = 0; k < 4; k++) {
                                    if (k != i && (memberMask & (1 << k)) &&
                                        oldCommands[k] != COMMU_COMMAND_MEMBER_CAPTURE) {
                                        SetPlayerCommand(k, COMMU_COMMAND_MEMBER_START,
                                                         (packedArg & COMMU_CAPTURE_ARG_MEMBERS_MASK) | i);
                                        isSent = TRUE;
                                    }
                                }
                                if (!isSent) {
                                    SetPlayerCommand(i, COMMU_COMMAND_LEADER_CAPTURE, packedArg);
                                }
                            }
                            break;
                        case COMMU_COMMAND_LEADER_CAPTURE:
                            if (oldCommands[i] != COMMU_COMMAND_LEADER_CAPTURE) {
                                SetPlayerCommand(i, COMMU_COMMAND_LEADER_CAPTURE, packedArg);
                            }
                            break;
                    }
                }
                break;
            }
            case COMMU_GROUP_WAITING:
                SetPlayerCommand(i, COMMU_COMMAND_WAITING, args[i]);
                break;
            case COMMU_GROUP_SYNC:
                SetPlayerCommand(i, COMMU_COMMAND_SYNC, args[i]);
                break;
        }
    }
}

s32 gGroupModes[9] = {0, 1, 2, 3, 4, 5, 6, 7, 1};
s32 gGroupModeStarts[9] = {0, 1, 3, 5, 6, 7, 8, 9, 0xa};
s32 gCommandGroups[11] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa};
s32 gCommandSubgroupStarts[13] = {0, 1, 3, 4, 6, 0xa, 0xb, 0xf, 0x12, 0x13, 0x14, 0x15, 0x16};
s32 gCommandSubgroups[13] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc};
s32 gHasPostedRequest;
s32 gHostCount;
BOOL gIsAcceptingEntry;
WMBssDesc gHostList[14];
struct CommuData gCommuData;
s32 gCommandGroupStarts[11] = {0, 1, 3, 4, 0xa, 0xf, 0x12, 0x13, 0x14, 0x15, 0x16};
s32 gHostUnseenFrames[14];

s32 CCommuConnectBase::GetConnectedMask() {
    return 0;
}

void CCommuDataManager::SetReceived(s32 aid, BOOL isReceived) {}

static inline struct CommuPacketHeader *GetHeader(s32 aid) {
    return &gCommuData.mHeaders[aid];
}

void CCommuDataManager::SetPlayerCommand(u8 aid, s32 command, u16 arg) {
    GetHeader(GetAid())->mPlayerCommands[aid] = command;
    GetHeader(GetAid())->mPlayerArgs[aid] = arg;
    mIsCommandSet[aid] = TRUE;
    gCommuData.mPlayerCommands[aid].mHostCommand = command;
    gCommuData.mPlayerCommands[aid].mHostArg = arg;
}

void SetRequest(u8 request, u16 arg) {
    gCommuData.mRequest = request;
    gCommuData.mRequestArg = arg;
    if (gHasPostedRequest > 0) {
        gHasPostedRequest = 1;
    }
    if (request != COMMU_REQUEST_NONE) {
        gHasPostedRequest = 1;
    }
}

void CCommuDataManager::ClearReceivedFlags() {
    s32 i;

    for (i = 0; i < 4; i++) {
        gCommuData.mPlayers[i].mIsReceived = FALSE;
    }
}

void CCommuDataManager::ClearGroupReceivedFlags() {
    s32 i;

    for (i = 0; i < 11; i++) {
        gCommuData.mAreaPokemonGroups[i].mIsReceived = FALSE;
    }
}

s32 CCommuDataManager::GetPlayerCommandGroup(s32 aid) {
    return GetCommandGroup(gCommuData.mPlayerCommands[aid].mCommand);
}

s32 CCommuDataManager::GetPlayerMode(s32 aid) {
    return mGroupModes[GetPlayerCommandGroup(aid)];
}

void CCommuDataManager::InitGroupModes() {
    s32 group;
    s32 range;

    for (group = 0; group < 10; group++) {
        for (range = 0; range < 8; range++) {
            if (group >= gGroupModeStarts[range] && group < gGroupModeStarts[range + 1]) {
                mGroupModes[group] = gGroupModes[range];
                break;
            }
        }
    }
}

s32 CCommuDataManager::GetCommandGroup(u8 command) {
    return command >= 0x16 ? 0 : mCommandGroups[command];
}

void CCommuDataManager::InitCommandGroups() {
    s32 command;
    s32 range;

    for (command = 0; command < 22; command++) {
        for (range = 0; range < 10; range++) {
            if (command >= gCommandGroupStarts[range] && command < gCommandGroupStarts[range + 1]) {
                mCommandGroups[command] = gCommandGroups[range];
                break;
            }
        }
    }
}

s32 CCommuDataManager::GetCommandSubgroup(u32 command) {
    return command >= 0x16 ? 0 : mCommandSubgroups[command];
}

void CCommuDataManager::InitCommandSubgroups() {
    s32 command;
    s32 range;

    for (command = 0; command < 22; command++) {
        for (range = 0; range < 12; range++) {
            if (command >= gCommandSubgroupStarts[range] && command < gCommandSubgroupStarts[range + 1]) {
                mCommandSubgroups[command] = gCommandSubgroups[range];
                break;
            }
        }
    }
}

static inline u8 GetPackedValue(u8 *states, s32 i) {
    return (states[i / 4] >> (i % 4 << 1)) & 3;
}

s32 CCommuDataManager::GetActorState(s32 actorId) {
    return GetPackedValue(gCommuData.mActorStates, actorId);
}

static inline void SetPackedValue(u8 *states, s32 i, s32 state) {
    s32 shift = i % 4 << 1;
    states[i / 4] = (state << shift) & 0xff | (~(3 << shift) & 0xff & states[i / 4]);
}

void CCommuDataManager::SetActorState(s32 actorId, s32 state) {
    SetPackedValue(gCommuData.mActorStates, actorId, state);
}

void SetLocalCommand(s32 aid, u8 command, BOOL isLocking) {
    if (isLocking == 0) {
        if (gCommuData.mCommandLocks[aid] != 0) {
            return;
        }
    } else {
        gCommuData.mCommandLocks[aid] = 1;
    }
    gCommuData.mPlayerCommands[aid].mCommand = command;
}

void SetLocalCommandArg(s32 aid, u16 arg, BOOL isForced) {
    if (isForced == 0 && gCommuData.mCommandLocks[aid] != 0) {
        return;
    }
    gCommuData.mPlayerCommands[aid].mArg = arg;
}

void ClearCommandLocks(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        gCommuData.mCommandLocks[i] = 0;
    }
}

s32 CCommuDataManager::IsConnected(s32 aid) {
    if (aid == GetAid()) {
        return 1;
    }
    return CCommuConnectBase::IsConnected(aid);
}

void CCommuDataManager::ResetOwnStatus() {
    s32 aid = GetAid();
    struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];

    status->mKindAndTime = (status->mKindAndTime & COMMU_STATUS_TIME_MASK) | (COMMU_STATUS_NONE << 24);
    status->mArg = 0;
    ClearCommandLocks();
}

void CCommuDataManager::RequestCapture(s32 target) {
    SetRequest(COMMU_REQUEST_CAPTURE, 0);
    GetAid();
    gCommuData.mRequestArg = target & 0xff;
}

void CCommuDataManager::RequestAreaChange(u16 area, s32 entrance) {
    SetRequest(COMMU_REQUEST_AREA_CHANGE, 0);
    GetAid();
    gCommuData.mRequestArg = (entrance & 0xff) | (u16) ((u16) (area << 8) & 0xff00);
}

void CCommuDataManager::SendFieldSignal(s32 signal) {
    if (GetPlayerCommandGroup(GetAid()) != COMMU_GROUP_FIELD_HOST) {
        return;
    }
    SetStatusSignal(signal);
}

void CCommuDataManager::SetStatusSignal(s32 signal) {
    s32 aid = GetAid();
    struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];

    status->mKindAndTime = (status->mKindAndTime & COMMU_STATUS_TIME_MASK) | (COMMU_STATUS_SIGNAL << 24);
    status->mArg = signal;
    gCommuData.mSharedMasks.mLastSignal = signal;
}

s32 NopCommuDataManager(CCommuDataManager *manager, s32 unusedValue, s32 unusedArg) {
    return 1;
}

void CCommuDataManager::AddTimeLeft(u16 seconds) {
    u32 oldStatus = gCommuData.mPlayerStatuses[0].mKindAndTime;
    u32 frames = (oldStatus & COMMU_STATUS_TIME_MASK) + (u8) seconds * 0x3c;
    u32 time = frames & COMMU_STATUS_TIME_MASK;

    gCommuData.mPlayerStatuses[0].mKindAndTime = time | (oldStatus & COMMU_STATUS_KIND_MASK);
}

void CCommuDataManager::SetTimeLimit(s32 seconds, s32 minutes) {
    s32 frames;

    frames = seconds * 0x3c + minutes * 0xe10;
    gCommuData.mTimeLimit = frames;
    gCommuData.mPlayerStatuses[0].mKindAndTime =
        (frames & COMMU_STATUS_TIME_MASK) | (gCommuData.mPlayerStatuses[0].mKindAndTime & COMMU_STATUS_KIND_MASK);
}

s32 CCommuDataManager::GetTimeLeft() {
    return gCommuData.mPlayerStatuses[0].mKindAndTime & COMMU_STATUS_TIME_MASK;
}

static inline BOOL IsBitSetTwin(s32 mask, s32 i) {
    return (mask & (1 << i)) != 0;
}
static inline BOOL IsCaughtBit(s32 i) {
    return (gCommuData.mSharedMasks.mCaughtBits & (1 << i)) ? TRUE : FALSE;
}
static inline struct CommuAreaPokemon *GetAreaPokemon(s32 i) {
    struct CommuAreaPokemon *pokemon = gCommuData.mAreaPokemonGroups[i / 3].mPokemon;

    return &pokemon[i % 3];
}
static inline s32 *GetGroupPokemonId(s32 i) {
    s32 *pokemonIds = gCommuData.mAreaPokemonGroups[i / 3].mPokemonIds;

    return &pokemonIds[i % 3];
}
s32 CountAndFindNewCatch(CCommuDataManager *manager, s32 pokemonId) {
    s32 count;
    s32 unmarked;
    struct CommuQuest *quest;
    s32 pokemonIndex;

    count = 0;
    unmarked = -1;
    if (manager->mQuestTable == NULL) {
        gCommuData.mQuestCatchCount = count;
        return unmarked;
    }
    quest = manager->mQuestTable->GetQuest(gCommuData.mQuestId);
    for (pokemonIndex = 0; pokemonIndex < gCommuData.mAreaPokemonCount; pokemonIndex++) {
        if (IsCaughtBit(pokemonIndex)) {
            if (quest->mTargetKind == 0 ||
                quest->mTargetKind == (u16) ((GetAreaPokemon(pokemonIndex)->mX >> COMMU_POKEMON_KIND_SHIFT) & 3)) {
                if (pokemonId == 0 || pokemonId == *GetGroupPokemonId(pokemonIndex)) {
                    if (HasQuestMark(manager, pokemonIndex) == 0) {
                        unmarked = pokemonIndex;
                    }
                    count++;
                }
            }
        }
    }
    gCommuData.mQuestCatchCount = count;
    return unmarked;
}

static inline struct CommuPlayerState *GetPlayerStateTwin(s32 aid) {
    return &gCommuData.mPlayers[aid].mPlayerState;
}

static inline s32 GetPlayerStateKind(s32 aid) {
    return GetPlayerStateTwin(aid)->mState & COMMU_PLAYER_MOVE_MASK;
}

void CCommuDataManager::SavePlayerPosition(s32 aid) {
    if (GetPlayerStateKind(aid) != PLAYER_MOVE_CLEAR_OBJECT) {
        struct CommuPlayer *player = &gCommuData.mPlayers[aid];

        player->mSavedX = GetPlayerStateTwin(aid)->mPosition[0];
        player->mSavedY = GetPlayerStateTwin(aid)->mPosition[1];
    }
}

void CCommuDataManager::ClearOwnPokemonList() {
    u32 i;

    for (i = 0; i < 8; i++) {
        gCommuData.mOwnPokemonIds[i] = -1;
    }
    gCommuData.mOwnPokemonCount = 0;
}

void CCommuDataManager::ClearPlayerPokemonLists() {
    s32 aid;
    s32 slot;

    for (aid = 0; aid < 4; aid++) {
        gCommuData.mPlayerPokemon[aid].mCount = 0;
        for (slot = 0; slot < 8; slot++) {
            gCommuData.mPlayerPokemon[aid].mPokemonIds[slot] = -1;
            gCommuData.mPlayerPokemon[aid].mOwners[slot] = aid;
        }
    }
}

s32 CCommuDataManager::GetFieldMoveKind(s32 pokemonId) {
    s32 value;

    value = (gPokeParamTable.GetEntry(pokemonId))->mFieldMoveKind;
    if (value == 9) {
        value = 5;
    }
    return value;
}

inline void PokemonIdList::Compact() {
    s16 i = 0;

    do {
        if (mPokemonIds[i] < 0) {
            s16 j;
            for (j = i + 1; j < 8; j++) {
                if (mPokemonIds[j] >= 0) {
                    mPokemonIds[i] = mPokemonIds[j];
                    mPokemonIds[j] = -1;
                    i++;
                    break;
                }
            }
            if (j >= 8) {
                break;
            }
        } else {
            i++;
        }
    } while (i < 8);
    mCount = i;
}

s32 CCommuDataManager::MovePokemonIds(s32 fromPlayer, struct PokemonIdList *moved, s32 toPlayer) {
    struct PokemonIdList *fromList = &gCommuData.mPlayerPokemon[fromPlayer];
    struct PokemonIdList *toList = &gCommuData.mPlayerPokemon[toPlayer];
    s32 fromCount = fromList->mCount;
    s32 movedCount = moved->mCount;
    s32 toCount = toList->mCount;

    for (s32 i = 0; i < movedCount; i++) {
        s32 pokemonId = moved->mPokemonIds[i];
        for (s32 j = 0; j < fromCount; j++) {
            if (pokemonId == fromList->mPokemonIds[j]) {
                toList->mPokemonIds[i + toCount] = pokemonId;
                fromList->mPokemonIds[j] = -1;
                break;
            }
        }
    }
    fromList->Compact();
    toList->Compact();
    return 1;
}

s32 GetPlayerFirstLevel(void *manager, s32 aid) {
    return (u32) (gCommuData.mPlayerPartners[aid].mPartnerState << 0x18) >> 0x1c;
}

s32 GetPlayerSecondLevel(void *manager, s32 aid) {
    return (u32) (gCommuData.mPlayerPartners[aid].mPartnerState << 0x14) >> 0x1c;
}

s32 GetPlayerThirdLevel(void *manager, s32 aid) {
    return (u32) (gCommuData.mPlayerPartners[aid].mPartnerState << 0x10) >> 0x1c;
}

char *CCommuDataManager::GetPlayerName(s32 aid) {
    return (char *) gCommuData.mPlayerNames[aid];
}

void CCommuDataManager::SetPlayerName(s32 aid, void *name) {
    CopyString(gCommuData.mPlayerNames[aid], name);
}

char *CCommuDataManager::GetOwnName() {
    return (char *) gCommuData.mOwnName;
}

u8 *SetOwnName(CCommuDataManager *manager, s8 *name) {
    return (u8 *) CopyString(gCommuData.mOwnName, name);
}

void CCommuDataManager::SetGameInfoName(const char *name) {
    CopyString(gCommuData.mGameInfoName, name);
}

UserGameInfo *CCommuDataManager::GetHostGameInfo(s32 host) {
    return &gHostList[host].mGameInfo.mUserGameInfo;
}

s8 *GetHostBssid(void *manager, s32 host) {
    return (s8 *) gHostList[host].mBssid;
}

s32 CCommuDataManager::ClaimQuestCountMet() {
    s32 count;

    if (HasQuestMark(this, 0x20) != 0) {
        return 0;
    }
    if ((count = gCommuData.mQuestCatchCount) < (mQuestTable->GetQuest(gCommuData.mQuestId)->mTargetCount)) {
        return 0;
    }
    SetQuestMark(0x20);
    return 1;
}

void CCommuDataManager::ClearQuestMarks() {

    for (s32 i = 0; i < 5; i++) {
        gCommuData.mQuestMarks[i] = 0;
    }
}

void CCommuDataManager::SetQuestMark(s32 mark) {
    s32 unused;

    gCommuData.mQuestMarks[mark / 8] |= (u8) (1 << mark % 8);
}

s32 HasQuestMark(void *manager, s32 mark) {
    s32 result;

    result = 1;
    if (((result << mark % 8) & 0xff & gCommuData.mQuestMarks[mark / 8]) == 0) {
        result = 0;
    }
    return result;
}

static inline s32 GetPlayerStateKindTwin(u8 aid) {
    return GetPlayerState(aid)->mState & COMMU_PLAYER_MOVE_MASK;
}

static inline BOOL HasSignalBit(s32 signalBit) {
    return (gCommuData.mSharedMasks.mSignalBits & (1 << signalBit)) ? TRUE : FALSE;
}

s32 CCommuDataManager::CheckGameOver() {
    s32 aid;

    for (aid = 0; aid < 4; aid++) {
        if (IsConnected(aid) != 0 && gCommuData.mPlayers[aid].mPlayerState.mGauge[0] == 0 &&
            (GetPlayerMode(aid & 0xff) != COMMU_MODE_FIELD || GetPlayerStateKindTwin(aid) != PLAYER_MOVE_KNOCKBACK)) {
            break;
        }
    }
    if (aid < 4) {
        if (GetAid() == 0) {
            gCommuData.mFailReason = gCommuData.mQuestState == COMMU_QUEST_STATE_PLAYING
                                         ? aid & 0xff
                                         : (aid + COMMU_FAIL_FINAL_PLAYER_OUT) & 0xff;
        }
    } else if (GetTimeLeft() <= 0) {
        if (GetAid() == 0) {
            gCommuData.mFailReason =
                gCommuData.mQuestState == COMMU_QUEST_STATE_PLAYING ? COMMU_FAIL_TIME_OVER : COMMU_FAIL_FINAL_TIME_OVER;
        }
    } else {
        return 0;
    }
    if (!HasSignalBit(COMMU_SIGNAL_FAILED)) {
        SendFieldSignal(COMMU_SIGNAL_FAILED);
    }
    return 1;
}

static inline struct CommuPlayerCommand *GetPlayerCommandTwin(s32 aid) {
    return &gCommuData.mPlayerCommands[aid];
}

s32 CCommuDataManager::GetCaptureTarget(s32 aid) {
    s32 leader;

    if (aid >= 0 && aid < 4) {
        if (IsConnected(aid) == 0) {
            return -1;
        }
        switch (GetPlayerCommandGroup(aid & 0xff)) {
            case COMMU_GROUP_CAPTURE_LEADER:
                return GetPlayerCommandTwin(aid)->mArg & COMMU_CAPTURE_ARG_LOW_MASK;
            case COMMU_GROUP_CAPTURE_MEMBER:
                leader = GetPlayerCommandTwin(aid)->mArg & COMMU_CAPTURE_ARG_LOW_MASK;
                if (GetPlayerCommandGroup(leader) == COMMU_GROUP_CAPTURE_LEADER) {
                    return GetPlayerCommandTwin(leader)->mArg & COMMU_CAPTURE_ARG_LOW_MASK;
                }
                break;
        }
    }
    return -1;
}

void CCommuDataManager::SetMessageText(s8 *text) {

    for (s32 i = 0; i < 0x40; i++) {
        gCommuData.mMessageText[i] = text[i];
        if (text[i] == 0) {
            break;
        }
    }
    gCommuData.mMessageText[0x3f] = 0;
}

static inline s32 GetIsDisconnected() {
    return gCommuData.mIsDisconnected != FALSE;
}

BOOL CCommuDataManager::IsDisconnected() {
    BOOL isLost;
    u8 startMask;

    isLost = FALSE;
    if (GetIsDisconnected() != 0) {
        return TRUE;
    }
    if (gCommuData.mUseWireless != 0 && IsIdle() == 0) {
        switch (WhGetErrorTwin()) {
            case WIRELESS_RESULT_REFUSED:
            case WIRELESS_RESULT_BAD_PHASE:
            case WIRELESS_RESULT_PIPE_ERROR:
            case WIRELESS_RESULT_NOT_LISTED:
            case WIRELESS_RESULT_LIST_FULL:
                isLost = TRUE;
                break;
            case WIRELESS_RESULT_BAD_INPUT:
                isLost = TRUE;
                break;
            case WIRELESS_RESULT_TRANSMIT_ERROR:
                break;
        }
        switch (WhGetSysStateTwin()) {
            case WH_SYSSTATE_CONNECT_FAIL:
            case WH_SYSSTATE_ERROR:
            case WH_SYSSTATE_FATAL:
                isLost = TRUE;
                break;
            case WH_SYSSTATE_DATASHARING:
                if (GetAid() == 0) {
                    startMask = gCommuData.mStartMemberMask;
                    s32 mask = GetConnectedMask();
                    if (mask != startMask) {
                        isLost = TRUE;
                    }
                }
                break;
        }
    } else if (GetAid() != 0) {
        isLost = TRUE;
    }
    return isLost;
}

BOOL CCommuConnectBase::IsIdle() {
    return FALSE;
}

BOOL CCommuConnectBase::IsSyncStalled() {
    return FALSE;
}

s32 CCommuConnectBase::GetUnused08() {
    return mUnused08;
}

s32 CCommuConnectBase::GetConnectStatus() {
    return mConnectStatus;
}

BOOL CCommuConnectBase::IsEnding() {
    return FALSE;
}

void CCommuConnectBase::Disconnect() {}

void CCommuConnectBase::StartScan(s32 unused) {}

s32 CCommuConnectBase::ConnectToHost(s32 host) {
    return 0;
}

s32 CCommuConnectBase::ConnectToBssid(u8 *bssid) {
    return 0;
}

void CCommuConnectBase::UpdateState() {}

struct CommuPacket *CCommuDataManager::GetOtherSendPacket() {
    return NULL;
}

struct CommuPacket *CCommuDataManager::GetSendPacket() {
    return NULL;
}

void CCommuDataManager::SwapReceiveBuffer() {
    mReceiveBufferIndex = 1 - mReceiveBufferIndex;
}

void CCommuDataManager::SetReceiveBufferIndex(s32 index) {
    mReceiveBufferIndex = index;
}

s32 CCommuDataManager::GetReceiveBufferIndex() {
    return mReceiveBufferIndex;
}

void CCommuDataManager::SwapSendBuffer() {
    mSendBufferIndex = 1 - mSendBufferIndex;
}

void CCommuDataManager::SetSendBufferIndex(s32 index) {
    mSendBufferIndex = index;
}

s32 CCommuDataManager::GetSendBufferIndex() {
    return mSendBufferIndex;
}

void CCommuDataManager::StartHosting() {}

s32 CCommuDataManager::GetHostCount() {
    return gHostCount;
}

void CCommuDataManager::UpdateGameInfo(s32 unused) {}

void CCommuDataManager::UpdateDataSharing() {}
