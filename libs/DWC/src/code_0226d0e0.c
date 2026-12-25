#include "code_0226d0e0.h"
#include "code_02079d64.h"

u32 func_ov004_0226d5b8(struct ACWORK *object, u32 type, WCMWepDesc *out);
u8 GetConnectType(ACWORK *work);
u8 func_ov004_0226c980(void);
u32 func_ov004_0226d2a8(ACWORK *work);
void *func_ov004_0226c8c8(u32 name);
void func_ov004_0226cb64(WMBssDesc *bssdesc);

void DWCi_AC_CallBackWCM(WifiReportArgument *notice) {
    ACWORK *work;

    work = func_ov004_0226c8c8(AC_MEM_WORK);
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
        func_ov004_0226cb64(notice->mBssDesc);
    }
}

u32 DWCi_AC_ConnectAP(void) {
    u32 phase;
    ACWORK *work;

    phase = func_ov004_0226c980();
    work = func_ov004_0226c8c8(AC_MEM_WORK);
    switch (phase) {
        case AC_PHASE_CONNECT_START:
            phase = ConnectStart(work);
            break;
        case AC_PHASE_CONNECT_AP:
            phase = func_ov004_0226d2a8(work);
            break;
    }
    return phase;
}

u32 ConnectStart(ACWORK *work) {
    WMBssDesc *bssDesc;

    bssDesc = &work->mBssDesc[work->mConnectNo];
    work->mConnectApType = GetConnectType(work);
    MI_CpuFill8(&work->mWepKey, 0, sizeof(WCMWepDesc));
    if (func_ov004_0226d5b8(work, work->mConnectApType, &work->mWepKey) != 0) {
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
