#include "code_02085720.h"
#include "code_02084568.h"
#include "code_020846d0.h"
#include "code_02085794.h"

s32 WM_Enable(WirelessMessageCallback callback) {
    return SendWmEnableRequest((s32(*)(...))((void (*)(...)) callback), 0);
}

s32 SendWmEnableRequest(s32 (*a0)(...), s32 a1) {
    s32 v1;
    WMArm9Buf *v2;
    s32 v3;

    v1 = WMi_CheckStateEx(1, 0);
    if (v1 != 0) {
        return v1;
    }
    WMi_SetCallbackTable(3, (WirelessMessageCallback) a0);
    v2 = GetSystemWork();
    v3 = WMi_SendCommand(3, 4, v2->mWM7, v2->st, v2->mMessageArea, a1);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
