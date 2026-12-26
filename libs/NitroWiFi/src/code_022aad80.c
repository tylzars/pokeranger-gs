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
    s32 a;
    s32 b;

    WCM_UpdateOption(option);
    gWcmWork->mScanExParam.mScanBuf = gWcmWork->mRecvBuf;
    gWcmWork->mScanExParam.mScanBufSize = 0x400;
    gWcmWork->mScanExParam.mChannelList = (1 << WcmGetNextScanChannel(0)) >> 1;
    a = gWcmWork->mMaxScanTime;
    if (a == 0) {
        a = WM_GetDispersionScanPeriod();
    }
    gWcmWork->mScanExParam.mMaxChannelTime = a;
    gWcmWork->mScanExParam.mScanType = (gWcmWork->mOption & 0x300000) != 0x300000;
    if (bssid == NULL) {
        MI_CpuCopy8(WCM_Bssid_Any, gWcmWork->mScanExParam.mBssid, 6);
    } else {
        MI_CpuCopy8(bssid, gWcmWork->mScanExParam.mBssid, 6);
    }
    if (essid == NULL || essid == WCM_Essid_Any) {
        MI_CpuCopy8(WCM_Essid_Any, gWcmWork->mScanExParam.mSsid, sizeof(gWcmWork->mScanExParam.mSsid));
        gWcmWork->mScanExParam.mSsidLength = 0;
    } else {
        MI_CpuCopy8(essid, gWcmWork->mScanExParam.mSsid, sizeof(gWcmWork->mScanExParam.mSsid));
        for (b = 0; b < 0x20; b++) {
            if (*essid == 0) {
                break;
            }
            essid++;
        }
        gWcmWork->mScanExParam.mSsidLength = b;
    }
    gWcmWork->mScanCount = 0;
}
