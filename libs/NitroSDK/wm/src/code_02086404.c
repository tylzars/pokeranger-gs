#include "code_02086404.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"
#include "code_020864a4.h"
#include "code_02079d64.h"

s32 WM_StartDCF(WirelessMessageCallback callback, void *recvBuf, u32 recvBufSize) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;

    work = GetSystemWork();
    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_CHILD_CONNECTED);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&work->st->mDcfFlag, 4);
    if (work->st->mDcfFlag == 1) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    if (recvBufSize < 0x10) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (recvBuf == 0) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    DC_StoreRange(recvBuf, recvBufSize);
    WMi_SetCallbackTable(WIRELESS_REQUEST_BEGIN_FRAME_MODE, callback);
    sendResult = WMi_SendCommand(WIRELESS_REQUEST_BEGIN_FRAME_MODE, 2, (s32) recvBuf, recvBufSize);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}

s32 WM_SetDCFData(WirelessMessageCallback callback, const void *destAdr, void *sendData, u16 sendDataSize) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;
    u32 address[2];

    work = GetSystemWork();
    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_CHILD_WITH_DCF);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&work->st->mDcfFlag, 4);
    if (work->st->mDcfFlag == 0) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    if (sendDataSize > 0x5e4) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    DC_StoreRange(sendData, sendDataSize);
    WMi_SetCallbackTable(WIRELESS_REQUEST_QUEUE_FRAME_DATA, callback);
    MI_CpuCopy8(destAdr, address, 6);
    sendResult = WMi_SendCommand(WIRELESS_REQUEST_QUEUE_FRAME_DATA, 4, address[0], address[1], sendData, sendDataSize);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}

s32 WM_EndDCF(WirelessMessageCallback callback) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;

    work = GetSystemWork();
    result = WMi_CheckStateEx(1, WIRELESS_UNIT_STATE_CHILD_WITH_DCF);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&work->st->mDcfFlag, 4);
    if (work->st->mDcfFlag == 0) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_STOP_FRAME_MODE, callback);
    sendResult = WMi_SendCommand(WIRELESS_REQUEST_STOP_FRAME_MODE, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
