#include "parent_start_state_callback.h"
#include "wireless_scan_and_connect.h"
#include "memory_copy_fill_and_search.h"
#include "session_connection_wait.h"
#include "parent_mp_start.h"
#include "data_send_and_link_state.h"
#include "Commu/Wireless/WhFunctions.h"

void WhStartParentCallbackTwin(struct WirelessMessage *message) {
    s32 resultCode;
    u16 aidBit;
    s32 (*disconnectedFunc)(...);
    s32 result;

    resultCode = message->mResultCode;
    aidBit = 1 << message->mLength;
    if (resultCode != 0) {
        WhSetError(resultCode);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return;
    }
    switch (message->mReplyState) {
        case WIRELESS_STATE_FORWARD_UNLESS_RESETTING:
            gWirelessHelperGlobals.mWork->mBeaconSentCount++;
            return;
        case WIRELESS_STATE_LINKED:
            if (gWirelessHelperGlobals.mWork->mRefusesChildren == 1 ||
                gWirelessHelperGlobals.mWork->mIsEntryClosed == 1 ||
                WhCountAids() >= gWirelessHelperGlobals.mWork->mMaxAidCount ||
                message->mPeerBytes[0] != GetSessionMode() || memcmp("DP", &message->mPeerBytes[1], 3) != 0) {
                result = WM_Disconnect(0, message->mLength);
                if (result == WIRELESS_CALL_QUEUED) {
                    return;
                }
                WhSetError(result);
                WhSetSysState(WH_SYSSTATE_ERROR);
                return;
            }
            gWirelessHelperGlobals.mWork->mAidBits |= aidBit;
            return;
        case WIRELESS_STATE_UNLINKED:
            gWirelessHelperGlobals.mWork->mAidBits &= ~(aidBit);
            disconnectedFunc = gWirelessHelperGlobals.mWork->mChildDisconnectedFunc;
            if (disconnectedFunc == 0) {
                return;
            }
            disconnectedFunc(message->mLength);
            return;
        case WIRELESS_STATE_SESSION_START:
            if (WhStartParentMp() != 0) {
                return;
            }
            WhSetSysState(WH_SYSSTATE_ERROR);
            return;
        case WIRELESS_STATE_SELF_DISCONNECTED:
            break;
    }
}
