#include "types.h"
#include "code_020d00c0.h"
#include "code_020858dc.h"
#include "code_020d0848.h"

s32 ResetBeaconRadio(void) {
    s32 v1;

    SetBeaconState(3);
    v1 = WM_Reset(ReceiveBeaconResetReply);
    if (v1 == 2) {
        return 1;
    }
    SetBeaconError(v1);
    return 0;
}
