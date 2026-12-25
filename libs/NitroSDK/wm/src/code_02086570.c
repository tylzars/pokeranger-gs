#include "code_02086570.h"

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void DC_InvalidateRange(void *addr, u32 size);
void WMi_SetCallbackTable(u32 id, WMCallback callback);
WMArm9Buf *func_02084ab0(void);
int WMi_CheckStateEx(int paramNum, ...);

s32 WM_EndDCF(WirelessMessageCallback a0) {
    WMArm9Buf *v1;
    s32 v2;
    s32 v3;

    v1 = func_02084ab0();
    v2 = WMi_CheckStateEx(1, 0xb);
    if (v2 != 0) {
        return v2;
    }
    DC_InvalidateRange(&v1->st->mUnk_010, 4);
    if (v1->st->mUnk_010 == 0) {
        return 3;
    }
    WMi_SetCallbackTable(0x13, a0);
    v3 = WMi_SendCommand(0x13, 0);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
