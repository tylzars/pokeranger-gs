#include "code_02086404.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"
#include "code_020864a4.h"

WMArm9Buf *GetSystemWork(void);
void DC_StoreRange(const void *addr, u32 size);

s32 WM_StartDCF(WirelessMessageCallback a0, void *a1, u32 a2) {
    WMArm9Buf *v1;
    s32 v2;
    s32 v3;

    v1 = GetSystemWork();
    v2 = WMi_CheckStateEx(1, 8);
    if (v2 != 0) {
        return v2;
    }
    DC_InvalidateRange(&v1->st->mDcfFlag, 4);
    if (v1->st->mDcfFlag == 1) {
        return 3;
    }
    if (a2 < 0x10) {
        return 6;
    }
    if (a1 == 0) {
        return 6;
    }
    DC_StoreRange(a1, a2);
    WMi_SetCallbackTable(0x11, a0);
    v3 = WMi_SendCommand(0x11, 2, (s32) a1, a2);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}

int WMi_SendCommand(u32 id, u16 paramNum, ...);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);
int WMi_CheckStateEx(int paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
WMArm9Buf *GetSystemWork(void);
void DC_StoreRange(const void *addr, u32 size);
void DC_InvalidateRange(void *addr, u32 size);

s32 WM_SetDCFData(WirelessMessageCallback a0, const void *a1, void *a2, u16 a3) {
    WMArm9Buf *v1;
    s32 v2;
    s32 v3;
    u32 b0[2];

    v1 = GetSystemWork();
    v2 = WMi_CheckStateEx(1, 0xb);
    if (v2 != 0) {
        return v2;
    }
    DC_InvalidateRange(&v1->st->mDcfFlag, 4);
    if (v1->st->mDcfFlag == 0) {
        return 3;
    }
    if (a3 > 0x5e4) {
        return 6;
    }
    DC_StoreRange(a2, a3);
    WMi_SetCallbackTable(0x12, a0);
    MI_CpuCopy8(a1, b0, 6);
    v3 = WMi_SendCommand(0x12, 4, b0[0], b0[1], a2, a3);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void DC_InvalidateRange(void *addr, u32 size);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
WMArm9Buf *GetSystemWork(void);
int WMi_CheckStateEx(int paramNum, ...);

s32 WM_EndDCF(WirelessMessageCallback a0) {
    WMArm9Buf *v1;
    s32 v2;
    s32 v3;

    v1 = GetSystemWork();
    v2 = WMi_CheckStateEx(1, 0xb);
    if (v2 != 0) {
        return v2;
    }
    DC_InvalidateRange(&v1->st->mDcfFlag, 4);
    if (v1->st->mDcfFlag == 0) {
        return 3;
    }
    WMi_SetCallbackTable(0x13, a0);
    v3 = WMi_SendCommand(0x13, 0);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
