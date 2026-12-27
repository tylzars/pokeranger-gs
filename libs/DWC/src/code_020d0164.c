#include "code_020d0164.h"
#include "code_020792f0.h"
#include "code_020d00c0.h"
#include "code_020d0234.h"
#include "code_020d05fc.h"

struct BeaconDownloadControl gBeaconDownloadControl;

s32 StartBeaconSearch(void) {
    if (gBeaconDownloadControl.mBeaconDownload->mState == 4) {
        OS_Terminate();
    }
    SetBeaconState(2);
    *(u16 *) &gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[4] = 0xffff;
    *(u16 *) &gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[2] = 0xffff;
    *(u16 *) &gBeaconDownloadControl.mBeaconDownload->mScanParam.mBssid[0] = 0xffff;
    if (StartBeaconScan() == 0) {
        SetBeaconState(9);
        if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
            gBeaconDownloadControl.mBeaconDownload->mEventCallback(4);
        }
        return 0;
    }
    gBeaconDownloadControl.mBeaconDownload->mReceiveState = 2;
    if (gBeaconDownloadControl.mBeaconDownload->mEventCallback != NULL) {
        gBeaconDownloadControl.mBeaconDownload->mEventCallback(0);
    }
    return 1;
}
