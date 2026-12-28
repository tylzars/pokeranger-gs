#include "code_020d070c.h"
#include "code_020792f0.h"
#include "code_02085048.h"
#include "code_020858dc.h"
#include "code_020d00c0.h"
#include "code_020d0164.h"
#include "ov027/code_020d00c0_ov027.h"
#include "main/code_02049d20.h"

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
