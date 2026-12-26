#include "code_020d00c0.h"

extern struct BeaconDownloadControl data_ov027_020eac80;

void func_ov027_020d00c0(s32 a0) {
    if (data_ov027_020eac80.mLog != NULL) {
        data_ov027_020eac80.mLog("%s -> ", data_ov027_020ea954[data_ov027_020eac80.mBeaconDownload->mState]);
    }
    data_ov027_020eac80.mBeaconDownload->mState = a0;
    if (data_ov027_020eac80.mLog != NULL) {
        data_ov027_020eac80.mLog("%s\n", data_ov027_020ea954[data_ov027_020eac80.mBeaconDownload->mState]);
    }
}

void func_ov027_020d0140(s32 a0) {
    if ((u32) (data_ov027_020eac80.mBeaconDownload->mState - 9) > 1) {
        data_ov027_020eac80.mBeaconDownload->mErrorCode = a0;
    }
}

char *data_ov027_020ea954[10] = {
    "mywh_SYSSTATE_STOP",       "mywh_SYSSTATE_IDLE",           "mywh_SYSSTATE_SCANNING",
    "mywh_SYSSTATE_BUSY",       "mywh_SYSSTATE_CONNECTED",      "mywh_SYSSTATE_DATASHARING",
    "mywh_SYSSTATE_KEYSHARING", "mywh_SYSSTATE_MEASURECHANNEL", "mywh_SYSSTATE_CONNECT_FAIL",
    "mywh_SYSSTATE_ERROR",
};
