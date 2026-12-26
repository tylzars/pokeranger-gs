#include "code_02086158.h"
#include "code_02085fe8.h"
#include "mi_memory.h"

s32 WM_StartMPEx(WirelessMessageCallback a0, s32 a1, s32 a2, u8 *a3, u16 a4, u16 a5, u16 a6, s32 a7, s32 a8, s32 a9,
                 s32 a10) {
    struct MpStartParam b8;

    MIi_CpuClear32(0, &b8, 0x10);
    b8.mMask = 0x1e03;
    b8.mUnk_04 = a5;
    b8.mDefaultRetryCount = a6;
    b8.mMinPollBmpMode = a7;
    b8.mUnk_06 = a5;
    b8.mSinglePacketMode = a8;
    b8.mIgnoreFatalError = a10;
    if (a9 != 0 && a5 != 0) {
        b8.mMask |= 4;
        b8.mFixedFrequency = a5;
    }
    return WMi_StartMP(a0, a1, a2, (s32) a3, a4, &b8);
}
