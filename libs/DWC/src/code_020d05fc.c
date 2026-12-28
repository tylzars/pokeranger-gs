#include "code_020d05fc.h"
#include "code_020792f0.h"
#include "code_020d00c0.h"
#include "ov027/code_020d00c0_ov027.h"
#include "main/code_02049d20.h"

void ReceiveBeaconEndReply(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        SetBeaconState(WH_SYSSTATE_FATAL);
        return;
    }
    SetBeaconState(WH_SYSSTATE_STOP);
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_ENDED);
    }
}

s32 StartBeaconRadio(void) {
    gBeaconDownloadControl.mBeaconDownload->mErrorCode = 0;
    gBeaconDownloadControl.mRadioInitialized = 0;
    return InitBeaconRadio() != 0;
}

void ReceiveBeaconIndication(struct WirelessMessage *message) {
    if (message->mResultCode != WIRELESS_RESULT_PIPE_ERROR) {
        return;
    }
    SetBeaconState(WH_SYSSTATE_ERROR);
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
    }
    OS_Terminate();
}
