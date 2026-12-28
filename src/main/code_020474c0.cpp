#include "main/code_02046f1c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02043bdc.h"
#include "main/code_02047974.h"
#include "code_02079d64.h"
#include "code_0208cf44.h"
#include "ov002/code_0210b420.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"
#include "code_02079c48.h"
#include "code_0206ca58.h"

void NopPrint(const char *format, ...) {}

CommuChunkTransfer::CommuChunkTransfer() {
    mState = CHUNK_TRANSFER_WAIT;
    mData = 0;
    mSize = 0;
}

CommuChunkTransfer::~CommuChunkTransfer() {}

CommuChunkTransfer *CommuChunkTransfer::Setup(s32 transferId, s32 data, s32 size) {
    s32 i;

    for (i = 0; i < 0x2a; i++) {
        mReceivedBits[i] = 0;
    }
    mTransferId = transferId;
    mData = data;
    mSize = size;
    mState = CHUNK_TRANSFER_WAIT;
    mChunkIndex = 0;
    return this;
}

BOOL CommuChunkTransfer::Update() {
    CCommuDataManager *manager;
    s32 aid;
    s32 receivedChunkCount;
    s32 receivedChunkIndex;
    u32 child;
    CCommuDataManager *childManager;
    s32 unused;
    s32 size;
    s32 chunkSize;
    s32 chunkCount;
    s32 chunkIndex;

    manager = gCommuDataManager;
    aid = manager->GetAid();
    switch (mState) {
        case CHUNK_TRANSFER_WAIT:
            if (gCommuDataManager->GetPlayerMode(aid) != COMMU_MODE_TRANSFER) {
                SetLocalCommand(aid, COMMU_COMMAND_NONE, FALSE);
                SetRequest(COMMU_REQUEST_TRANSFER, 0);
                SetRequestArg(mTransferId);
                break;
            }
            mState = CHUNK_TRANSFER_SEND;
        case CHUNK_TRANSFER_SEND:
            if (aid == 0) {
                for (child = 1; child < 4; child = (child + 1) & 0xff) {
                    childManager = gCommuDataManager;
                    if (childManager->IsConnected(child) != 0) {
                        if (gCommuDataManager->GetPlayerMode(child) == COMMU_MODE_TRANSFER) {
                            if (mTransferId != GetChunk(child)->mTransferId || GetChunk(child)->mIsDone == 0) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
                if (child < 4) {
                    size = mSize;
                    chunkSize = COMMU_CHUNK_SIZE;
                    chunkCount = (size / COMMU_CHUNK_SIZE) & 0xff;
                    chunkIndex = mChunkIndex;
                    if (size % COMMU_CHUNK_SIZE > 0) {
                        chunkCount = (chunkCount + 1) & 0xff;
                    }
                    if (chunkIndex + 1 == chunkCount) {
                        chunkSize = (size - chunkIndex * COMMU_CHUNK_SIZE) & 0xff;
                    }
                    gCommuData.mChunks[0].mTransferId = mTransferId;
                    gCommuData.mChunks[0].mSize = chunkSize;
                    gCommuData.mChunks[0].mChunkIndex = mChunkIndex;
                    gCommuData.mChunks[0].mChunkCount = chunkCount;
                    gCommuData.mChunks[0].mIsDone = FALSE;
                    MI_CpuCopy8((void *) (mChunkIndex * COMMU_CHUNK_SIZE + mData), &gCommuData.mChunks[0].mData,
                                chunkSize);
                    mChunkIndex = (mChunkIndex + 1) % chunkCount;
                    break;
                }
            } else if (gCommuDataManager->GetPlayerMode(0) == COMMU_MODE_TRANSFER &&
                       mTransferId == gCommuData.mChunks[0].mTransferId) {
                receivedChunkIndex = gCommuData.mChunks[0].mChunkIndex;
                receivedChunkCount = gCommuData.mChunks[0].mChunkCount;
                MI_CpuCopy8(&gCommuData.mChunks[0].mData, (void *) (receivedChunkIndex * COMMU_CHUNK_SIZE + mData),
                            gCommuData.mChunks[0].mSize);
                SetChunkReceived(receivedChunkIndex);
                if (HasAllChunks(receivedChunkCount) == 0) {
                    break;
                }
            } else {
                break;
            }
            mState = CHUNK_TRANSFER_DONE;
        case CHUNK_TRANSFER_DONE:
            GetChunk(aid)->mTransferId = mTransferId;
            GetChunk(aid)->mIsDone = TRUE;
            return gCommuData.mChunks[0].mIsDone;
    }
    return FALSE;
}

void SetRequestArg(u16 arg) {
    gCommuData.mRequestArg = arg;
}

void CommuChunkTransfer::SetChunkReceived(s32 chunkIndex) {
    u8 bit;

    bit = chunkIndex % 8;
    mReceivedBits[chunkIndex / 8] |= (u8) (1 << bit);
}

BOOL CommuChunkTransfer::HasAllChunks(s32 chunkCount) {
    s32 byteIndex;
    s32 bit;

    for (byteIndex = 0; byteIndex < chunkCount / 8; byteIndex++) {
        if (mReceivedBits[byteIndex] != 0xff) {
            return FALSE;
        }
    }
    for (bit = 0; bit < chunkCount % 8; bit++) {
        if ((mReceivedBits[byteIndex] & (1 << bit)) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL CommuChunkTransfer::IsChildInTransfer() {
    u8 i;

    for (i = 1; i < 4; i++) {
        if (gCommuDataManager->IsConnected(i) != 0 && gCommuDataManager->GetPlayerMode(i) == COMMU_MODE_TRANSFER &&
            mTransferId == GetChunk(i)->mTransferId) {
            break;
        }
    }
    return i < 4;
}

CCommuWirelessScene::CCommuWirelessScene() {
    gCommuDataManager = &mWireless;
    gCommuDataManager->mQuestTable = &gCommuQuestTable;
    mSendPokemonGroupIndex = 0;
}

CCommuWirelessScene::~CCommuWirelessScene() {}

static inline u8 GetHighNibble(struct CommuPacketHeader *header) {
    return (header->mAidAndCaptureOngoing >> 4) & 0xf;
}

static inline void SetHighNibble(struct CommuPacketHeader *header, s32 value) {
    header->mAidAndCaptureOngoing = (header->mAidAndCaptureOngoing & 0xf) | ((value << 4) & 0xf0);
}

static inline void SetLowNibble(struct CommuPacketHeader *header, s32 value) {
    header->mAidAndCaptureOngoing = ((((header->mAidAndCaptureOngoing >> 4) & 0xf) << 4) & 0xf0) | (u8) (value & 0xf);
}

static inline void SetOwnerBits(struct CommuListPayload *payload, s32 index, s32 owner) {
    u16 clearMask = ~(3 << (index * 2));
    u16 shifted = owner << (index * 2);

    payload->mOwners = (payload->mOwners & clearMask) | shifted;
}

static inline u16 GetTop16Bits(u64 *word) {
    return (*word >> 48) & 0xffff;
}

static inline void SetTop16Bits(u64 *word, u16 value) {
    *word = (((u64) value << 48) & 0xffff000000000000ULL) | (*word & 0x0000ffffffffffffULL);
}

static inline void SetByteBit(u8 *byte, s32 bit, s32 value) {
    *byte &= (u8) ~(1 << bit);
    *byte |= (u8) (value << bit);
}

static inline void SetLow5Bits(u8 *byte, u8 value) {
    *byte &= 0xe0;
    *byte |= (u8) (value & 0x1f);
}

static inline void SetBit5(u8 *byte, u8 value) {
    *byte &= 0xdf;
    *byte |= (u8) ((value != 0 ? 1 : 0) << 5);
}

void CCommuWirelessScene::BuildSendPacket() {
    struct CommuPlayerCommand *command;
    s32 aid = gCommuDataManager->GetAid();
    if (gCommuDataManager->IsSyncStalled() != 0) {
        return;
    }
    struct CommuPacket *packet = gCommuDataManager->GetSendPacket();
    MI_CpuFill8(packet, 0, sizeof(struct CommuPacket));
    struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];
    SetTop16Bits(&packet->mPlayerStatus.mFlags, GetTop16Bits(&status->mFlags));
    packet->mHeader.mUnused02 = gCommuData.mUnused08;
    SetHighNibble(&packet->mHeader, 1);
    struct CommuPacketHeader *header = &gCommuData.mHeaders[aid];
    packet->mHeader.mPacketCounter = header->mPacketCounter;
    packet->mHeader.mRequest = gCommuData.mRequest;
    packet->mHeader.mRequestArg = gCommuData.mRequestArg;
    packet->mPlayerStatus.mKindAndTime = status->mKindAndTime;
    packet->mPlayerStatus.mFlags = status->mFlags;
    packet->mPlayerStatus.mArg = status->mArg;
    if (aid == 0) {
        struct CommuPacketHeader *headers = gCommuData.mHeaders;
        for (s32 i = 0; i < 4; i++) {
            packet->mHeader.mPlayerCommands[i] = headers->mPlayerCommands[i];
            packet->mHeader.mPlayerArgs[i] = headers->mPlayerArgs[i];
            if (i != 0) {
                headers->mPlayerCommands[i] = COMMU_COMMAND_NONE;
                headers->mPlayerArgs[i] = 0;
            }
        }
        packet->mHeader.mConnectedMask = gCommuDataManager->GetConnectedMask();
    }
    if (mSceneManage.mScene != NULL && mSceneManage.mScene->mIsLoaded == FALSE) {
        return;
    }
    s32 mode = gCommuDataManager->GetPlayerMode(aid);
    switch (mode) {
        case COMMU_MODE_FIELD:
            if (gCommuField != NULL) {
                struct CommuPlayerCommand *fieldCommand = &gCommuData.mPlayerCommands[aid];
                packet->mHeader.mCommand = fieldCommand->mCommand;
                packet->mHeader.mCommandArg = fieldCommand->mArg;
                SetLowNibble(&packet->mHeader, aid);
                struct CommuPlayerState *playerState = &gCommuData.mPlayers[aid].mPlayerState;
                packet->mField.mPlayerState = *playerState;
                if (gCommuDataManager->GetPlayerCommandGroup(aid) == COMMU_GROUP_FIELD_HOST) {
                    *(struct CommuActorStates *) packet->mField.mActorStates =
                        *(struct CommuActorStates *) gCommuData.mActorStates;
                }
                packet->mHeader.mPokemonGroupIndex = gCommuData.mSendPokemonGroupIndex;
                packet->mField.mPlayerState.mAreaAndIcons =
                    (packet->mField.mPlayerState.mAreaAndIcons & 0xf) | (gCommuData.mPlayerIconBits[aid] << 4);
                for (s32 i = 0; i < 3; i++) {
                    s32 k = i + mSendPokemonGroupIndex * 3;
                    if (k >= 32 || k >= gCommuData.mAreaPokemonCount) {
                        break;
                    }
                    struct CommuAreaPokemon *pokemon = &gCommuData.mAreaPokemonGroups[k / 3].mPokemon[k % 3];
                    packet->mField.mPokemon[i] = *pokemon;
                }
                gCommuData.mSendPokemonGroupIndex = mSendPokemonGroupIndex = (mSendPokemonGroupIndex + 1) % 11;
                ((CCommuPlayer *) gCommuField->mPlayer)->mUnused890 = 2;
            }
            break;
        case COMMU_MODE_CAPTURE:
            if (mCaptureScene != NULL) {
                command = &gCommuData.mPlayerCommands[aid];
                packet->mHeader.mCommand = command->mCommand;
                packet->mHeader.mCommandArg = command->mArg;
                SetHighNibble(&packet->mHeader, GetHighNibble(header));
                SetLowNibble(&packet->mHeader, aid);
                struct CommuCaptureHeader *captureHeader = &gCommuData.mCapturePlayers[aid].mPayload.mHeader;
                packet->mCapture.mHeader = *captureHeader;
                packet->mCapture.mMemberData.mPointCount = GetCaptureTouchData()->mPointCount;
                packet->mCapture.mMemberData.mPlayerState = GetCaptureTouchData()->mPlayerState;
                mSendPokemonGroupIndex = 0;
                gCommuData.mSendPokemonGroupIndex = 0;
                for (s32 i = 0; i < packet->mCapture.mMemberData.mPointCount * 2; i++) {
                    packet->mCapture.mMemberData.mPoints[i] = GetCaptureTouchData()->mPoints[i];
                }
                struct CommuCaptureMemberData *captureData = &gCommuData.mCapturePlayers[aid].mPayload.mMemberData;
                *(struct CapturePlayerRecord *) packet->mCapture.mMemberData.mPlayerRecord =
                    *(struct CapturePlayerRecord *) captureData->mPlayerRecord;
                u8 *gauge = gCommuData.mPlayers[aid].mPlayerState.mGauge;
                packet->mCapture.mMemberData.mGauge[0] = gauge[0];
                packet->mCapture.mMemberData.mGauge[1] = gauge[1];
                switch (command->mCommand) {
                    case COMMU_COMMAND_LEADER_SETUP:
                    case COMMU_COMMAND_LEADER_SETUP_DONE:
                    case COMMU_COMMAND_LEADER_START:
                    case COMMU_COMMAND_LEADER_STARTED: {
                        struct CaptureParentInfo parentInfo = gCaptureParentInfo;
                        NopPrint("-------- capture parent info -----------\n");
                        NopPrint("PlayerNum = %d\n", parentInfo.mPlayerCount);
                        NopPrint("PokeNum = %d\n", parentInfo.mPokemonCount);
                        MIi_CpuCopyFast(&gCaptureParentInfo, &packet->mCapture, 0x2c);
                        break;
                    }
                    case COMMU_COMMAND_LEADER_CAPTURE: {
                        packet->mCapture.mMemberData.mUnk_13 =
                            gCommuData.mCapturePlayers[aid].mPayload.mMemberData.mUnk_13;
                        struct CommuCaptureLeaderData *captureBlock =
                            &gCommuData.mCapturePlayers[aid].mLeaderPayload.mLeaderData;
                        packet->mCaptureLeader.mLeaderData = *captureBlock;
                        break;
                    }
                }
            }
            break;
        default:
            command = &gCommuData.mPlayerCommands[aid];
            packet->mHeader.mCommand = command->mCommand;
            packet->mHeader.mCommandArg = command->mArg;
            SetLowNibble(&packet->mHeader, aid);
            switch (mode) {
                case COMMU_MODE_WAITING: {
                    packet->mChunk.mTransferId = 0;
                    struct CommuPlayer *player = &gCommuData.mPlayers[aid];
                    packet->mWaiting.mPokemonId = player->mPokemonId;
                    SetLow5Bits(&packet->mWaiting.mQuestAndFlags, gCommuData.mQuestId);
                    SetBit5(&packet->mWaiting.mQuestAndFlags, player->mPlayerSex);
                    SetByteBit(&packet->mWaiting.mQuestAndFlags, 6, gCommuData.mIsStartRequested & 1);
                    SetByteBit(&packet->mWaiting.mQuestAndFlags, 7, gCommuData.mIsPlayerReady[aid] & 1);
                    packet->mWaiting.mPartnerState = gCommuData.mPlayerPartners[aid].mPartnerState;
                    packet->mWaiting.mMultiPlayLevel = gCommuData.mPlayerPartners[aid].mMultiPlayLevel;
                    CopyString(packet->mWaiting.mName, gCommuDataManager->GetPlayerName(aid));
                    if (mWaitingRoom == NULL) {
                        packet->mWaiting.mPlayerState.mState =
                            (packet->mWaiting.mPlayerState.mState & COMMU_PLAYER_IN_EVENT) | 2;
                    } else {
                        struct CommuPlayerState *playerState = &gCommuData.mPlayers[aid].mPlayerState;
                        packet->mWaiting.mPlayerState = *playerState;
                    }
                    break;
                }
                case COMMU_MODE_SYNC: {
                    s16 syncStep;
                    packet->mChunk.mTransferId = 1;
                    packet->mList.mClearTimeLeft = gCommuData.mClearTimeLeft;
                    syncStep = gCommuData.mSyncSteps[gCommuDataManager->GetAid()];
                    packet->mList.mSyncStep = syncStep;
                    packet->mList.mFailReason = gCommuData.mFailReason;
                    switch (syncStep) {
                        case COMMU_SYNC_STEP_NONE:
                        case COMMU_SYNC_STEP_FINISH:
                        case COMMU_SYNC_STEP_FINISH_ACK:
                            if (aid != 0) {
                                break;
                            }
                        case COMMU_SYNC_STEP_SEND_LIST:
                            if (aid == 0) {
                                s32 k = 0;
                                for (s32 i = 0; i < 4; i++) {
                                    if (gCommuDataManager->IsConnected(i) != 0) {
                                        s32 j;
                                        s32 count = gCommuData.mPlayerPokemon[i].mCount;
                                        for (j = 0; j < count; j++) {
                                            packet->mList.mPokemonIds[k] = gCommuData.mPlayerPokemon[i].GetPokemonId(j);
                                            SetOwnerBits(&packet->mList, k, i);
                                            k++;
                                        }
                                        packet->mList.mCount = k;
                                        packet->mList.mListChangeCounts[i] = gCommuData.mListChangeCounts[i];
                                    }
                                }
                                for (; k < 8; k++) {
                                    packet->mList.mPokemonIds[k] = 0;
                                    SetOwnerBits(&packet->mList, k, 0);
                                }
                            } else {
                                s32 j;
                                s32 count = gCommuData.mPlayerPokemon[aid].mCount;
                                packet->mList.mCount = count;
                                packet->mList.mListChangeCounts[aid] = gCommuData.mListChangeCounts[aid];
                                for (j = 0; j < count; j++) {
                                    packet->mList.mPokemonIds[j] = gCommuData.mPlayerPokemon[aid].GetPokemonId(j);
                                    SetOwnerBits(&packet->mList, j, aid);
                                }
                            }
                            break;
                        case COMMU_SYNC_STEP_GIVE_TO_0:
                        case COMMU_SYNC_STEP_GIVE_TO_1:
                        case COMMU_SYNC_STEP_GIVE_TO_2:
                        case COMMU_SYNC_STEP_GIVE_TO_3: {
                            s32 j;
                            s32 count = gCommuData.mMovedPokemon.mCount;
                            packet->mList.mCount = count;
                            packet->mList.mListChangeCounts[aid] = gCommuData.mListChangeCounts[aid];
                            for (j = 0; j < count; j++) {
                                packet->mList.mPokemonIds[j] = gCommuData.mMovedPokemon.GetPokemonId(j);
                                SetOwnerBits(&packet->mList, j, gCommuData.mMovedPokemon.GetOwner(j));
                            }
                            break;
                        }
                    }
                    break;
                }
                case COMMU_MODE_TRANSFER: {
                    struct CommuChunk *chunk = &gCommuData.mChunks[aid];
                    packet->mChunk = *chunk;
                    break;
                }
            }
            break;
    }
    DC_FlushRange(gCommuDataManager->GetSendPacket(), sizeof(struct CommuPacket));
    gCommuDataManager->SwapSendBuffer();
}
