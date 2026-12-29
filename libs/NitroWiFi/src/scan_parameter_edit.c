#include "scan_parameter_edit.h"
#include "wireless_connection_manager.h"
#include "option_init_and_notify.h"
#include "dispersion_scan_period.h"
#include "cpu_byte_fill_copy.h"

const u8 WCM_Bssid_Any[6] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff};
const u8 WCM_Essid_Any[32] = {
    0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff,
    0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff,
};

void WcmEditScanExParam(const void *bssid, const u8 *essid, u32 option) {
    s32 scanTime;
    s32 ssidLength;

    WCM_UpdateOption(option);
    gWcmWork->mScanExParam.mScanBuf = gWcmWork->mRecvBuf;
    gWcmWork->mScanExParam.mScanBufSize = WIRELESS_SCAN_BUFFER_MAX_SIZE;
    gWcmWork->mScanExParam.mChannelList = (1 << WcmGetNextScanChannel(0)) >> 1;
    scanTime = gWcmWork->mMaxScanTime;
    if (scanTime == 0) {
        scanTime = WM_GetDispersionScanPeriod();
    }
    gWcmWork->mScanExParam.mMaxChannelTime = scanTime;
    gWcmWork->mScanExParam.mScanType = (gWcmWork->mOption & 0x300000) != WIFI_LINK_OPTION_SCAN_TYPE_0;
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
        for (ssidLength = 0; ssidLength < 0x20; ssidLength++) {
            if (*essid == 0) {
                break;
            }
            essid++;
        }
        gWcmWork->mScanExParam.mSsidLength = ssidLength;
    }
    gWcmWork->mScanCount = 0;
}
