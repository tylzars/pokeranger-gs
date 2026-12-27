#include "main/code_02046f1c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02043bdc.h"
#include "main/code_02047974.h"
#include "code_02079d64.h"
#include "cache_flush_and_invalidate.h"
#include "code_0208cf44.h"
#include "ov002/code_0210b420.h"

void NopPrint(const char *a0, ...) {}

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
            if (gCommuDataManager->GetPlayerMode(aid) != 6) {
                SetLocalCommand(aid, 0, FALSE);
                SetRequest(6, 0);
                SetRequestArg(mTransferId);
                break;
            }
            mState = CHUNK_TRANSFER_SEND;
        case CHUNK_TRANSFER_SEND:
            if (aid == 0) {
                for (child = 1; child < 4; child = (child + 1) & 0xff) {
                    childManager = gCommuDataManager;
                    if (childManager->IsConnected(child) != 0) {
                        if (gCommuDataManager->GetPlayerMode(child) == 6) {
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
            } else if (gCommuDataManager->GetPlayerMode(0) == 6 && mTransferId == gCommuData.mChunks[0].mTransferId) {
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
        if (gCommuDataManager->IsConnected(i) != 0 && gCommuDataManager->GetPlayerMode(i) == 6 &&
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
    return (header->mUnk_04 >> 4) & 0xf;
}

static inline void SetHighNibble(struct CommuPacketHeader *header, s32 value) {
    header->mUnk_04 = (header->mUnk_04 & 0xf) | ((value << 4) & 0xf0);
}

static inline void SetLowNibble(struct CommuPacketHeader *header, s32 value) {
    header->mUnk_04 = ((((header->mUnk_04 >> 4) & 0xf) << 4) & 0xf0) | (u8) (value & 0xf);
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
    SetTop16Bits(&packet->mUnk_18.mFlags, GetTop16Bits(&status->mFlags));
    packet->mUnk_00.mUnk_02 = gCommuData.mUnk_08;
    SetHighNibble(&packet->mUnk_00, 1);
    struct CommuPacketHeader *header = &gCommuData.mHeaders[aid];
    packet->mUnk_00.mPacketCounter = header->mPacketCounter;
    packet->mUnk_00.mRequest = gCommuData.mRequest;
    packet->mUnk_00.mRequestArg = gCommuData.mRequestArg;
    packet->mUnk_18.mKindAndTime = status->mKindAndTime;
    packet->mUnk_18.mFlags = status->mFlags;
    packet->mUnk_18.mArg = status->mArg;
    if (aid == 0) {
        struct CommuPacketHeader *headers = gCommuData.mHeaders;
        for (s32 i = 0; i < 4; i++) {
            packet->mUnk_00.mPlayerCommands[i] = headers->mPlayerCommands[i];
            packet->mUnk_00.mPlayerArgs[i] = headers->mPlayerArgs[i];
            if (i != 0) {
                headers->mPlayerCommands[i] = 0;
                headers->mPlayerArgs[i] = 0;
            }
        }
        packet->mUnk_00.mConnectedMask = gCommuDataManager->GetConnectedMask();
    }
    if (mSceneManage.mScene != NULL && mSceneManage.mScene->mIsLoaded == 0) {
        return;
    }
    s32 mode = gCommuDataManager->GetPlayerMode(aid);
    switch (mode) {
        case 1:
            if (gCommuField != NULL) {
                struct CommuPlayerCommand *fieldCommand = &gCommuData.mPlayerCommands[aid];
                packet->mUnk_00.mCommand = fieldCommand->mCommand;
                packet->mUnk_00.mCommandArg = fieldCommand->mArg;
                SetLowNibble(&packet->mUnk_00, aid);
                struct CommuPlayerState *playerState = &gCommuData.mPlayers[aid].mPlayerState;
                packet->mUnk_28_I.mPlayerState = *playerState;
                if (gCommuDataManager->GetPlayerCommandGroup(aid) == 1) {
                    *(struct CommuActorStates *) packet->mUnk_28_I.mActorStates =
                        *(struct CommuActorStates *) gCommuData.mActorStates;
                }
                packet->mUnk_00.mPokemonGroupIndex = gCommuData.mSendPokemonGroupIndex;
                packet->mUnk_28_I.mPlayerState.mAreaAndIcons =
                    (packet->mUnk_28_I.mPlayerState.mAreaAndIcons & 0xf) | (gCommuData.mPlayerIconBits[aid] << 4);
                for (s32 i = 0; i < 3; i++) {
                    s32 k = i + mSendPokemonGroupIndex * 3;
                    if (k >= 32 || k >= gCommuData.mAreaPokemonCount) {
                        break;
                    }
                    struct CommuAreaPokemon *pokemon = &gCommuData.mAreaPokemonGroups[k / 3].mPokemon[k % 3];
                    packet->mUnk_28_I.mPokemon[i] = *pokemon;
                }
                gCommuData.mSendPokemonGroupIndex = mSendPokemonGroupIndex = (mSendPokemonGroupIndex + 1) % 11;
                ((CCommuPlayer *) gCommuField->mPlayer)->mUnk_890 = 2;
            }
            break;
        case 2:
            if (mCaptureScene != NULL) {
                command = &gCommuData.mPlayerCommands[aid];
                packet->mUnk_00.mCommand = command->mCommand;
                packet->mUnk_00.mCommandArg = command->mArg;
                SetHighNibble(&packet->mUnk_00, GetHighNibble(header));
                SetLowNibble(&packet->mUnk_00, aid);
                struct Unk020422a4D *captureHeader = &gCommuData.mCapturePlayers[aid].mUnk_08.mUnk_00;
                packet->mUnk_28_J.mUnk_00 = *captureHeader;
                packet->mUnk_28_J.mUnk_08.mUnk_03 = GetCaptureTouchData()->mPointCount;
                packet->mUnk_28_J.mUnk_08.mUnk_02 = GetCaptureTouchData()->mUnk_02;
                mSendPokemonGroupIndex = 0;
                gCommuData.mSendPokemonGroupIndex = 0;
                for (s32 i = 0; i < packet->mUnk_28_J.mUnk_08.mUnk_03 * 2; i++) {
                    packet->mUnk_28_J.mUnk_08.mUnk_04[i] = GetCaptureTouchData()->mPoints[i];
                }
                struct Unk020422a4E *captureData = &gCommuData.mCapturePlayers[aid].mUnk_08.mUnk_08;
                *(struct CommuCaptureCommand *) packet->mUnk_28_J.mUnk_08.mUnk_06 =
                    *(struct CommuCaptureCommand *) captureData->mUnk_06;
                u8 *gauge = gCommuData.mPlayers[aid].mPlayerState.mGauge;
                packet->mUnk_28_J.mUnk_08.mUnk_00[0] = gauge[0];
                packet->mUnk_28_J.mUnk_08.mUnk_00[1] = gauge[1];
                switch (command->mCommand) {
                    case 6:
                    case 7:
                    case 8:
                    case 9: {
                        struct CaptureParentInfo parentInfo = gCaptureParentInfo;
                        NopPrint("-------- capture parent info -----------\n");
                        NopPrint("PlayerNum = %d\n", parentInfo.mPlayerCount);
                        NopPrint("PokeNum = %d\n", parentInfo.mPokemonCount);
                        MIi_CpuCopyFast(&gCaptureParentInfo, &packet->mUnk_28_J, 0x2c);
                        break;
                    }
                    case 5: {
                        packet->mUnk_28_J.mUnk_08.mUnk_13 = gCommuData.mCapturePlayers[aid].mUnk_08.mUnk_08.mUnk_13;
                        struct Unk02047974C *captureBlock = &gCommuData.mCapturePlayers[aid].mUnk_08_P.mUnk_1a;
                        packet->mUnk_28_P.mUnk_1a = *captureBlock;
                        break;
                    }
                }
            }
            break;
        default:
            command = &gCommuData.mPlayerCommands[aid];
            packet->mUnk_00.mCommand = command->mCommand;
            packet->mUnk_00.mCommandArg = command->mArg;
            SetLowNibble(&packet->mUnk_00, aid);
            switch (mode) {
                case 4: {
                    packet->mUnk_28_M.mTransferId = 0;
                    struct CommuPlayer *player = &gCommuData.mPlayers[aid];
                    packet->mUnk_28_K.mPokemonId = player->mPokemonId;
                    SetLow5Bits(&packet->mUnk_28_K.mQuestAndFlags, gCommuData.mQuestId);
                    SetBit5(&packet->mUnk_28_K.mQuestAndFlags, player->mPlayerSex);
                    SetByteBit(&packet->mUnk_28_K.mQuestAndFlags, 6, gCommuData.mIsStartRequested & 1);
                    SetByteBit(&packet->mUnk_28_K.mQuestAndFlags, 7, gCommuData.mIsPlayerReady[aid] & 1);
                    packet->mUnk_28_K.mUnk_2c = gCommuData.mUnk_10a0[aid].mUnk_00;
                    packet->mUnk_28_K.mUnk_0b = gCommuData.mUnk_10a0[aid].mUnk_02;
                    CopyString(packet->mUnk_28_K.mName, gCommuDataManager->GetPlayerName(aid));
                    if (mWaitingRoom == NULL) {
                        packet->mUnk_28_K.mPlayerState.mState = (packet->mUnk_28_K.mPlayerState.mState & 0x80) | 2;
                    } else {
                        struct CommuPlayerState *playerState = &gCommuData.mPlayers[aid].mPlayerState;
                        packet->mUnk_28_K.mPlayerState = *playerState;
                    }
                    break;
                }
                case 5: {
                    s16 syncStep;
                    packet->mUnk_28_M.mTransferId = 1;
                    packet->mUnk_28_L.mClearTimeLeft = gCommuData.mClearTimeLeft;
                    syncStep = gCommuData.mSyncSteps[gCommuDataManager->GetAid()];
                    packet->mUnk_28_L.mSyncStep = syncStep;
                    packet->mUnk_28_L.mFailReason = gCommuData.mFailReason;
                    switch (syncStep) {
                        case 0:
                        case 6:
                        case 7:
                            if (aid != 0) {
                                break;
                            }
                        case 1:
                            if (aid == 0) {
                                s32 k = 0;
                                for (s32 i = 0; i < 4; i++) {
                                    if (gCommuDataManager->IsConnected(i) != 0) {
                                        s32 j;
                                        s32 count = gCommuData.mPlayerPokemon[i].mCount;
                                        for (j = 0; j < count; j++) {
                                            packet->mUnk_28_L.mPokemonIds[k] =
                                                gCommuData.mPlayerPokemon[i].GetPokemonId(j);
                                            SetOwnerBits(&packet->mUnk_28_L, k, i);
                                            k++;
                                        }
                                        packet->mUnk_28_L.mCount = k;
                                        packet->mUnk_28_L.mListChangeCounts[i] = gCommuData.mListChangeCounts[i];
                                    }
                                }
                                for (; k < 8; k++) {
                                    packet->mUnk_28_L.mPokemonIds[k] = 0;
                                    SetOwnerBits(&packet->mUnk_28_L, k, 0);
                                }
                            } else {
                                s32 j;
                                s32 count = gCommuData.mPlayerPokemon[aid].mCount;
                                packet->mUnk_28_L.mCount = count;
                                packet->mUnk_28_L.mListChangeCounts[aid] = gCommuData.mListChangeCounts[aid];
                                for (j = 0; j < count; j++) {
                                    packet->mUnk_28_L.mPokemonIds[j] = gCommuData.mPlayerPokemon[aid].GetPokemonId(j);
                                    SetOwnerBits(&packet->mUnk_28_L, j, aid);
                                }
                            }
                            break;
                        case 2:
                        case 3:
                        case 4:
                        case 5: {
                            s32 j;
                            s32 count = gCommuData.mMovedPokemon.mCount;
                            packet->mUnk_28_L.mCount = count;
                            packet->mUnk_28_L.mListChangeCounts[aid] = gCommuData.mListChangeCounts[aid];
                            for (j = 0; j < count; j++) {
                                packet->mUnk_28_L.mPokemonIds[j] = gCommuData.mMovedPokemon.GetPokemonId(j);
                                SetOwnerBits(&packet->mUnk_28_L, j, gCommuData.mMovedPokemon.GetOwner(j));
                            }
                            break;
                        }
                    }
                    break;
                }
                case 6: {
                    struct CommuChunk *chunk = &gCommuData.mChunks[aid];
                    packet->mUnk_28_M = *chunk;
                    break;
                }
            }
            break;
    }
    DC_FlushRange(gCommuDataManager->GetSendPacket(), sizeof(struct CommuPacket));
    gCommuDataManager->SwapSendBuffer();
}
