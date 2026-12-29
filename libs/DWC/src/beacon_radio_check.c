#include "beacon_scan.h"

s32 IsBeaconRadioInitialized(void) {
    return gBeaconDownloadControl.mRadioInitialized;
}
