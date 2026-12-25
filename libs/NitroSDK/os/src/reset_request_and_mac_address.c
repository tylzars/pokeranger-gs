#include "reset_request_and_mac_address.h"
#include "code_0207b834.h"

void SendPxiWordUntilResultZero(u32 command) {
    while (PXI_SendWordByFifo(12, command << 8, 0) != 0) {
    }
}
