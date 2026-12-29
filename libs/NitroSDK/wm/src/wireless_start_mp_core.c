#include "wireless_start_mp_core.h"
#include "cache_flush_and_invalidate.h"
#include "wireless_command_messaging.h"
#include "indication_and_port_callbacks.h"
#include "mi_memory.h"
#include "processor_copy_and_fill_loops.h"

int WMi_StartMP(WirelessMessageCallback cb, u32 recvBuf, int recvBufSize, u32 sendBuf, u16 sendBufSize, void *param) {
    WMArm9Buf *work = GetSystemWork();
    WMStatus *st = work->st;
    struct {
        u16 mCommandId;
        u16 pad_02;
        u32 mParams[15];
    } buf;
    int result = WMi_CheckStateEx(2, WIRELESS_UNIT_STATE_PARENT_STARTED, WIRELESS_UNIT_STATE_CHILD_CONNECTED);
    if (result != WIRELESS_RESULT_SUCCEEDED) {
        return result;
    }
    DC_InvalidateRange(&st->mOwnMemberIndex, 2);
    DC_InvalidateRange(&st->mPwrMgtMode, 2);
    if (st->mOwnMemberIndex != 0 && st->mPwrMgtMode != 1) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    DC_InvalidateRange(&st->mMpFlag, 4);
    if (st->mMpFlag == 1) {
        return WIRELESS_RESULT_BAD_PHASE;
    }
    if (recvBufSize & 0x3f) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    if (sendBufSize & 0x1f) {
        return WIRELESS_RESULT_BAD_INPUT;
    }
    DC_InvalidateRange(&st->mSkipSizeCheck, 2);
    if (st->mSkipSizeCheck == 0) {
        if (recvBufSize < WM_GetMPReceiveBufferSize()) {
            return WIRELESS_RESULT_BAD_INPUT;
        }
        if (sendBufSize < WM_GetMPSendBufferSize()) {
            return WIRELESS_RESULT_BAD_INPUT;
        }
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_BEGIN_EXCHANGE, cb);
    MIi_CpuClear32(0, &buf, 0x40);
    buf.mCommandId = WIRELESS_REQUEST_BEGIN_EXCHANGE;
    buf.mParams[0] = recvBuf;
    buf.mParams[1] = (u32) recvBufSize >> 1;
    buf.mParams[2] = sendBuf;
    buf.mParams[3] = sendBufSize;
    MIi_CpuClear32(0, &buf.mParams[4], 0x1c);
    MIi_CpuCopy32(param, &buf.mParams[11], 0x10);
    result = WMi_SendCommandDirect(&buf, 0x40);
    if (result == WIRELESS_RESULT_SUCCEEDED) {
        result = WIRELESS_CALL_QUEUED;
    }
    return result;
}
