#include "pm.h"

int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);

// Sends one word on tag 8, retrying until the FIFO accepts it.
void PMi_SendPxiData(u32 data) {
    while (PXI_SendWordByFifo(8, data, 0) != 0) {
    }
}
