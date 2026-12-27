#include "code_020d0848.h"
#include "code_02079c48.h"

extern struct BeaconDownloadControl gBeaconDownloadControl;
void SetBeaconState(s32 a0);
void SetBeaconError(s32 a0);
s32 StopBeaconRadio(void);

void ReceiveBeaconResetReply(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        SetBeaconState(9);
        SetBeaconError(message->mResultCode);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    SetBeaconState(1);
    StopBeaconRadio();
}

s32 StartBeaconDownload(u8 *dataBuffer, void (*eventCallback)(s32), u32 workMemory) {
    gBeaconDownloadControl.mBeaconDownload = (struct BeaconDownload *) ((workMemory + 0x1f) & ~0x1f);
    gBeaconDownloadControl.mBeaconDownload->mState = 0;
    gBeaconDownloadControl.mBeaconDownload->mReceiveState = 1;
    gBeaconDownloadControl.mBeaconDownload->mDataBuffer = dataBuffer;
    gBeaconDownloadControl.mBeaconDownload->mChunkCount = 0;
    gBeaconDownloadControl.mBeaconDownload->mReceivedChunkCount = 0;
    gBeaconDownloadControl.mBeaconDownload->mEventCallback = eventCallback;
    gBeaconDownloadControl.mBeaconDownload->mChannelCursor = 0x10;
    gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk = 0;
    gBeaconDownloadControl.mBeaconDownload->mLinkLevel = -1;
    return StartBeaconRadio();
}

void ResetBeaconDownload(UserGameInfo *info) {
    s32 i;

    gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk = 0;
    gBeaconDownloadControl.mBeaconDownload->mReceiveState = 3;
    gBeaconDownloadControl.mBeaconDownload->mChecksum = info->mChecksum;
    gBeaconDownloadControl.mBeaconDownload->mDataSize = info->mDataSize;
    gBeaconDownloadControl.mBeaconDownload->mChunkCount =
        (gBeaconDownloadControl.mBeaconDownload->mDataSize - 1) / 0x68 + 1;
    gBeaconDownloadControl.mBeaconDownload->mReceivedChunkCount = 0;
    gBeaconDownloadControl.mBeaconDownload->mMismatchCount = 0;
    for (i = 0; i < gBeaconDownloadControl.mBeaconDownload->mChunkCount; i++) {
        gBeaconDownloadControl.mBeaconDownload->mChunkReceived[i] = 0;
    }
}

s32 StoreBeaconChunk(UserGameInfo *info) {
    if (gBeaconDownloadControl.mBeaconDownload->mChecksum != info->mChecksum ||
        gBeaconDownloadControl.mBeaconDownload->mDataSize != info->mDataSize) {
        if (gBeaconDownloadControl.mBeaconDownload->mMismatchCount++ >= 0x10) {
            ResetBeaconDownload(info);
            if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
                gBeaconDownloadControl.mBeaconDownload->mEventCallback(5);
            }
        } else {
            return 0;
        }
    }
    if (info->mChunkIndex == 0xffff) {
        MIi_CpuCopy32(info->mChunkData, gBeaconDownloadControl.mBeaconDownload->mInfoChunk, 0x68);
        gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk = 1;
    } else {
        gBeaconDownloadControl.mBeaconDownload->mChunkIndex = info->mChunkIndex;
        if (info->mChunkIndex >= gBeaconDownloadControl.mBeaconDownload->mChunkCount) {
            if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
                gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
            }
            SetBeaconState(9);
        }
        if (gBeaconDownloadControl.mBeaconDownload->mChunkReceived[info->mChunkIndex] == 0) {
            gBeaconDownloadControl.mBeaconDownload->mChunkReceived[info->mChunkIndex] = 1;
            if (info->mChunkIndex == gBeaconDownloadControl.mBeaconDownload->mChunkCount - 1) {
                MIi_CpuCopy32(info->mChunkData,
                              gBeaconDownloadControl.mBeaconDownload->mDataBuffer + info->mChunkIndex * 0x68,
                              gBeaconDownloadControl.mBeaconDownload->mDataSize - info->mChunkIndex * 0x68);
            } else {
                MIi_CpuCopy32(info->mChunkData,
                              gBeaconDownloadControl.mBeaconDownload->mDataBuffer + info->mChunkIndex * 0x68, 0x68);
            }
            gBeaconDownloadControl.mBeaconDownload->mReceivedChunkCount++;
            if (gBeaconDownloadControl.mBeaconDownload->mReceivedChunkCount ==
                    gBeaconDownloadControl.mBeaconDownload->mChunkCount &&
                gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk == 1) {
                if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
                    gBeaconDownloadControl.mBeaconDownload->mEventCallback(2);
                }
                return 1;
            }
        }
    }
    return 0;
}

s32 GetReceivedChunkCount(void) {
    return gBeaconDownloadControl.mBeaconDownload->mReceivedChunkCount;
}

s32 GetDownloadChunkCount(void) {
    return gBeaconDownloadControl.mBeaconDownload->mChunkCount;
}

s32 GetBeaconLinkLevel(void) {
    return gBeaconDownloadControl.mBeaconDownload->mLinkLevel;
}

s32 GetBeaconDownloadWorkSize(void) {
    return 0x1400;
}

char *GetBeaconInfoChunk(void) {
    return gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk != 0
               ? gBeaconDownloadControl.mBeaconDownload->mInfoChunk
               : NULL;
}
