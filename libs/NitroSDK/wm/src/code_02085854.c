#include "code_02085854.h"
#include "code_02084568.h"
#include "code_020846d0.h"
#include "code_02085720.h"

s32 WM_Initialize(void *workBuffer, WirelessMessageCallback callback, u16 dmaNo) {
    return SendWmInitializeRequest(workBuffer, (s32(*)(...)) callback, dmaNo, 0);
}

s32 InitializeWmWithFlags(void *a0, WirelessMessageCallback a1, u16 a2, s32 a3) {
    s32 v1;

    v1 = 1;
    if (a3 == 0) {
        v1 |= 2;
    }
    return SendWmInitializeRequest(a0, (s32(*)(...)) a1, a2, v1);
}

s32 SendWmInitializeRequest(void *a0, s32 (*a1)(...), u16 a2, s32 a3) {
    s32 v1;
    WMArm9Buf *v2;
    s32 v3;

    v1 = WM_Init(a0, a2);
    if (v1 != 0) {
        return v1;
    }
    WMi_SetCallbackTable(0, (WirelessMessageCallback) a1);
    v2 = GetSystemWork();
    v3 = WMi_SendCommand(0, 4, v2->mWM7, v2->st, v2->mMessageArea, a3);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
