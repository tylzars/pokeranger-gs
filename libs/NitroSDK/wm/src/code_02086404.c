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
    result = WMi_CheckStateEx(1, 8);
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
    WMi_SetCallbackTable(0x11, callback);
    sendResult = WMi_SendCommand(0x11, 2, (s32) recvBuf, recvBufSize);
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
    result = WMi_CheckStateEx(1, 0xb);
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
    WMi_SetCallbackTable(0x12, callback);
    MI_CpuCopy8(destAdr, address, 6);
    sendResult = WMi_SendCommand(0x12, 4, address[0], address[1], sendData, sendDataSize);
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
    result = WMi_CheckStateEx(1, 0xb);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&work->st->mDcfFlag, 4);
    if (work->st->mDcfFlag == 0) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    WMi_SetCallbackTable(0x13, callback);
    sendResult = WMi_SendCommand(0x13, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
