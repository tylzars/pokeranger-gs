#include "indication_and_port_callbacks.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_command_messaging.h"
#include "mac_address_getter.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wm_api.h"
#include "cpu_byte_fill_copy.h"
#include "processor_copy_and_fill_loops.h"
#include "data_and_key_sharing.h"

s32 WM_SetIndCallback(WirelessMessageCallback callback) {
    u32 enabled;
    s32 result;

    enabled = OS_DisableInterrupts();
    result = WMi_CheckInitialized();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        OS_RestoreInterrupts(enabled);
        return result;
    }
    GetSystemWork()->mIndicationCallback = callback;
    OS_RestoreInterrupts(enabled);
    return WIRELESS_RESULT_SUCCEEDED;
}

int WM_SetPortCallback(u32 port, WirelessMessageCallback callback, void *arg) {
    WMInd enabled;
    u32 savedInterrupts;
    int result;
    WMArm9Buf *work;
    if (callback != 0) {
        MI_CpuFill8(&enabled, 0, sizeof(enabled));
        enabled.id = WIRELESS_REQUEST_PORT_DATA;
        enabled.mResultCode = 0;
        enabled.mState = WIRELESS_STATE_PORT_INIT;
        enabled.mPort = port;
        enabled.mRecvBuf = 0;
        enabled.mData = 0;
        enabled.mLength = 0;
        enabled.mSeqNo = WIRELESS_SEQ_NO_NONE;
        enabled.mArg = arg;
        enabled.mAid = 0;
        OS_GetMacAddress(enabled.mac);
    }
    savedInterrupts = OS_DisableInterrupts();
    result = WMi_CheckInitialized();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        OS_RestoreInterrupts(savedInterrupts);
        return result;
    }
    work = GetSystemWork();
    work->indCb[port] = callback;
    work->indArg[port] = arg;
    if (callback != 0) {
        enabled.mConnectedBitmap = WM_GetConnectedAIDs();
        enabled.mOwnIndex = WM_GetAID();
        callback((struct WirelessMessage *) &enabled);
    }
    OS_RestoreInterrupts(savedInterrupts);
    return WIRELESS_RESULT_SUCCEEDED;
}

// Copies the status area into statusBuf.
int WM_ReadStatus(void *statusBuf) {
    WMArm9Buf *work = GetSystemWork();
    int result = WMi_CheckInitialized();
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    if (statusBuf == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    DC_InvalidateRange(work->st, 2000);
    MIi_CpuCopyFast(work->st, statusBuf, 2000);
    return WIRELESS_RESULT_SUCCEEDED;
}

int WM_GetMPSendBufferSize(void) {
    WMArm9Buf *work = GetSystemWork();
    if (WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_STARTED, WIRELESS_UNIT_STATE_CHILD_CONNECTED) != 0) {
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
    u32 isParent, recvSize;
    if (WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_STARTED, WIRELESS_UNIT_STATE_CHILD_CONNECTED) != 0) {
        return 0;
    }
    DC_InvalidateRange(&work->st->mMpFlag, 4);
    if (work->st->mMpFlag == 1) {
        return 0;
    }
    DC_InvalidateRange(&work->st->mOwnMemberIndex, 2);
    isParent = work->st->mOwnMemberIndex == 0 ? 1 : 0;
    DC_InvalidateRange(&work->st->mMpRecvBufSize, 2);
    recvSize = work->st->mMpRecvBufSize;
    if (isParent == 1) {
        DC_InvalidateRange(&work->st->mMaxEntry, 2);
        return (((recvSize + 12) * work->st->mMaxEntry + 0x29) & ~0x1f) << 1;
    }
    return ((recvSize + 0x51) & ~0x1f) << 1;
}
