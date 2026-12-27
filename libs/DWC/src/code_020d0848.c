#include "code_020d0848.h"
#include "code_02079c48.h"

extern struct BeaconDownloadControl data_ov027_020eac80;
void SetBeaconState(s32 a0);
void SetBeaconError(s32 a0);
s32 StopBeaconRadio(void);

void ReceiveBeaconResetReply(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        SetBeaconState(9);
        SetBeaconError(message->mResultCode);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    SetBeaconState(1);
    StopBeaconRadio();
}

s32 StartBeaconDownload(u8 *dataBuffer, void (*eventCallback)(s32), u32 workMemory) {
    data_ov027_020eac80.mBeaconDownload = (struct BeaconDownload *) ((workMemory + 0x1f) & ~0x1f);
    data_ov027_020eac80.mBeaconDownload->mState = 0;
    data_ov027_020eac80.mBeaconDownload->mReceiveState = 1;
    data_ov027_020eac80.mBeaconDownload->mDataBuffer = dataBuffer;
    data_ov027_020eac80.mBeaconDownload->mChunkCount = 0;
    data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount = 0;
    data_ov027_020eac80.mBeaconDownload->mEventCallback = eventCallback;
    data_ov027_020eac80.mBeaconDownload->mChannelCursor = 0x10;
    data_ov027_020eac80.mBeaconDownload->mHasInfoChunk = 0;
    data_ov027_020eac80.mBeaconDownload->mLinkLevel = -1;
    return StartBeaconRadio();
}

void ResetBeaconDownload(UserGameInfo *info) {
    s32 i;

    data_ov027_020eac80.mBeaconDownload->mHasInfoChunk = 0;
    data_ov027_020eac80.mBeaconDownload->mReceiveState = 3;
    data_ov027_020eac80.mBeaconDownload->mChecksum = info->mUnk_00_h;
    data_ov027_020eac80.mBeaconDownload->mDataSize = info->mDataSize;
    data_ov027_020eac80.mBeaconDownload->mChunkCount = (data_ov027_020eac80.mBeaconDownload->mDataSize - 1) / 0x68 + 1;
    data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount = 0;
    data_ov027_020eac80.mBeaconDownload->mMismatchCount = 0;
    for (i = 0; i < data_ov027_020eac80.mBeaconDownload->mChunkCount; i++) {
        data_ov027_020eac80.mBeaconDownload->mChunkReceived[i] = 0;
    }
}

s32 StoreBeaconChunk(UserGameInfo *info) {
    if (data_ov027_020eac80.mBeaconDownload->mChecksum != info->mUnk_00_h ||
        data_ov027_020eac80.mBeaconDownload->mDataSize != info->mDataSize) {
        if (data_ov027_020eac80.mBeaconDownload->mMismatchCount++ >= 0x10) {
            ResetBeaconDownload(info);
            if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
                data_ov027_020eac80.mBeaconDownload->mEventCallback(5);
            }
        } else {
            return 0;
        }
    }
    if (info->mChunkIndex == 0xffff) {
        MIi_CpuCopy32(info->mUnk_08_b, data_ov027_020eac80.mBeaconDownload->mInfoChunk, 0x68);
        data_ov027_020eac80.mBeaconDownload->mHasInfoChunk = 1;
    } else {
        data_ov027_020eac80.mBeaconDownload->mChunkIndex = info->mChunkIndex;
        if (info->mChunkIndex >= data_ov027_020eac80.mBeaconDownload->mChunkCount) {
            if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
                data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
            }
            SetBeaconState(9);
        }
        if (data_ov027_020eac80.mBeaconDownload->mChunkReceived[info->mChunkIndex] == 0) {
            data_ov027_020eac80.mBeaconDownload->mChunkReceived[info->mChunkIndex] = 1;
            if (info->mChunkIndex == data_ov027_020eac80.mBeaconDownload->mChunkCount - 1) {
                MIi_CpuCopy32(info->mUnk_08_b, data_ov027_020eac80.mBeaconDownload->mDataBuffer + info->mChunkIndex * 0x68,
                              data_ov027_020eac80.mBeaconDownload->mDataSize - info->mChunkIndex * 0x68);
            } else {
                MIi_CpuCopy32(info->mUnk_08_b, data_ov027_020eac80.mBeaconDownload->mDataBuffer + info->mChunkIndex * 0x68, 0x68);
            }
            data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount++;
            if (data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount == data_ov027_020eac80.mBeaconDownload->mChunkCount &&
                data_ov027_020eac80.mBeaconDownload->mHasInfoChunk == 1) {
                if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
                    data_ov027_020eac80.mBeaconDownload->mEventCallback(2);
                }
                return 1;
            }
        }
    }
    return 0;
}

s32 GetReceivedChunkCount(void) {
    return data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount;
}

s32 GetDownloadChunkCount(void) {
    return data_ov027_020eac80.mBeaconDownload->mChunkCount;
}

s32 GetBeaconLinkLevel(void) {
    return data_ov027_020eac80.mBeaconDownload->mLinkLevel;
}

s32 GetBeaconDownloadWorkSize(void) {
    return 0x1400;
}

char *GetBeaconInfoChunk(void) {
    return data_ov027_020eac80.mBeaconDownload->mHasInfoChunk != 0 ? data_ov027_020eac80.mBeaconDownload->mInfoChunk : NULL;
}
