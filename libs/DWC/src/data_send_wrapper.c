#include "data_send_and_link_state.h"
#include "data_send_wrapper.h"

s32 WhSendDataWrapper(void *data, u16 size, s32 port, void *sendCallback) {
    return WhSendData(data, size, port, sendCallback);
}
