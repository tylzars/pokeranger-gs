#include "nitro_wifi_wireless.h"
#include "nitro_wifi.h"
#include "dwc.h"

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
