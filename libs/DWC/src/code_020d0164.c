#include "code_020d0164.h"
#include "code_020792f0.h"

struct BeaconDownloadControl data_ov027_020eac80;

void func_ov027_020d00c0(s32 a0);
s32 func_ov027_020d0234(void);

s32 func_ov027_020d0164(void) {
    if (data_ov027_020eac80.mBeaconDownload->mState == 4) {
        OS_Terminate();
    }
    func_ov027_020d00c0(2);
    *(u16 *) &data_ov027_020eac80.mBeaconDownload->mScanParam.mBssid[4] = 0xffff;
    *(u16 *) &data_ov027_020eac80.mBeaconDownload->mScanParam.mBssid[2] = 0xffff;
    *(u16 *) &data_ov027_020eac80.mBeaconDownload->mScanParam.mBssid[0] = 0xffff;
    if (func_ov027_020d0234() == 0) {
        func_ov027_020d00c0(9);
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
