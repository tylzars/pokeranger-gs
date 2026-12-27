#include "types.h"
#include "code_020d5d4c.h"
#include "code_020d665c.h"

s32 WhSendDataWrapper(void *data, u16 size, s32 port, void *sendCallback) {
    return WhSendData(data, size, port, sendCallback);
}
