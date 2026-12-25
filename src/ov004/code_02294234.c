#include "ov004/wh_session.h"
#include "ov004/code_02294234.h"
#include "types.h"
#include "code_02085794.h"

void SetWhState(u32 newState);

void EndWhCallback(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
        return;
    }
    SetWhState(WH_STATE_STOP);
}
