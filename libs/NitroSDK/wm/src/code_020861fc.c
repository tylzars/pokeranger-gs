#include "code_020861fc.h"

asm void MIi_CpuClear32(u32 data, void *dest, u32 size);
int WMi_StartMP(WirelessMessageCallback cb, u32 a, int b, u32 c, u16 e, void *f);

int WM_StartMP(WirelessMessageCallback cb, u32 a, u32 b, u32 c, u16 e, u16 f) {
    Unk020861fc t;
    MIi_CpuClear32(0, &t, sizeof(t));
    t.mUnk_00 = 3;
    t.mUnk_04 = f;
    t.mUnk_06 = f;
    return WMi_StartMP(cb, a, b, c, e, &t);
}
