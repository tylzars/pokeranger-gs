#include "beacon.h"
#include "os.h"
#include "wm.h"
#include "wm_wireless.h"
#include "Commu/Wireless/WhFunctions.h"

void ReceiveBeaconInitReply(struct WirelessMessage *message) {
    s32 result;

    if (message->mResultCode != 0) {
        SetBeaconError(message->mResultCode);
        SetBeaconState(WH_SYSSTATE_FATAL);
        return;
    }
    result = WM_SetIndCallback(ReceiveBeaconIndication);
    if (result != 0) {
        SetBeaconError(result);
        SetBeaconState(WH_SYSSTATE_FATAL);
        return;
    }
    SetBeaconState(WH_SYSSTATE_IDLE);
    gBeaconDownloadControl.mRadioInitialized = 1;
    StartBeaconSearch();
}

s32 StopBeaconRadio(void) {
    if (gBeaconDownloadControl.mBeaconDownload->mState != WH_SYSSTATE_IDLE) {
        OS_Terminate();
    }
    SetBeaconState(WH_SYSSTATE_BUSY);
    if (WM_End(ReceiveBeaconEndReply) != WIRELESS_CALL_QUEUED) {
        SetBeaconState(WH_SYSSTATE_ERROR);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
        }
        return 0;
    }
    return 1;
}

s32 StopBeaconDownload(void) {
    if (gBeaconDownloadControl.mBeaconDownload->mState == WH_SYSSTATE_IDLE) {
        return StopBeaconRadio();
    }
    return ResetBeaconRadio();
}
