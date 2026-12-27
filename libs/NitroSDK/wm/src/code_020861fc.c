#include "code_020861fc.h"
#include "code_02085fe8.h"
#include "mi_memory.h"
#include "code_02086158.h"

int WM_StartMP(WirelessMessageCallback cb, u32 a, u32 b, u32 c, u16 e, u16 f) {
    struct MpStartParam t;
    MIi_CpuClear32(0, &t, sizeof(t));
    t.mMask = 3;
    t.mMinMpFrequency = f;
    t.mMpFrequency = f;
    return WMi_StartMP(cb, a, b, c, e, &t);
}
