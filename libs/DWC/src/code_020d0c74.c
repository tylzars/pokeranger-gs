#include "types.h"
#include "ov027/code_020d00c0_ov027.h"

s32 IsBeaconRadioInitialized(void) {
    return gBeaconDownloadControl.mRadioInitialized;
}
