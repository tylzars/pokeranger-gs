#include "code_020d05fc.h"
#include "code_020792f0.h"

void SetBeaconState(s32 a0);
extern struct BeaconDownloadControl data_ov027_020eac80;
s32 InitBeaconRadio(void);

void ReceiveBeaconEndReply(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        SetBeaconState(0xa);
        return;
    }
    SetBeaconState(0);
    if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
        data_ov027_020eac80.mBeaconDownload->mEventCallback(3);
    }
}

s32 StartBeaconRadio(void) {
    data_ov027_020eac80.mBeaconDownload->mErrorCode = 0;
    data_ov027_020eac80.mRadioInitialized = 0;
    return InitBeaconRadio() != 0;
}

void ReceiveBeaconIndication(struct WirelessMessage *message) {
    if (message->mResultCode != 8) {
        return;
    }
    SetBeaconState(9);
    if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
        data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
    }
    OS_Terminate();
}
