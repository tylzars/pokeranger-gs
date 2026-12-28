#include "types.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_02085854.h"
#include "code_020d00c0.h"
#include "code_020d070c.h"

s32 InitBeaconRadio(void) {
    s32 result;

    SetBeaconState(3);
    result = InitializeWmWithFlags(gBeaconDownloadControl.mBeaconDownload, ReceiveBeaconInitReply, 2, 0);
    if (result == 2) {
        return 1;
    }
    SetBeaconError(result);
    SetBeaconState(0xa);
    return 0;
}
