#include "types.h"
#include "code_020d00c0.h"
#include "code_020858dc.h"
#include "code_020d0848.h"
#include "main/code_02049d20.h"

s32 ResetBeaconRadio(void) {
    s32 result;

    SetBeaconState(WH_SYSSTATE_BUSY);
    result = WM_Reset(ReceiveBeaconResetReply);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    SetBeaconError(result);
    return 0;
}
