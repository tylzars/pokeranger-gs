#include "code_020d070c.h"
#include "code_020792f0.h"
#include "code_02085048.h"
#include "code_020858dc.h"

s32 ResetBeaconRadio(void);
extern struct BeaconDownloadControl gBeaconDownloadControl;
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
    gBeaconDownloadControl.mRadioInitialized = 1;
    StartBeaconSearch();
}

s32 StopBeaconRadio(void) {
    if (gBeaconDownloadControl.mBeaconDownload->mState != 1) {
        OS_Terminate();
    }
    SetBeaconState(3);
    if (WM_End(ReceiveBeaconEndReply) != 2) {
        SetBeaconState(9);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
        }
        return 0;
    }
    return 1;
}

s32 StopBeaconDownload(void) {
    if (gBeaconDownloadControl.mBeaconDownload->mState == 1) {
        return StopBeaconRadio();
    }
    return ResetBeaconRadio();
}
