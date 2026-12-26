#include "code_02085048.h"

void DC_InvalidateRange(void *addr, u32 size);
WMArm9Buf *GetSystemWork(void);
int WMi_CheckStateEx(int paramNum, ...);
asm void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
s32 WMi_CheckInitialized(void);
void OS_GetMacAddress(void *macAddress);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
asm void MI_CpuFill8(void *dest, u8 data, u32 size);
u16 WM_GetAID(void);
u16 WM_GetConnectedAIDs(void);

s32 WM_SetIndCallback(WirelessMessageCallback callback) {
    u32 e;
    s32 r;

    e = OS_DisableInterrupts();
    r = WMi_CheckInitialized();
    if (r != 0) {
        OS_RestoreInterrupts(e);
        return r;
    }
    GetSystemWork()->mUnk_0c8 = callback;
    OS_RestoreInterrupts(e);
    return 0;
}

int WM_SetPortCallback(u32 port, WirelessMessageCallback callback, void *arg) {
    WMInd enabled;
    u32 e;
    int r;
    WMArm9Buf *w;
    if (callback != 0) {
        MI_CpuFill8(&enabled, 0, sizeof(enabled));
        enabled.id = 0x82;
        enabled.mUnk_02 = 0;
        enabled.mUnk_04 = 0x19;
        enabled.mUnk_06 = port;
        enabled.mUnk_08 = 0;
        enabled.mUnk_0c = 0;
        enabled.mUnk_10 = 0;
        enabled.mUnk_1a = 0xffff;
        enabled.mUnk_1c = arg;
        enabled.mUnk_12 = 0;
        OS_GetMacAddress(enabled.mac);
    }
    e = OS_DisableInterrupts();
    r = WMi_CheckInitialized();
    if (r != 0) {
        OS_RestoreInterrupts(e);
        return r;
    }
    w = GetSystemWork();
    w->indCb[port] = callback;
    w->indArg[port] = arg;
    if (callback != 0) {
        enabled.mUnk_22 = WM_GetConnectedAIDs();
        enabled.mUnk_20 = WM_GetAID();
        callback((struct WirelessMessage *) &enabled);
    }
    OS_RestoreInterrupts(e);
    return 0;
}

// Copies the status area into statusBuf.
int WM_ReadStatus(void *statusBuf) {
    WMArm9Buf *work = GetSystemWork();
    int r = WMi_CheckInitialized();
    if (r != 0) {
        return r;
    }
    if (statusBuf == 0) {
        return 6;
    }
    DC_InvalidateRange(work->st, 2000);
    MIi_CpuCopyFast(work->st, statusBuf, 2000);
    return 0;
}

int WM_GetMPSendBufferSize(void) {
    WMArm9Buf *work = GetSystemWork();
    if (WMi_CheckStateEx(2, 7, 8) != 0) {
        return 0;
    }
    DC_InvalidateRange(&work->st->mMpFlag, 4);
    if (work->st->mMpFlag == 1) {
        return 0;
    }
    DC_InvalidateRange(&work->st->mMpMaxSendSize, 4);
    return (work->st->mMpMaxSendSize + 0x1f) & ~0x1f;
}

int WM_GetMPReceiveBufferSize(void) {
    WMArm9Buf *work = GetSystemWork();
    u32 r, t;
    if (WMi_CheckStateEx(2, 7, 8) != 0) {
        return 0;
    }
    DC_InvalidateRange(&work->st->mMpFlag, 4);
    if (work->st->mMpFlag == 1) {
        return 0;
    }
    DC_InvalidateRange(&work->st->mOwnMemberIndex, 2);
    r = work->st->mOwnMemberIndex == 0 ? 1 : 0;
    DC_InvalidateRange(&work->st->mMpRecvBufSize, 2);
    t = work->st->mMpRecvBufSize;
    if (r == 1) {
        DC_InvalidateRange(&work->st->mMaxEntry, 2);
        return (((t + 12) * work->st->mMaxEntry + 0x29) & ~0x1f) << 1;
    }
    return ((t + 0x51) & ~0x1f) << 1;
}
