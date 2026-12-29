#include "wireless_start_mp_ex_request.h"
#include "wireless_start_mp_core.h"
#include "mi_memory.h"

s32 WM_StartMPEx(WirelessMessageCallback callback, s32 recvBuf, s32 recvBufSize, u8 *sendBuf, u16 sendBufSize,
                 u16 mpFreq, u16 defaultRetryCount, s32 minPollBmpMode, s32 singlePacketMode, s32 fixFreqMode,
                 s32 ignoreFatalError) {
    struct MpStartParam startParam;

    MIi_CpuClear32(0, &startParam, 0x10);
    startParam.mMask = WIRELESS_MP_PARAM_FREQUENCIES | WIRELESS_MP_PARAM_MODE_OPTIONS;
    startParam.mMinMpFrequency = mpFreq;
    startParam.mDefaultRetryCount = defaultRetryCount;
    startParam.mMinPollBmpMode = minPollBmpMode;
    startParam.mMpFrequency = mpFreq;
    startParam.mSinglePacketMode = singlePacketMode;
    startParam.mIgnoreFatalError = ignoreFatalError;
    if (fixFreqMode != 0 && mpFreq != 0) {
        startParam.mMask |= WIRELESS_MP_PARAM_FIXED_FREQUENCY;
        startParam.mFixedFrequency = mpFreq;
    }
    return WMi_StartMP(callback, recvBuf, recvBufSize, (s32) sendBuf, sendBufSize, &startParam);
}
