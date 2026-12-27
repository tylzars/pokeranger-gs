#include "code_02086158.h"
#include "code_02085fe8.h"
#include "mi_memory.h"

s32 WM_StartMPEx(WirelessMessageCallback callback, s32 recvBuf, s32 recvBufSize, u8 *sendBuf, u16 sendBufSize, u16 mpFreq, u16 defaultRetryCount, s32 minPollBmpMode, s32 singlePacketMode, s32 fixFreqMode,
                 s32 ignoreFatalError) {
    struct MpStartParam b8;

    MIi_CpuClear32(0, &b8, 0x10);
    b8.mMask = 0x1e03;
    b8.mMinMpFrequency = mpFreq;
    b8.mDefaultRetryCount = defaultRetryCount;
    b8.mMinPollBmpMode = minPollBmpMode;
    b8.mMpFrequency = mpFreq;
    b8.mSinglePacketMode = singlePacketMode;
    b8.mIgnoreFatalError = ignoreFatalError;
    if (fixFreqMode != 0 && mpFreq != 0) {
        b8.mMask |= 4;
        b8.mFixedFrequency = mpFreq;
    }
    return WMi_StartMP(callback, recvBuf, recvBufSize, (s32) sendBuf, sendBufSize, &b8);
}
