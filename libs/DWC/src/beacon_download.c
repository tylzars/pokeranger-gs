#include "beacon_download.h"
#include "processor_copy_and_fill_loops.h"
#include "beacon_search_state.h"
#include "beacon_radio_stop.h"
#include "ov027/code_020d00c0_ov027.h"
#include "main/code_02049d20.h"

void ReceiveBeaconResetReply(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        SetBeaconState(WH_SYSSTATE_ERROR);
        SetBeaconError(message->mResultCode);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
        }
        return;
    }
    SetBeaconState(WH_SYSSTATE_IDLE);
    StopBeaconRadio();
}

s32 StartBeaconDownload(u8 *dataBuffer, void (*eventCallback)(s32), u32 workMemory) {
    gBeaconDownloadControl.mBeaconDownload = (struct BeaconDownload *) ((workMemory + 0x1f) & ~0x1f);
    gBeaconDownloadControl.mBeaconDownload->mState = WH_SYSSTATE_STOP;
    gBeaconDownloadControl.mBeaconDownload->mReceiveState = BEACON_RECEIVE_STARTED;
    gBeaconDownloadControl.mBeaconDownload->mDataBuffer = dataBuffer;
    gBeaconDownloadControl.mBeaconDownload->mChunkCount = 0;
    gBeaconDownloadControl.mBeaconDownload->mReceivedChunkCount = 0;
    gBeaconDownloadControl.mBeaconDownload->mEventCallback = eventCallback;
    gBeaconDownloadControl.mBeaconDownload->mChannelCursor = BEACON_CHANNEL_ROTATING_BASE;
    gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk = 0;
    gBeaconDownloadControl.mBeaconDownload->mLinkLevel = -1;
    return StartBeaconRadio();
}

void ResetBeaconDownload(UserGameInfo *info) {
    s32 i;

    gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk = 0;
    gBeaconDownloadControl.mBeaconDownload->mReceiveState = BEACON_RECEIVE_COLLECTING;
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
                gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_RESTARTED);
            }
        } else {
            return 0;
        }
    }
    if (info->mChunkIndex == BEACON_CHUNK_INDEX_INFO) {
        MIi_CpuCopy32(info->mChunkData, gBeaconDownloadControl.mBeaconDownload->mInfoChunk, 0x68);
        gBeaconDownloadControl.mBeaconDownload->mHasInfoChunk = 1;
    } else {
        gBeaconDownloadControl.mBeaconDownload->mChunkIndex = info->mChunkIndex;
        if (info->mChunkIndex >= gBeaconDownloadControl.mBeaconDownload->mChunkCount) {
            if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
                gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
            }
            SetBeaconState(WH_SYSSTATE_ERROR);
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
                    gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_RECEIVED);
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
