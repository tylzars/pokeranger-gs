#include "types.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_020d00c0.h"
#include "code_02085854.h"
#include "code_020d070c.h"

s32 InitBeaconRadio(void) {
    s32 v1;

    SetBeaconState(3);
    v1 = ((s32(*)()) InitializeWmWithFlags)(data_ov027_020eac80.mBeaconDownload, ReceiveBeaconInitReply,
                                    2, 0);
    if (v1 == 2) {
        return 1;
    }
    SetBeaconError(v1);
    SetBeaconState(0xa);
    return 0;
}
