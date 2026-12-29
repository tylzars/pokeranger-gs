#include "beacon.h"

s32 IsBeaconRadioInitialized(void) {
    return gBeaconDownloadControl.mRadioInitialized;
}
