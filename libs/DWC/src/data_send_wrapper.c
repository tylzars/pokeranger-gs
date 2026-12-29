#include "dwc.h"

s32 WhSendDataWrapper(void *data, u16 size, s32 port, void *sendCallback) {
    return WhSendData(data, size, port, sendCallback);
}
