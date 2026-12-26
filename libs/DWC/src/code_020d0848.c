#include "code_020d0848.h"
#include "code_02079c48.h"

extern struct BeaconDownloadControl data_ov027_020eac80;
void func_ov027_020d00c0(s32 a0);
s32 func_ov027_020d0648(void);
void func_ov027_020d0140(s32 a0);
s32 func_ov027_020d0770(void);

void func_ov027_020d0848(struct WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        func_ov027_020d00c0(9);
        func_ov027_020d0140(a0->mResultCode);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return;
    }
    func_ov027_020d00c0(1);
    func_ov027_020d0770();
}

s32 func_ov027_020d08a4(u8 *a0, void (*a1)(s32), u32 a2) {
    data_ov027_020eac80.mBeaconDownload = (struct BeaconDownload *) ((a2 + 0x1f) & ~0x1f);
    data_ov027_020eac80.mBeaconDownload->mState = 0;
    data_ov027_020eac80.mBeaconDownload->mReceiveState = 1;
    data_ov027_020eac80.mBeaconDownload->mDataBuffer = a0;
    data_ov027_020eac80.mBeaconDownload->mChunkCount = 0;
    data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount = 0;
    data_ov027_020eac80.mBeaconDownload->mEventCallback = a1;
    data_ov027_020eac80.mBeaconDownload->mChannelCursor = 0x10;
    data_ov027_020eac80.mBeaconDownload->mHasInfoChunk = 0;
    data_ov027_020eac80.mBeaconDownload->mLinkLevel = -1;
    return func_ov027_020d0648();
}

void func_ov027_020d093c(UserGameInfo *a0) {
    s32 i;

    data_ov027_020eac80.mBeaconDownload->mHasInfoChunk = 0;
    data_ov027_020eac80.mBeaconDownload->mReceiveState = 3;
    data_ov027_020eac80.mBeaconDownload->mChecksum = a0->mUnk_00_h;
    data_ov027_020eac80.mBeaconDownload->mDataSize = a0->mDataSize;
    data_ov027_020eac80.mBeaconDownload->mChunkCount = (data_ov027_020eac80.mBeaconDownload->mDataSize - 1) / 0x68 + 1;
    data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount = 0;
    data_ov027_020eac80.mBeaconDownload->mMismatchCount = 0;
    for (i = 0; i < data_ov027_020eac80.mBeaconDownload->mChunkCount; i++) {
        data_ov027_020eac80.mBeaconDownload->mChunkReceived[i] = 0;
    }
}

s32 func_ov027_020d0a0c(UserGameInfo *a0) {
    if (data_ov027_020eac80.mBeaconDownload->mChecksum != a0->mUnk_00_h ||
        data_ov027_020eac80.mBeaconDownload->mDataSize != a0->mDataSize) {
        if (data_ov027_020eac80.mBeaconDownload->mMismatchCount++ >= 0x10) {
            func_ov027_020d093c(a0);
            if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
                data_ov027_020eac80.mBeaconDownload->mEventCallback(5);
            }
        } else {
            return 0;
        }
    }
    if (a0->mChunkIndex == 0xffff) {
        MIi_CpuCopy32(a0->mUnk_08_b, data_ov027_020eac80.mBeaconDownload->mInfoChunk, 0x68);
        data_ov027_020eac80.mBeaconDownload->mHasInfoChunk = 1;
    } else {
        data_ov027_020eac80.mBeaconDownload->mChunkIndex = a0->mChunkIndex;
        if (a0->mChunkIndex >= data_ov027_020eac80.mBeaconDownload->mChunkCount) {
            if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
                data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
            }
            func_ov027_020d00c0(9);
        }
        if (data_ov027_020eac80.mBeaconDownload->mChunkReceived[a0->mChunkIndex] == 0) {
            data_ov027_020eac80.mBeaconDownload->mChunkReceived[a0->mChunkIndex] = 1;
            if (a0->mChunkIndex == data_ov027_020eac80.mBeaconDownload->mChunkCount - 1) {
                MIi_CpuCopy32(a0->mUnk_08_b, data_ov027_020eac80.mBeaconDownload->mDataBuffer + a0->mChunkIndex * 0x68,
                              data_ov027_020eac80.mBeaconDownload->mDataSize - a0->mChunkIndex * 0x68);
            } else {
                MIi_CpuCopy32(a0->mUnk_08_b, data_ov027_020eac80.mBeaconDownload->mDataBuffer + a0->mChunkIndex * 0x68, 0x68);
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

s32 func_ov027_020d0c00(void) {
    return data_ov027_020eac80.mBeaconDownload->mReceivedChunkCount;
}

s32 func_ov027_020d0c18(void) {
    return data_ov027_020eac80.mBeaconDownload->mChunkCount;
}

s32 func_ov027_020d0c30(void) {
    return data_ov027_020eac80.mBeaconDownload->mLinkLevel;
}

s32 func_ov027_020d0c48(void) {
    return 0x1400;
}

char *func_ov027_020d0c50(void) {
    return data_ov027_020eac80.mBeaconDownload->mHasInfoChunk != 0 ? data_ov027_020eac80.mBeaconDownload->mInfoChunk : NULL;
}
