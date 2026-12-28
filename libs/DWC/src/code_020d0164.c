#include "code_020d0164.h"
#include "code_020792f0.h"
#include "code_020d00c0.h"
#include "code_020d0234.h"
#include "code_020d05fc.h"
#include "main/code_02049d20.h"

struct BeaconDownloadControl gBeaconDownloadControl;

s32 StartBeaconSearch(void) {
    if (gBeaconDownloadControl.mBeaconDownload->mState == WH_SYSSTATE_CONNECTED) {
        OS_Terminate();
    }
    SetBeaconState(WH_SYSSTATE_SCANNING);
    *(u16 *) &gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[4] = 0xffff;
    *(u16 *) &gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[2] = 0xffff;
    *(u16 *) &gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[0] = 0xffff;
    if (StartBeaconScan() == 0) {
        SetBeaconState(WH_SYSSTATE_ERROR);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_FAILED);
        }
        return 0;
    }
    gBeaconDownloadControl.mBeaconDownload->mReceiveState = BEACON_RECEIVE_SEARCHING;
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(BEACON_DOWNLOAD_EVENT_SCANNING);
    }
    return 1;
}
