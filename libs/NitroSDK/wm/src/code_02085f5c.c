#include "code_02085f5c.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"

WMArm9Buf *GetSystemWork(void);

s32 WM_DisconnectChildren(WirelessMessageCallback a0, s32 a1) {
    WMArm9Buf *v1;
    s32 v2;
    s32 v3;

    v1 = GetSystemWork();
    v2 = WMi_CheckStateEx(2, 7, 9);
    if (v2 != 0) {
        return v2;
    }
    DC_InvalidateRange(&v1->st->mConnectedChildren, 2);
    if ((v1->st->mConnectedChildren & a1 & 0xfffe) == 0) {
        return 7;
    }
    WMi_SetCallbackTable(0xd, a0);
    v3 = WMi_SendCommand(0xd, 1, a1);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
