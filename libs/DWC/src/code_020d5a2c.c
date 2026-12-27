#include "code_020d5a2c.h"
#include "code_020861fc.h"
#include "code_020d56fc.h"

s32 WhStartParentMp(void) {
    struct WirelessHelperWork *v1;
    s32 v2;

    if ((u32) (gWirelessHelperGlobals.mWork->mSysState - 4) <= 2) {
        return 1;
    }
    WhSetSysState(4);
    v1 = gWirelessHelperGlobals.mWork;
    v2 = WM_StartMP(WhStartParentMpCallback, (u32) v1->mReceiveBuffer, (u16) v1->mReceiveBufferSize, (u32) v1->mSendBuffer,
                    (u16) v1->mSendBufferSize, 1);
    if (v2 == 2) {
        return 1;
    }
    WhSetError(v2);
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
