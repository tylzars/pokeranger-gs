#include "wireless_start_mp_request.h"
#include "wireless_start_mp_core.h"
#include "mi_memory.h"
#include "wireless_start_mp_ex_request.h"

int WM_StartMP(WirelessMessageCallback cb, u32 recvBuf, u32 recvBufSize, u32 sendBuf, u16 sendBufSize,
               u16 mpFrequency) {
    struct MpStartParam param;
    MIi_CpuClear32(0, &param, sizeof(param));
    param.mMask = WIRELESS_MP_PARAM_FREQUENCIES;
    param.mMinMpFrequency = mpFrequency;
    param.mMpFrequency = mpFrequency;
    return WMi_StartMP(cb, recvBuf, recvBufSize, sendBuf, sendBufSize, &param);
}
