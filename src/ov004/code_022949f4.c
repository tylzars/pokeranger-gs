#include "ov004/wh_session.h"
#include "ov004/code_022949f4.h"
#include "types.h"

BOOL func_ov004_022941d0(void);
void SetWhState(u32 value);

void StartWhResetOrFail(void) {
    int result;
    result = func_ov004_022941d0();
    if (result == 0) {
        SetWhState(WH_STATE_INIT_RESET_OR_END_FAILED);
    }
}
