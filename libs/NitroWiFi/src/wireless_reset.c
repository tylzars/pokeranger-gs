#include "nitro_wifi_wireless.h"
#include "wm_wireless.h"
#include "nitro_wifi.h"
#include "dwc.h"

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
