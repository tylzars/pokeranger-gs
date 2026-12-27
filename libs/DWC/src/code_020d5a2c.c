#include "code_020d5a2c.h"
#include "code_020861fc.h"
#include "code_020d56fc.h"

s32 WhStartParentMp(void) {
    struct WirelessHelperWork *work;
    s32 result;

    if ((u32) (gWirelessHelperGlobals.mWork->mSysState - 4) <= 2) {
        return 1;
    }
    WhSetSysState(4);
    work = gWirelessHelperGlobals.mWork;
    result = WM_StartMP(WhStartParentMpCallback, (u32) work->mReceiveBuffer, (u16) work->mReceiveBufferSize,
                        (u32) work->mSendBuffer, (u16) work->mSendBufferSize, 1);
    if (result == 2) {
        return 1;
    }
    WhSetError(result);
    return 0;
}

void WhStartParentMpCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(9);
        return;
    }
    switch (message->mState) {
        case 0xa:
            if (gWirelessHelperGlobals.mWork->mConnectMode == 2 && gWirelessHelperGlobals.mWork->mSysState != 4 &&
                gWirelessHelperGlobals.mWork->mSysState == 6) {
                return;
            }
            WhSetSysState(4);
            break;
        case 0xb:
        case 0xc:
        case 0xd:
            break;
    }
}
