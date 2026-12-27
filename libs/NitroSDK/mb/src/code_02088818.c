#include "code_02088818.h"
#include "code_02087634.h"

void MBi_CommCallParentError(u32 aid, u16 errcode) {
    u16 errorStatus[1];
    errorStatus[0] = errcode;
    MBi_CommChangeParentStateCallbackOnly(aid, 0xd, errorStatus);
}
