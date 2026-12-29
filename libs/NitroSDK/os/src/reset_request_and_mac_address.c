#include "reset_request_and_mac_address.h"
#include "arm_fifo_messaging.h"

void SendPxiWordUntilResultZero(s32 command) {
    s32 word;

    word = command << 8;
    while (PXI_SendWordByFifo(0xc, word, 0) != 0) {
    }
}
