#include "code_020d05fc.h"
#include "code_020792f0.h"

void SetBeaconState(s32 a0);
extern struct BeaconDownloadControl gBeaconDownloadControl;
s32 InitBeaconRadio(void);

void ReceiveBeaconEndReply(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        SetBeaconState(0xa);
        return;
    }
    SetBeaconState(0);
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(3);
    }
}

s32 StartBeaconRadio(void) {
    gBeaconDownloadControl.mBeaconDownload->mErrorCode = 0;
    gBeaconDownloadControl.mRadioInitialized = 0;
    return InitBeaconRadio() != 0;
}

void ReceiveBeaconIndication(struct WirelessMessage *message) {
    if (message->mResultCode != 8) {
        return;
    }
    SetBeaconState(9);
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
    }
    OS_Terminate();
}
