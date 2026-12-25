#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c6d4.h"
#include "code_0226ccd0.h"
#include "code_02085554.h"
#include "code_022aa5b0.h"

// Values of WifiReportArgument.mReportCode that DWCi_AC_CallBackWCM turns into a connect result when a connect request
// did not succeed.
enum {
    WIFI_REPORT_CODE_RETRY_AUTH_FALLBACK = 0xd,
    WIFI_REPORT_CODE_ERROR_51100 = 0xf,
    WIFI_REPORT_CODE_ERROR_51200 = 0x11,
};

// Argument of DWCi_AC_CallBackWCM.
typedef struct WifiReportArgument {
    /* 00 */ s16 mNotify;
    /* 02 */ s16 mResult;
    /* 04 */ WMBssDesc *mBssDesc;
    /* 08 */ s32 mReportCode;
} WifiReportArgument;

enum {
    AUTO_CONNECT_FIND_FAILED = 1,
    AUTO_CONNECT_FIND_TEST_LINK_DOWN = 2,
    AUTO_CONNECT_FIND_ERROR_51100 = 3,
    AUTO_CONNECT_FIND_ERROR_51200,
};

enum {
    AUTO_CONNECT_RESULT_NONE,
    AUTO_CONNECT_RESULT_RETRY_AUTH_FALLBACK,
    AUTO_CONNECT_RESULT_ERROR_51100,
    AUTO_CONNECT_RESULT_ERROR_51200,
    AUTO_CONNECT_RESULT_OTHER,
};

enum {
    WIFI_REPORT_SUCCEEDED = 0,
    WIFI_REPORT_DECLINED = 1,
    WIFI_REPORT_UNRECOVERABLE = 7
};

enum {
    WIFI_NOTIFY_NONE = 0,
    WIFI_NOTIFY_STARTUP_REQUEST = 1,
    WIFI_NOTIFY_CLEANUP_REQUEST = 2,
    WIFI_NOTIFY_SCAN_START_REQUEST = 3,
    WIFI_NOTIFY_SCAN_STOP_REQUEST = 4,
    WIFI_NOTIFY_CONNECT_REQUEST = 5,
    WIFI_NOTIFY_DISCONNECT_REQUEST = 6,
    WIFI_NOTIFY_SEARCH_FOUND = 7,
    WIFI_NOTIFY_SCAN_ROUND = 8,
    WIFI_NOTIFY_TERMINATE_REQUEST = 9,
};

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_AC_CallBackWCM(WifiReportArgument *notice);
u32 DWCi_AC_ConnectAP(void);
u32 ConnectStart(ACWORK *work);

#ifdef __cplusplus
}
#endif
