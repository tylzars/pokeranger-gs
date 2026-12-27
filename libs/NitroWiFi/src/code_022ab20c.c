#include "code_022ab20c.h"
#include "code_022aad80.h"
#include "code_022aaf18.h"
#include "code_022ab1b0.h"
#include "code_0226d6a4.h"

void WcmWmcbIndication(struct WirelessMessage *callback) {
    if (callback->mResultCode == WIRELESS_RESULT_PIPE_ERROR && callback->mState == WIRELESS_STATE_EVENT_FATAL &&
        callback->mPort == 0x25) {
        switch (gWcmWork->mPhase) {
            case WIFI_LINK_PHASE_CONNECTING:
                WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                return;
            case WIFI_LINK_PHASE_CONNECTED:
            case WIFI_LINK_PHASE_ABORT_PENDING:
                WcmWmReset();
                return;
            case WIFI_LINK_PHASE_DISCONNECTING:
                WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                break;
        }
    }
}
