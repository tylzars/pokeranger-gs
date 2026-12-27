#include "code_020d5894.h"
#include "code_02085d68.h"
#include "code_0208e2f0.h"
#include "code_020d56fc.h"
#include "code_020d2c04.h"
#include "code_020d5a2c.h"
#include "code_020d5d4c.h"

void WhStartParentCallbackTwin(struct WirelessMessage *message) {
    s32 resultCode;
    u16 aidBit;
    s32 (*disconnectedFunc)(...);
    s32 result;

    resultCode = message->mResultCode;
    aidBit = 1 << message->mLength;
    if (resultCode != 0) {
        WhSetError(resultCode);
        WhSetSysState(9);
        return;
    }
    switch (message->mReplyState) {
        case 2:
            gWirelessHelperGlobals.mWork->mBeaconSentCount++;
            return;
        case 7:
            if (gWirelessHelperGlobals.mWork->mRefusesChildren == 1 ||
                gWirelessHelperGlobals.mWork->mIsEntryClosed == 1 ||
                WhCountAids() >= gWirelessHelperGlobals.mWork->mMaxAidCount ||
                message->mPeerBytes[0] != GetSessionMode() || memcmp("DP", &message->mPeerBytes[1], 3) != 0) {
                result = WM_Disconnect(0, message->mLength);
                if (result == 2) {
                    return;
                }
                WhSetError(result);
                WhSetSysState(9);
                return;
            }
            gWirelessHelperGlobals.mWork->mAidBits |= aidBit;
            return;
        case 9:
            gWirelessHelperGlobals.mWork->mAidBits &= ~(aidBit);
            disconnectedFunc = gWirelessHelperGlobals.mWork->mChildDisconnectedFunc;
            if (disconnectedFunc == 0) {
                return;
            }
            disconnectedFunc(message->mLength);
            return;
        case 0:
            if (WhStartParentMp() != 0) {
                return;
            }
            WhSetSysState(9);
            return;
        case 0x1a:
            break;
    }
}
