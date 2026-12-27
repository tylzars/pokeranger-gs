#include "types.h"
#include "code_020d00c0.h"
#include "code_020858dc.h"
#include "code_020d0848.h"

s32 ResetBeaconRadio(void) {
    s32 result;

    SetBeaconState(3);
    result = WM_Reset(ReceiveBeaconResetReply);
    if (result == 2) {
        return 1;
    }
    SetBeaconError(result);
    return 0;
}
