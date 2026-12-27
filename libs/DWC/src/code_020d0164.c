#include "code_020d0164.h"
#include "code_020792f0.h"

struct BeaconDownloadControl data_ov027_020eac80;

void SetBeaconState(s32 a0);
s32 StartBeaconScan(void);

s32 StartBeaconSearch(void) {
    if (data_ov027_020eac80.mBeaconDownload->mState == 4) {
        OS_Terminate();
    }
    SetBeaconState(2);
    *(u16 *) &data_ov027_020eac80.mBeaconDownload->mScanParam.mBssid[4] = 0xffff;
    *(u16 *) &data_ov027_020eac80.mBeaconDownload->mScanParam.mBssid[2] = 0xffff;
    *(u16 *) &data_ov027_020eac80.mBeaconDownload->mScanParam.mBssid[0] = 0xffff;
    if (StartBeaconScan() == 0) {
        SetBeaconState(9);
        if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
            data_ov027_020eac80.mBeaconDownload->mEventCallback(4);
        }
        return 0;
    }
    data_ov027_020eac80.mBeaconDownload->mReceiveState = 2;
    if (data_ov027_020eac80.mBeaconDownload->mEventCallback != NULL) {
        data_ov027_020eac80.mBeaconDownload->mEventCallback(0);
    }
    return 1;
}
