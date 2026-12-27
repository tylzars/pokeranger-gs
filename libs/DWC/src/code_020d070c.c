#include "code_020d070c.h"
#include "code_020792f0.h"
#include "code_02085048.h"
#include "code_020858dc.h"

s32 ResetBeaconRadio(void);
extern struct BeaconDownloadControl data_ov027_020eac80;
void SetBeaconState(s32 a0);
s32 StartBeaconSearch(void);
void SetBeaconError(s32 a0);

void ReceiveBeaconInitReply(struct WirelessMessage *message) {
    s32 result;

    if (message->mResultCode != 0) {
        SetBeaconError(message->mResultCode);
        SetBeaconState(0xa);
        return;
    }
    result = WM_SetIndCallback(ReceiveBeaconIndication);
    if (result != 0) {
        SetBeaconError(result);
        SetBeaconState(0xa);
        return;
    }
    SetBeaconState(1);
    data_ov027_020eac80.mRadioInitialized = 1;
    StartBeaconSearch();
}

s32 StopBeaconRadio(void) {
    if (data_ov027_020eac80.mBeaconDownload->mState != 1) {
        OS_Terminate();
    }
    SetBeaconState(3);
    if (WM_End(ReceiveBeaconEndReply) != 2) {
        SetBeaconState(9);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return 0;
    }
    return 1;
}

s32 StopBeaconDownload(void) {
    if (data_ov027_020eac80.mBeaconDownload->mState == 1) {
        return StopBeaconRadio();
    }
    return ResetBeaconRadio();
}
