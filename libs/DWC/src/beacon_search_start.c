#include "beacon_search_start.h"
#include "low_entropy_data_and_halt.h"
#include "beacon_search_state.h"
#include "beacon_scan.h"
#include "beacon_radio_start.h"
#include "Commu/Wireless/WhFunctions.h"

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
