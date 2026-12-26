#include "code_02085854.h"
#include "code_02084568.h"
#include "code_020846d0.h"
#include "code_02085720.h"

s32 WM_Initialize(void *workBuffer, WirelessMessageCallback callback, u16 dmaNo) {
    return func_0208587c(workBuffer, (s32(*)(...)) callback, dmaNo, 0);
}

s32 func_02085864(struct Unkov027_020d03acB *a0, void (*a1)(...), u16 a2, s32 a3) {
    s32 v1;

    v1 = 1;
    if (a3 == 0) {
        v1 |= 2;
    }
    return func_0208587c(a0, (s32(*)(...)) a1, a2, v1);
}

s32 func_0208587c(void *a0, s32 (*a1)(...), u16 a2, s32 a3) {
    s32 v1;
    struct Unk02085730Z *v2;
    s32 v3;

    v1 = WM_Init(a0, a2);
    if (v1 != 0) {
        return v1;
    }
    WMi_SetCallbackTable(0, (WirelessMessageCallback) a1);
    v2 = (struct Unk02085730Z *) ((void *) GetSystemWork());
    v3 = WMi_SendCommand(0, 4, v2->mUnk_00, v2->mUnk_04, v2->mUnk_10, a3);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
