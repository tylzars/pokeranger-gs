#include "ctrdg_init.h"

int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
void WaitByLoop(u32 count);

// Sends data on FIFO tag 13, waiting and trying again until the send is accepted.
void CTRDGi_SendtoPxi(u32 data) {
    while (PXI_SendWordByFifo(0xd, data, 0) != 0) {
        WaitByLoop(1);
    }
}
