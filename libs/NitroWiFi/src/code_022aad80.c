#include "code_022aad80.h"
#include "code_022a9fb4.h"
#include "code_022aaf18.h"
#include "code_020854c0.h"
#include "code_02079d64.h"

const u8 WCM_Bssid_Any[6] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff};
const u8 WCM_Essid_Any[32] = {
    0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff,
    0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff,
};

void WcmEditScanExParam(const void *bssid, const u8 *essid, u32 option) {
    s32 v1;

    WCM_UpdateOption(option);
    gWcmWork->mScanExParam.mScanBuf = gWcmWork->mRecvBuf;
    gWcmWork->mScanExParam.mScanBufSize = 0x400;
    gWcmWork->mScanExParam.mChannelList = (1 << WcmGetNextScanChannel(0)) >> 1;
    gWcmWork->mScanExParam.mMaxChannelTime =
        gWcmWork->mMaxScanTime != 0 ? gWcmWork->mMaxScanTime : WM_GetDispersionScanPeriod();
    gWcmWork->mScanExParam.mScanType = (gWcmWork->mOption & 0x300000) != 0x300000 ? 1 : 0;
    if (bssid == 0) {
        MI_CpuCopy8(WCM_Bssid_Any, gWcmWork->mScanExParam.mBssid, 6);
    } else {
        MI_CpuCopy8(bssid, gWcmWork->mScanExParam.mBssid, 6);
    }
    if (essid == 0 || essid == WCM_Essid_Any) {
        MI_CpuCopy8(WCM_Essid_Any, gWcmWork->mScanExParam.mSsid, 0x20);
        gWcmWork->mScanExParam.mSsidLength = 0;
    } else {
        MI_CpuCopy8(essid, gWcmWork->mScanExParam.mSsid, 0x20);
        for (v1 = 0; v1 < 0x20; v1++, essid++) {
            if (*essid == 0) {
                break;
            }
        }
        gWcmWork->mScanExParam.mSsidLength = v1;
    }
    gWcmWork->mScanCount = 0;
}
