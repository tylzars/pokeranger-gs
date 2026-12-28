#include "types.h"
#include "code_02086264.h"
#include "code_020846d0.h"
#include "cache_flush_and_invalidate.h"

int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 destBitmap,
                         u16 port, u16 prio) {
    u16 ok = 1;
    WMStatus *st = GetSystemWork()->st;
    int result = WMi_CheckStateEx(2, 9, 10);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&st->mOwnMemberIndex, 2);
    if (st->mOwnMemberIndex == 0) {
        DC_InvalidateRange(&st->mConnectedChildren, 2);
        ok = st->mConnectedChildren;
        DC_InvalidateRange(&st->mMpReadyBitmap, 2);
    }
    if (sendData == 0) {
        return 6;
    }
    if (ok == 0) {
        return 7;
    }
    DC_InvalidateRange(&st->mMpSendData, 2);
    if (sendData == st->mMpSendData) {
        return 6;
    }
    if (size > 0x200) {
        return 6;
    }
    if (size == 0) {
        return 6;
    }
    DC_StoreRange(sendData, size);
    result = WMi_SendCommand(0xf, 7, sendData, size, destBitmap, port, prio, callback, arg);
    if (result == 0) {
        result = 2;
    }
    return result;
}
