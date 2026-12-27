#include "code_02086404.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"
#include "code_020864a4.h"

s32 WM_StartDCF(WirelessMessageCallback callback, void *recvBuf, u32 recvBufSize) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;

    work = GetSystemWork();
    result = WMi_CheckStateEx(1, 8);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&work->st->mDcfFlag, 4);
    if (work->st->mDcfFlag == 1) {
        return 3;
    }
    if (recvBufSize < 0x10) {
        return 6;
    }
    if (recvBuf == 0) {
        return 6;
    }
    DC_StoreRange(recvBuf, recvBufSize);
    WMi_SetCallbackTable(0x11, callback);
    sendResult = WMi_SendCommand(0x11, 2, (s32) recvBuf, recvBufSize);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}

asm void MI_CpuCopy8(const void *src, void *dest, u32 size);
WMArm9Buf *GetSystemWork(void);
void DC_StoreRange(const void *addr, u32 size);

s32 WM_SetDCFData(WirelessMessageCallback callback, const void *destAdr, void *sendData, u16 sendDataSize) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;
    u32 address[2];

    work = GetSystemWork();
    result = WMi_CheckStateEx(1, 0xb);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&work->st->mDcfFlag, 4);
    if (work->st->mDcfFlag == 0) {
        return 3;
    }
    if (sendDataSize > 0x5e4) {
        return 6;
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

int WMi_SendCommand(u32 id, u16 paramNum, ...);
void DC_InvalidateRange(void *addr, u32 size);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
WMArm9Buf *GetSystemWork(void);
int WMi_CheckStateEx(int paramNum, ...);

s32 WM_EndDCF(WirelessMessageCallback callback) {
    WMArm9Buf *work;
    s32 result;
    s32 sendResult;

    work = GetSystemWork();
    result = WMi_CheckStateEx(1, 0xb);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&work->st->mDcfFlag, 4);
    if (work->st->mDcfFlag == 0) {
        return 3;
    }
    WMi_SetCallbackTable(0x13, callback);
    sendResult = WMi_SendCommand(0x13, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
