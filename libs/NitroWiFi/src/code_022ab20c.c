#include "code_022ab20c.h"
#include "code_022aad80.h"

void WcmSetPhase(u32 phase);
void func_ov004_022ab1b0(void);

void WcmWmcbIndication(WirelessMessage *callback) {
    if (callback->mResultCode == WIRELESS_RESULT_PIPE_ERROR && callback->mState == WIRELESS_STATE_EVENT_FATAL &&
        callback->mPort == 0x25) {
        switch (gWcmWork->mPhase) {
            case WIFI_LINK_PHASE_CONNECTING:
                WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                return;
            case WIFI_LINK_PHASE_CONNECTED:
            case WIFI_LINK_PHASE_ABORT_PENDING:
                func_ov004_022ab1b0();
                return;
            case WIFI_LINK_PHASE_DISCONNECTING:
                WcmSetPhase(WIFI_LINK_PHASE_ABORT_PENDING);
                break;
        }
    }
}
