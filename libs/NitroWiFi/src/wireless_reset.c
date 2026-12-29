#include "wireless_reset.h"
#include "wireless_state_connection_and_data_requests.h"
#include "option_init_and_notify.h"
#include "wireless_request_callbacks.h"
#include "scan_parameter_edit.h"
#include "code_0226d6a4.h"

void WcmWmReset(void) {
    WCMWork *work;

    work = gWcmWork;
    if (work->mResetting != 0) {
        return;
    }
    work->mResetting = 1;
    if (WM_Reset(WcmWmcbReset) == 2) {
        return;
    }
    WcmSetPhase(WIFI_LINK_PHASE_FAILED);
    WcmNotify(WIFI_REPORT_UNRECOVERABLE, 0, 0, 0x610);
}
