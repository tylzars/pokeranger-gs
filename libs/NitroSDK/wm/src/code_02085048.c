#include "code_02085048.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"
#include "code_020790cc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wm_api.h"

asm void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
asm void MI_CpuFill8(void *dest, u8 data, u32 size);

s32 WM_SetIndCallback(WirelessMessageCallback callback) {
    u32 e;
    s32 r;

    e = OS_DisableInterrupts();
    r = WMi_CheckInitialized();
    if (r != 0) {
        OS_RestoreInterrupts(e);
        return r;
    }
    GetSystemWork()->mIndicationCallback = callback;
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
        enabled.mResultCode = 0;
        enabled.mState = 0x19;
        enabled.mPort = port;
        enabled.mRecvBuf = 0;
        enabled.mData = 0;
        enabled.mLength = 0;
        enabled.mSeqNo = 0xffff;
        enabled.mArg = arg;
        enabled.mAid = 0;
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
        enabled.mConnectedBitmap = WM_GetConnectedAIDs();
        enabled.mOwnIndex = WM_GetAID();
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
