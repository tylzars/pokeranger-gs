#include "access_point_wifi_callback.h"
#include "cpu_byte_fill_copy.h"
#include "access_point_phase_get.h"
#include "access_point_connect.h"
#include "access_point_join.h"
#include "access_point_beacons.h"
#include "access_point_disconnect.h"
#include "access_point_manager.h"
#include "nintendo_ssid_check.h"

void DWCi_AC_CallBackWCM(WifiReportArgument *notice) {
    ACWORK *work;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    if (notice->mNotify == WIFI_NOTIFY_CONNECT_REQUEST) {
        if (notice->mResult != WIFI_REPORT_SUCCEEDED) {
            switch (notice->mReportCode) {
                case WIFI_REPORT_CODE_RETRY_AUTH_FALLBACK:
                    work->mConnectResult = AUTO_CONNECT_RESULT_RETRY_AUTH_FALLBACK;
                    break;
                case WIFI_REPORT_CODE_ERROR_51100:
                    work->mConnectResult = AUTO_CONNECT_RESULT_ERROR_51100;
                    break;
                case WIFI_REPORT_CODE_ERROR_51200:
                    work->mConnectResult = AUTO_CONNECT_RESULT_ERROR_51200;
                    break;
                default:
                    work->mConnectResult = AUTO_CONNECT_RESULT_OTHER;
                    break;
            }
        }
    } else if (notice->mNotify == WIFI_NOTIFY_SEARCH_FOUND) {
        DWCi_AC_GetBeacon(notice->mBssDesc);
    }
}

u32 DWCi_AC_ConnectAP(void) {
    u32 phase;
    ACWORK *work;

    phase = DWCi_AC_GetPhase();
    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    switch (phase) {
        case AC_PHASE_CONNECT_START:
            phase = ConnectStart(work);
            break;
        case AC_PHASE_CONNECT_AP:
            phase = ConnectAP(work);
            break;
    }
    return phase;
}

u32 ConnectStart(ACWORK *work) {
    WMBssDesc *bssDesc;

    bssDesc = &work->mBssDesc[work->mConnectNo];
    work->mConnectApType = GetConnectType(work);
    MI_CpuFill8(&work->mWepKey, 0, sizeof(WCMWepDesc));
    if (FillApWepKey(work, work->mConnectApType, &work->mWepKey) != 0) {
        work->mAuthMode = 1;
        if (((bssDesc->mCapaInfo >> 4) & 1) == 0) {
            work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_ERROR_51100;
            return AC_PHASE_CONNECT_RETRY;
        }
        if (work->mConnectApType == AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID && bssDesc->mSsid[9] == 0) {
            work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_ERROR_51100;
            return AC_PHASE_CONNECT_RETRY;
        }
    } else {
        work->mAuthMode = 0;
        if (((bssDesc->mCapaInfo >> 4) & 1) == 1) {
            work->mFindList[work->mConnectNo].mState = AUTO_CONNECT_FIND_ERROR_51100;
            return AC_PHASE_CONNECT_RETRY;
        }
    }
    work->mCount = 0;
    work->mConnectResult = AUTO_CONNECT_RESULT_NONE;
    return AC_PHASE_CONNECT_AP;
}
