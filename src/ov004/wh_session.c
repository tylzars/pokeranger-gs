#include "code_022ab20c.h"
#include "ov004/wh_session.h"
#include "types.h"
#include "code_02085794.h"

void func_020793c0(void);
void SetWhState(u32 value);

void WhIndicationCallback(WirelessMessage *event) {
    if (event->mResultCode == WIRELESS_RESULT_PIPE_ERROR) {
        SetWhState(WH_STATE_ERROR);
        func_020793c0();
    }
}
