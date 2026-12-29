#include "beacon_search_state.h"
#include "ov027/code_020d00c0_ov027.h"
#include "main/code_02049d20.h"

void SetBeaconState(s32 state) {
    if (gBeaconDownloadControl.mLog != NULL) {
        gBeaconDownloadControl.mLog("%s -> ",
                                    gBeaconDownloadStateNames[gBeaconDownloadControl.mBeaconDownload->mState]);
    }
    gBeaconDownloadControl.mBeaconDownload->mState = state;
    if (gBeaconDownloadControl.mLog != NULL) {
        gBeaconDownloadControl.mLog("%s\n", gBeaconDownloadStateNames[gBeaconDownloadControl.mBeaconDownload->mState]);
    }
}

void SetBeaconError(s32 errorCode) {
    if ((u32) (gBeaconDownloadControl.mBeaconDownload->mState - WH_SYSSTATE_ERROR) > 1) {
        gBeaconDownloadControl.mBeaconDownload->mErrorCode = errorCode;
    }
}

char *gBeaconDownloadStateNames[10] = {
    "mywh_SYSSTATE_STOP",       "mywh_SYSSTATE_IDLE",           "mywh_SYSSTATE_SCANNING",
    "mywh_SYSSTATE_BUSY",       "mywh_SYSSTATE_CONNECTED",      "mywh_SYSSTATE_DATASHARING",
    "mywh_SYSSTATE_KEYSHARING", "mywh_SYSSTATE_MEASURECHANNEL", "mywh_SYSSTATE_CONNECT_FAIL",
    "mywh_SYSSTATE_ERROR",
};
