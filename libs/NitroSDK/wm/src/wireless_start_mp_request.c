#include "wireless_start.h"
#include "mi.h"

int WM_StartMP(WirelessMessageCallback cb, u32 recvBuf, u32 recvBufSize, u32 sendBuf, u16 sendBufSize,
               u16 mpFrequency) {
    struct MpStartParam param;
    MIi_CpuClear32(0, &param, sizeof(param));
    param.mMask = WIRELESS_MP_PARAM_FREQUENCIES;
    param.mMinMpFrequency = mpFrequency;
    param.mMpFrequency = mpFrequency;
    return WMi_StartMP(cb, recvBuf, recvBufSize, sendBuf, sendBufSize, &param);
}
