#include "dma_copy_fill_wait_6.h"

extern MIiGXDmaParams MIi_GXDmaParams;

void MIi_DMAFastCallback(void *arg) {
    u32 b;
    MIi_GXDmaParams.mIsBusy = 0;
    b = MIi_GXDmaParams.mArg;
    if (MIi_GXDmaParams.mCallback == 0) {
        return;
    }
    MIi_GXDmaParams.mCallback(b);
}
