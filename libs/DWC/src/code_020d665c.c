#include "types.h"
#include "code_020d5d4c.h"
#include "code_020d665c.h"

s32 WhSendDataWrapper(void *data, s32 size, s32 port, s32 sendCallback) {
    return ((s32(*)()) WhSendData)(data, size, port, sendCallback);
}
