#include "code_020d00c0.h"

extern struct BeaconDownloadControl data_ov027_020eac80;

void SetBeaconState(s32 state) {
    if (data_ov027_020eac80.mLog != NULL) {
        data_ov027_020eac80.mLog("%s -> ", data_ov027_020ea954[data_ov027_020eac80.mBeaconDownload->mState]);
    }
    data_ov027_020eac80.mBeaconDownload->mState = state;
    if (data_ov027_020eac80.mLog != NULL) {
        data_ov027_020eac80.mLog("%s\n", data_ov027_020ea954[data_ov027_020eac80.mBeaconDownload->mState]);
    }
}

void SetBeaconError(s32 errorCode) {
    if ((u32) (data_ov027_020eac80.mBeaconDownload->mState - 9) > 1) {
        data_ov027_020eac80.mBeaconDownload->mErrorCode = errorCode;
    }
}

char *data_ov027_020ea954[10] = {
    "mywh_SYSSTATE_STOP",       "mywh_SYSSTATE_IDLE",           "mywh_SYSSTATE_SCANNING",
    "mywh_SYSSTATE_BUSY",       "mywh_SYSSTATE_CONNECTED",      "mywh_SYSSTATE_DATASHARING",
    "mywh_SYSSTATE_KEYSHARING", "mywh_SYSSTATE_MEASURECHANNEL", "mywh_SYSSTATE_CONNECT_FAIL",
    "mywh_SYSSTATE_ERROR",
};
